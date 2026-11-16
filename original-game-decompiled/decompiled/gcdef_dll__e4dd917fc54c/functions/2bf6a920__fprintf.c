
/* ==== _fprintf @ 2bf6a920 ==== 
 * signature: int __cdecl _fprintf(FILE * _File, char * _Format, ...)
 * body: 2bf6a920-2bf6a968
 * note: Library Function - Single Match  _fprintf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fprintf
   
   Library: Visual Studio 1998 Release */

int __cdecl _fprintf(FILE *_File,char *_Format,...)

{
  int _Flag;
  int iVar1;
  
  FID_conflict___lock_file(_File);
  _Flag = __stbuf(_File);
  iVar1 = FUN_2bf6cbc0(_File,(byte *)_Format,(undefined4 *)&stack0x0000000c);
  __ftbuf(_Flag,_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}


