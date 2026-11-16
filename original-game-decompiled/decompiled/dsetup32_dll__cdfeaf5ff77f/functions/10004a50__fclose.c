
/* ==== _fclose @ 10004a50 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 10004a50-10004a8e
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  __lock_file(_File);
  iVar1 = __fclose_lk(_File);
  __unlock_file(_File);
  return iVar1;
}


