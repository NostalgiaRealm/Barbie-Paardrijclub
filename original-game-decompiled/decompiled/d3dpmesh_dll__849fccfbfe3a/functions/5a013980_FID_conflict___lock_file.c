
/* ==== FID_conflict:__lock_file @ 5a013980 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5a013980-5a0139b5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5a01901f < _File) && (_File < (FILE *)0x5a019281)) {
    __lock(((int)(_File + -0x2d00c81) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


