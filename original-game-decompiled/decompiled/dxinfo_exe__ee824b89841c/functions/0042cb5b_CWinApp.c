
/* ==== CWinApp::CWinApp @ 0042cb5b ==== 
 * signature: undefined __thiscall CWinApp(CWinApp * this, char * param_1)
 * body: 0042cb5b-0042cc57
 * note: Library Function - Single Match  public: __thiscall CWinApp::CWinApp(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CWinApp::CWinApp(char const *)
   
   Library: Visual Studio 1998 Release */

CWinThread * __thiscall CWinApp::CWinApp(CWinApp *this,char *param_1)

{
  char *pcVar1;
  AFX_MODULE_STATE *pAVar2;
  CNoTrackObject *pCVar3;
  HANDLE pvVar4;
  DWORD DVar5;
  CWinThread *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CWinThread **)(unaff_EBP + -0x10) = this_00;
  CWinThread::CWinThread(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pcVar1 = *(char **)(unaff_EBP + 8);
  *(undefined ***)this_00 = &PTR_FUN_00431ad4;
  if (pcVar1 == (char *)0x0) {
    *(undefined4 *)(this_00 + 0x78) = 0;
  }
  else {
    pcVar1 = __strdup(pcVar1);
    *(char **)(this_00 + 0x78) = pcVar1;
  }
  pAVar2 = AfxGetModuleState();
  pCVar3 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)(pAVar2 + 0x1070),
                      CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject);
  *(CWinThread **)(pCVar3 + 4) = this_00;
  pvVar4 = GetCurrentThread();
  *(HANDLE *)(this_00 + 0x28) = pvVar4;
  DVar5 = GetCurrentThreadId();
  *(DWORD *)(this_00 + 0x2c) = DVar5;
  *(CWinThread **)(pAVar2 + 4) = this_00;
  *(undefined4 *)(this_00 + 0x68) = 0;
  *(undefined4 *)(this_00 + 0x8c) = 0;
  *(undefined4 *)(this_00 + 0x90) = 0;
  *(undefined4 *)(this_00 + 0x7c) = 0;
  *(undefined2 *)(this_00 + 0xb2) = 0;
  *(undefined4 *)(this_00 + 0x88) = 0;
  *(undefined2 *)(this_00 + 0xb0) = 0;
  *(undefined4 *)(this_00 + 0xa8) = 0;
  *(undefined4 *)(this_00 + 0x80) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0xac) = 0;
  *(undefined4 *)(this_00 + 0xa0) = 0;
  *(undefined4 *)(this_00 + 0xa4) = 0;
  *(undefined4 *)(this_00 + 0x94) = 0;
  *(undefined4 *)(this_00 + 0x98) = 0;
  *(undefined4 *)(this_00 + 0xb4) = 0;
  *(undefined4 *)(this_00 + 0xbc) = 0;
  *(undefined4 *)(this_00 + 0x84) = 0;
  *(undefined4 *)(this_00 + 0xb8) = 0x200;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}


