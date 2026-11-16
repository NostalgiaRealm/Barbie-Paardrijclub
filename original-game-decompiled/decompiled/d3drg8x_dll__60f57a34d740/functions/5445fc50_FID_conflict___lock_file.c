
/* ==== FID_conflict:__lock_file @ 5445fc50 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5445fc50-5445fc85
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x544736cf < _File) && (_File < (FILE *)0x54473931)) {
    FUN_5445fbc0(((int)&_File[-0x2a239b7]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


