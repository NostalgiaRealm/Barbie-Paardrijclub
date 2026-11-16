
/* ==== _fflush @ 2bf6a670 ==== 
 * signature: int __cdecl _fflush(FILE * _File)
 * body: 2bf6a670-2bf6a6a8
 * note: Library Function - Single Match  _fflush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fflush
   
   Library: Visual Studio 1998 Release */

int __cdecl _fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = FUN_2bf6a770(0);
    return iVar1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fflush_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}


