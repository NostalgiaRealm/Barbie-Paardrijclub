
/* ==== FID_conflict:__lock_file @ 54455990 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 54455990-544559c5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5449c27f < _File) && (_File < (FILE *)0x5449c4e1)) {
    FUN_54455900(((int)(_File + -0x2a24e14) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


