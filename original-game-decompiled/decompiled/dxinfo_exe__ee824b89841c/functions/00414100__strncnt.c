
/* ==== _strncnt @ 00414100 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 00414100-0041412b
 * note: Library Function - Single Match  _strncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = _String;
  sVar1 = _Cnt;
  while (sVar1 != 0) {
    sVar1 = sVar1 - 1;
    if (*pcVar2 == '\0') goto LAB_00414125;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_00414125:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}


