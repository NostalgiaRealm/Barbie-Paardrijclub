
/* ==== __unlock_file @ 50043570 ==== 
 * signature: void __cdecl __unlock_file(FILE * _File)
 * body: 50043570-500435a5
 * note: Library Function - Single Match  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)0x50050ea7 < _File) && (_File < (FILE *)0x50051109)) {
    FUN_500434e0(((int)&_File[-0x2802876]._bufsiz >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


