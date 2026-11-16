
/* ==== FID_conflict:__lock_file @ 10002560 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10002560-10002595
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)((int)&DAT_10005ddc + 3U) < _File) && (_File < (FILE *)0x10006041)) {
    FUN_100024d0(((int)(_File + -0x8002ef) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


