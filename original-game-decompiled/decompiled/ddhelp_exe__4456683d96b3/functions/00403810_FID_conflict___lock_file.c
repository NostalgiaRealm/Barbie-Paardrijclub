
/* ==== FID_conflict:__lock_file @ 00403810 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 00403810-00403845
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)(s_<program_name_unknown>_004068c0 + 0x17) < _File) && (_File < (FILE *)0x406b39)) {
    FUN_00403780(((int)&_File[-0x20347]._base >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


