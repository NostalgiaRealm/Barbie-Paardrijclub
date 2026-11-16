
/* ==== __getptd @ 10003440 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10003440-100034ae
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
  _Ptd = TlsGetValue(DAT_1000626c);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_100044e0(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_1000626c,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_100034a3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_100034a3:
  SetLastError(dwErrCode);
  return _Ptd;
}


