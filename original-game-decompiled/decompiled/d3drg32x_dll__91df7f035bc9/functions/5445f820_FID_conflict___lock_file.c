
/* ==== FID_conflict:__lock_file @ 5445f820 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5445f820-5445f855
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5446868f < _File) && (_File < (FILE *)0x544688f1)) {
    FUN_5445f790(((int)&_File[-0x2a23435]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


