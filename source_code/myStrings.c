#include <string.h>
#include "myStrings.h"

char* _trim(char* ptr){
	int idx=0;
	static _Thread_local char retVal[50];
	while(*ptr!=0){
		if(!((*ptr=='\r')||(*ptr=='\n')||(*ptr==0x20)||(*ptr=='\"'))){
			if (idx >= sizeof(retVal) - 1) {
				retVal[0] = 0;
				return retVal;
			}
			retVal[idx++]=*(ptr);
		}
		ptr++;
	}
	retVal[idx]=0;
	return retVal;
}

char* replace_char(char* text, char replace, char replace_with){
    int x;

    for (x = 0; x < strlen(text); x++) {
        if (text[x] == replace)text[x] = replace_with;
    }
    return text;
}

int _count(char * vDelimitedText, char vDelimiter) {
    int x;
    int cnt;
    cnt = 0;
    if (strlen(vDelimitedText) == 0)return cnt;

    for (x = 0; x < strlen(vDelimitedText); x++) {
        if (vDelimitedText[x] == vDelimiter) {
            cnt++;
        }
    }
    if (vDelimitedText[x - 1] != vDelimiter){cnt++;}
    return cnt;
}

int count(char * vDelimitedText) {
    return _count(vDelimitedText, DELIMITER);
}

void substring(char * dest, char * src, int offset, int len){
    int i;
    if(len==0)len=(strlen(src)-offset);
    for (i = 0; i < len; i++) {
        dest[i] = src[i + offset];
    }
    dest[i] = 0;
}

char *_strings(char *vDelimitedText, int vIndex, char vDelimiter){
    int x;
    int cnt;
    signed int offset=0;
    int len;
    //char retVal[80];
    static _Thread_local char retVal[50];
    offset = -1;
    cnt = 0;

    //retVal=_retVal;
    if (strlen(vDelimitedText) == 0)return "";
    if (vIndex > (_count(vDelimitedText, vDelimiter) - 1))return "";

    for (x = 0; x < strlen(vDelimitedText); x++) {
        if (vDelimitedText[x] == vDelimiter) {
            cnt++;
            if ((cnt - 1) == vIndex) {
                len = (x - offset);
                if (len - 1 >= sizeof(retVal)) return "";
                substring(retVal, vDelimitedText, offset + 1, len - 1);
                return retVal;
            } else {
                offset = x;
            }
        }
    }
    len = (x - offset) - 1;
    if (len >= sizeof(retVal)) return "";
    substring(retVal, vDelimitedText, offset + 1, len);
    return retVal;
}

char *strings(char * vDelimitedText, int vIndex) {
    return _strings(vDelimitedText, vIndex, DELIMITER);
}

signed int _indexOf(char * vDelimitedText, char * vText, char vDelimiter){
    int x;
    int cnt;

    cnt = _count(vDelimitedText, vDelimiter);
    for (x = 0; x < cnt; x++) {
        //if (strcasecmp(vText, _strings(vDelimitedText, x, vDelimiter)) == 0)return x;
        if (strcmp(vText, _strings(vDelimitedText, x, vDelimiter)) == 0)return x;
    }
    return -1;
}

int indexOf(char * vDelimitedText, char * vText) {
    return _indexOf(vDelimitedText, vText, DELIMITER);
}

signed int _indexOfname(char * vDelimitedText, char * vName, char vDelimiter){
    int x, y, found;
    int cnt;
    char nam[80];
    static char str[80];
    found = 0;
    cnt = _count(vDelimitedText, vDelimiter);
    for (x = 0; x < cnt; x++) {
        strcpy(str, _strings(vDelimitedText, x, vDelimiter));

        for (y = 0; y < strlen(str); y++) {
            if (str[y] == '=') {
                found = 1;
                break;
            }
        }
        if (found == 1) {
            substring(nam, str, 0, y);
            //if ((strcasecmp(vName, nam)) == 0) {
            if ((strcmp(vName, nam)) == 0) {
                return x;
            }
        }
    }
    return -1;
}

