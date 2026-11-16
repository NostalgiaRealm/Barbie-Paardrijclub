
/* ==== __ftbuf @ 20025ef0 ==== 
 * signature: void __cdecl __ftbuf(int _Flag, FILE * _File)
 * body: 20025ef0-20025f38
 * note: Library Function - Single Match  __ftbuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ftbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __ftbuf(int _Flag,FILE *_File)

{
  if (_Flag == 0) {
    if ((_File->_flag & 0x1000) != 0) {
      __flush(_File);
    }
  }
  else if ((_File->_flag & 0x1000) != 0) {
    __flush(_File);
    _File->_flag = _File->_flag & 0xffffeeff;
    _File->_bufsiz = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    return;
  }
  return;
}


