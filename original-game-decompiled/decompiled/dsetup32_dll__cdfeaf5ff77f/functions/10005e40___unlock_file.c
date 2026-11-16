
/* ==== __unlock_file @ 10005e40 ==== 
 * signature: void __cdecl __unlock_file(FILE * _File)
 * body: 10005e40-10005e75
 * note: Library Function - Single Match  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)0x10009137 < _File) && (_File < (FILE *)0x10009399)) {
    FUN_10005db0(((int)&_File[-0x80048a]._base >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


