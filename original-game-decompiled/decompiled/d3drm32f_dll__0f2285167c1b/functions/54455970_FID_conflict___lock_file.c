
/* ==== FID_conflict:__lock_file @ 54455970 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 54455970-544559a5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5445e27f < _File) && (_File < (FILE *)0x5445e4e1)) {
    FUN_544558e0(((int)(_File + -0x2a22f14) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