int indexOfname(char * vDelimitedText, char * vName){
    return _indexOfname(vDelimitedText, vName, DELIMITER);
}

char * _names(char * vDelimitedText, int vIndex, char vDelimiter){
    static _Thread_local char nam[80];
    strcpy(nam, _strings(vDelimitedText, vIndex, vDelimiter));
    strcpy(nam, _strings(nam, 0, '='));
    return nam;
}

char * names(char * vDelimitedText, int vIndex){
    return _names(vDelimitedText, vIndex, DELIMITER);
}

char * _values(char * vDelimitedText, char * vName, char vDelimiter){
    char nam[80];
    static _Thread_local char retVal[80];
    int idx;

    idx = _indexOfname(vDelimitedText, vName, vDelimiter);
    if (idx != -1) {
        strcpy(nam, _strings(vDelimitedText, idx, vDelimiter));
        strcpy(retVal, _strings(nam, 1, '='));
        return retVal;
    } else {
        return "";
    }
}

char * values(char * vDelimitedText, char * vName){
    return _values(vDelimitedText, vName, DELIMITER);
}

void setValue(char * dest, char * src, char * vName, char * vValue){
    char str[MAXARRAYSIZE], name[80], value[80];
    char tempVar[10];
    //char str[sizeof(src)],name[160],value[160];
    int cnt;
    int x, idx;
    char delimiter[2];
    strcpy(dest, src);
    delimiter[0] = DELIMITER;
    delimiter[1] = 0;
    if (strlen(vName) > 0) {
        idx = indexOfname(src, vName);
        if (idx == -1) {//param does not exist, create
            if (strlen(src) == 0) {
                strcpy(str, vName);
                strcpy(tempVar, "=");
                strcat(str, tempVar);
                strcat(str, vValue);
                strcpy(dest, str);
            } else {
                strcpy(str, src);
                strcat(str, delimiter);
                strcat(str, vName);
                strcpy(tempVar, "=");
                strcat(str, tempVar);
                strcat(str, vValue);
                strcat(str, delimiter);
                strcpy(dest, str);
            }
        } else {//param exists,change value
            cnt = count(src);
            strcpy(str, "");
            for (x = 0; x < cnt; x++) {
                strcpy(name, names(src, x));
                strcpy(value, values(src, name));
                if (idx != x) {
                    strcat(str, name);
                    strcpy(tempVar, "=");
                    strcat(str, tempVar);
                    strcat(str, value);
                    strcat(str, delimiter);
                } else {
                    strcpy(tempVar, DELETEVALUE);
                    //if (strcasecmp(vValue, tempVar) != 0) {
                    if (strcmp(vValue, tempVar) != 0) {
                        strcat(str, name);
                        strcpy(tempVar, "=");
                        strcat(str, tempVar);
                        strcat(str, vValue);
                        strcat(str, delimiter);
                    }
                }
            }
            strcpy(dest, str);
        }
    }
}

void add(char * dest, char * src, char * text, int noDup){
    char str[MAXARRAYSIZE];
    char delimiter[2];

    delimiter[0] = DELIMITER;
    delimiter[1] = 0;
    strcpy(str, "");
    if (indexOf(src, text) == -1) {
        strcat(str, src);
        //strcat(str,delimiter);
        strcat(str, text);
        strcat(str, delimiter);
        strcpy(dest, str);
    } else {
        if (noDup == 0) {//allow duplicate
            strcat(str, src);
            //strcat(str,delimiter);
            strcat(str, text);
            strcat(str, delimiter);
            strcpy(dest, str);
        } else {
            strcpy(dest, src);
        }
    }
}

void addonce(char * dest, char * src, char * text){
    add(dest, src, text, 1);
}

void addStrings(char *dest, char *src1, char *src2, int noDup) {
	int cnt, x;
	char str[80];

	strcpy(str, src1);
	cnt = strlen(src2);
	if (cnt > 0) {
		for (x = 0; x < cnt; x++) {
			add(str, str, strings(src2, x), noDup);
		}
		strcpy(dest, str);
	}
}