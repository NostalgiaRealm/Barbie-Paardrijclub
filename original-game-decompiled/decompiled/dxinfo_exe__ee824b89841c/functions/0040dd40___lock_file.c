
/* ==== __lock_file @ 0040dd40 ==== 
 * signature: void __cdecl __lock_file(FILE * _File)
 * body: 0040dd40-0040dd75
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock_file(FILE *_File)

{
  if (((FILE *)0x43debf < _File) && (_File < (FILE *)0x43e121)) {
    __lock(((int)(_File + -0x21ef6) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


