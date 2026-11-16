
/* ==== _ftell @ 50041490 ==== 
 * signature: long __cdecl _ftell(FILE * _File)
 * body: 50041490-500414b7
 * note: Library Function - Single Match  _ftell  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _ftell
   
   Library: Visual Studio 1998 Release */

long __cdecl _ftell(FILE *_File)

{
  int iVar1;
  
  __lock_file(_File);
  iVar1 = FUN_500414c0(&_File->_ptr);
  __unlock_file(_File);
  return iVar1;
}


