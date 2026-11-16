
/* ==== __beginthread @ 50040cb0 ==== 
 * signature: uintptr_t __cdecl __beginthread(_StartAddress * _StartAddress, uint _StackSize, void * _ArgList)
 * body: 50040cb0-50040d31
 * note: Library Function - Single Match  __beginthread  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __beginthread
   
   Library: Visual Studio 1998 Release */

uintptr_t __cdecl __beginthread(_StartAddress *_StartAddress,uint _StackSize,void *_ArgList)

{
  _ptiddata _Ptd;
  HANDLE hThread;
  pthreadlocinfo unaff_EDI;
  DWORD DVar1;
  
  DVar1 = 0;
  _Ptd = FUN_50043e80(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    __initptd(_Ptd,unaff_EDI);
    _Ptd->_cvtbuf = (char *)_StartAddress;
    *(void **)_Ptd->_con_ch_buf = _ArgList;
    hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,_StackSize,FUN_50040d40,_Ptd,4,&_Ptd->_tid);
    _Ptd->_thandle = (uintptr_t)hThread;
    if (hThread != (HANDLE)0x0) {
      DVar1 = ResumeThread(hThread);
      if (DVar1 != 0xffffffff) {
        return (uintptr_t)hThread;
      }
    }
    DVar1 = GetLastError();
  }
  FUN_5003f9f0(_Ptd);
  if (DVar1 != 0) {
    __dosmaperr(DVar1);
  }
  return 0xffffffff;
}


