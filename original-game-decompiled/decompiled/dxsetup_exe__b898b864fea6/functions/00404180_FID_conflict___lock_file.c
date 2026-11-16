
/* ==== FID_conflict:__lock_file @ 00404180 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 00404180-004041b5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x406cff < _File) && (_File < (FILE *)0x406f61)) {
    FUN_004040f0(((int)(_File + -0x20368) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


