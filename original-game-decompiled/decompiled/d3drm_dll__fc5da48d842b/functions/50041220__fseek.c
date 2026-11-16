
/* ==== _fseek @ 50041220 ==== 
 * signature: int __cdecl _fseek(FILE * _File, long _Offset, int _Origin)
 * body: 50041220-50041251
 * note: Library Function - Single Match  _fseek  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fseek
   
   Library: Visual Studio 1998 Release */

int __cdecl _fseek(FILE *_File,long _Offset,int _Origin)

{
  int iVar1;
  
  __lock_file(_File);
  iVar1 = __fseek_lk(_File,(void *)_Offset,_Origin);
  __unlock_file(_File);
  return iVar1;
}


