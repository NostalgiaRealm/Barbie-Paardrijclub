
/* ==== __getptd @ 00404710 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 00404710-0040477e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_0040657c);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_00404e60(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_0040657c,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_00404773;
      }
    }
    __amsg_exit(0x10);
  }
LAB_00404773:
  SetLastError(dwErrCode);
  return _Ptd;
}


