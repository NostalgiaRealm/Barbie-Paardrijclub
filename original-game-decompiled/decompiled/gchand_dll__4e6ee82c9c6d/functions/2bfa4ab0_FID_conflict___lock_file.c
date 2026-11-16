
/* ==== FID_conflict:__lock_file @ 2bfa4ab0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 2bfa4ab0-2bfa4ae5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x2bfb16e7 < _File) && (_File < (FILE *)0x2bfb1949)) {
    FUN_2bfa4a20(((int)&_File[-0x15fd8b8]._bufsiz >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


