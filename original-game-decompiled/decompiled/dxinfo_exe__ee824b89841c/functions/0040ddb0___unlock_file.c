
/* ==== __unlock_file @ 0040ddb0 ==== 
 * signature: void __cdecl __unlock_file(FILE * _File)
 * body: 0040ddb0-0040dde5
 * note: Library Function - Single Match  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)0x43debf < _File) && (_File < (FILE *)0x43e121)) {
    FUN_0040dd20(((int)(_File + -0x21ef6) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}


