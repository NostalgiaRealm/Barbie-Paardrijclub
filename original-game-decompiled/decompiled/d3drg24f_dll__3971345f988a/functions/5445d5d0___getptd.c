
/* ==== __getptd @ 5445d5d0 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 5445d5d0-5445d63e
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
  _Ptd = TlsGetValue(DAT_54467800);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_5445fc40(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_54467800,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_5445d633;
      }
    }
    __amsg_exit(0x10);
  }
LAB_5445d633:
  SetLastError(dwErrCode);
  return _Ptd;
}


