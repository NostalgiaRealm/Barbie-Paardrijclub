
/* ==== __strdup @ 2002f030 ==== 
 * signature: char * __cdecl __strdup(char * _Src)
 * body: 2002f030-2002f055
 * note: Library Function - Single Match  __strdup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strdup
   
   Library: Visual Studio 1998 Release */

char * __cdecl __strdup(char *_Src)

{
  size_t sVar1;
  char *_Dest;
  char *pcVar2;
  
  sVar1 = _strlen(_Src);
  _Dest = (char *)FUN_200296e0(sVar1 + 1);
  pcVar2 = (char *)0x0;
  if (_Dest != (char *)0x0) {
    pcVar2 = FID_conflict___mbscpy(_Dest,_Src);
  }
  return pcVar2;
}


