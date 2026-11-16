
/* ==== __lock_file @ 10005dd0 ==== 
 * signature: void __cdecl __lock_file(FILE * _File)
 * body: 10005dd0-10005e05
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock_file(FILE *_File)

{
  if (((FILE *)0x10009137 < _File) && (_File < (FILE *)0x10009399)) {
    __lock(((int)&_File[-0x80048a]._base >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


