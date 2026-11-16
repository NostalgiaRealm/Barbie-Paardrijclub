
/* ==== FID_conflict:__lock_file @ 522350c0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 522350c0-522350f5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5223d4ef < _File) && (_File < (FILE *)0x5223d751)) {
    FUN_52235030(((int)&_File[-0x2911ea8]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


