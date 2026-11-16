
/* ==== FID_conflict:__lock_file @ 5667c3a0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5667c3a0-5667c3d5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x56685c17 < _File) && (_File < (FILE *)0x56685e79)) {
    FUN_5667c310(((int)&_File[-0x2b342e1]._base >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


