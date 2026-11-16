
/* ==== FID_conflict:__lock_file @ 54455950 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 54455950-54455985
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5449b27f < _File) && (_File < (FILE *)0x5449b4e1)) {
    FUN_544558c0(((int)(_File + -0x2a24d94) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


