
/* ==== FID_conflict:__lock_file @ 00404110 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 00404110-00404145
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x406cff < _File) && (_File < (FILE *)0x406f61)) {
    __lock(((int)(_File + -0x20368) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


