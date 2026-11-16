
/* ==== FID_conflict:__lock_file @ 2bf6c060 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 2bf6c060-2bf6c095
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)((int)&DAT_2bf7ac0c + 3U) < _File) && (_File < (FILE *)0x2bf7ae71)) {
    FUN_2bf6bfd0(((int)&_File[-0x15fbd61]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


