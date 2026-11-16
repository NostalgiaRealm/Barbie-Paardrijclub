
/* ==== _wctomb @ 20029880 ==== 
 * signature: int __cdecl _wctomb(char * _MbCh, wchar_t _WCh)
 * body: 20029880-20029911
 * note: Library Function - Single Match  _wctomb  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 1998 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  int iVar1;
  BOOL local_4;
  
  if (_MbCh == (char *)0x0) {
    return 0;
  }
  if (DAT_2003c470 == 0) {
    if (0xff < (ushort)_WCh) {
      _DAT_2003c7e0 = 0x2a;
      return -1;
    }
    *_MbCh = (char)_WCh;
    return 1;
  }
  local_4 = 0;
  iVar1 = WideCharToMultiByte(DAT_2003c480,0x220,&_WCh,1,_MbCh,DAT_2003c694,(LPCSTR)0x0,&local_4);
  if ((iVar1 == 0) || (local_4 != 0)) {
    _DAT_2003c7e0 = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}


