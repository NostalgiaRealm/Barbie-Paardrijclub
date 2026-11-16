
/* ==== __lock_file @ 50043500 ==== 
 * signature: void __cdecl __lock_file(FILE * _File)
 * body: 50043500-50043535
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock_file(FILE *_File)

{
  if (((FILE *)0x50050ea7 < _File) && (_File < (FILE *)0x50051109)) {
    __lock(((int)&_File[-0x2802876]._bufsiz >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


