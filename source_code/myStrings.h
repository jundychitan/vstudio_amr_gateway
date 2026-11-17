#pragma once
#ifdef __cplusplus
extern "C" {
#endif
	//used by string functions
#define MAXARRAYSIZE 128
	const char DELIMITER = ',';
	//const char DELETEVALUE[4] = "***";
#define DELETEVALUE "***"

	extern char* _trim(char* ptr);
	extern char* replace_char(char* text, char replace, char replace_with);
	extern int _count(char * vDelimitedText, char vDelimiter);
	extern int count(char * vDelimitedText);
	extern void substring(char * dest, char * src, int offset, int len);
	extern char * _strings(char *vDelimitedText, int vIndex, char vDelimiter);
	extern char * strings(char * vDelimitedText, int vIndex);
	extern signed int _indexOf(char * vDelimitedText, char * vText, char vDelimiter);
	extern int indexOf(char * vDelimitedText, char * vText);
	extern signed int _indexOfname(char * vDelimitedText, char * vName, char vDelimiter);
	extern int indexOfname(char * vDelimitedText, char * vName);
	extern char * _names(char * vDelimitedText, int vIndex, char vDelimiter);
	extern char * names(char * vDelimitedText, int vIndex);
	extern char * _values(char * vDelimitedText, char * vName, char vDelimiter);
	extern char * values(char * vDelimitedText, char * vName);
	extern void setValue(char * dest, char * src, char * vName, char * vValue);
	extern void add(char * dest, char * src, char * text, int noDup);
	extern void addonce(char * dest, char * src, char * text);
	extern void addStrings(char *dest, char *src1, char *src2, int noDup);

#ifdef __cplusplus
}
#endif