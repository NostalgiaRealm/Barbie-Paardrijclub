
/* ==== _getc @ 50041170 ==== 
 * signature: int __cdecl _getc(FILE * _File)
 * body: 50041170-5004117d
 * note: Library Function - Single Match  _getc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getc
   
   Library: Visual Studio 1998 Release */

int __cdecl _getc(FILE *_File)

{
  int iVar1;
  
  iVar1 = _fgetc(_File);
  return iVar1;
}


