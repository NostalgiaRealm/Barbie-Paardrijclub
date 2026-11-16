
/* ==== FID_conflict:__lock_file @ 5222f950 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5222f950-5222f985
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x522373f7 < _File) && (_File < (FILE *)0x52237659)) {
    FUN_5222f8c0(((int)&_File[-0x2911ba0]._base >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


