
/* ==== FID_conflict:__lock_file @ 10004470 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10004470-100044a5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10006bef < _File) && (_File < (FILE *)0x10006e51)) {
    FUN_100043e0(((int)&_File[-0x800360]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


