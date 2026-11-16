
/* ==== _getenv @ 50040ab0 ==== 
 * signature: char * __cdecl _getenv(char * _VarName)
 * body: 50040ab0-50040ad7
 * note: Library Function - Single Match  _getenv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getenv
   
   Library: Visual Studio 1998 Release */

char * __cdecl _getenv(char *_VarName)

{
  char *pcVar1;
  
  __lock(0xc);
  pcVar1 = (char *)__getenv_lk((uchar *)_VarName);
  FUN_500434e0(0xc);
  return pcVar1;
}


