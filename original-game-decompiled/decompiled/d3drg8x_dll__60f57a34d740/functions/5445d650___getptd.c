
/* ==== __getptd @ 5445d650 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 5445d650-5445d6be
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
  _Ptd = TlsGetValue(DAT_54472840);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_5445fcc0(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_54472840,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_5445d6b3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_5445d6b3:
  SetLastError(dwErrCode);
  return _Ptd;
}


