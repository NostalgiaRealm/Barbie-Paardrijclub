
/* ==== CWinThread::ProcessMessageFilter @ 0041d5ef ==== 
 * signature: int __thiscall ProcessMessageFilter(CWinThread * this, int param_1, tagMSG * param_2)
 * body: 0041d5ef-0041d78d
 * note: Library Function - Single Match  public: virtual int __thiscall CWinThread::ProcessMessageFilter(int,struct tagMSG *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CWinThread::ProcessMessageFilter(int,struct tagMSG *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWinThread::ProcessMessageFilter(CWinThread *this,int param_1,tagMSG *param_2)

{
  CWnd *this_00;
  CFrameWnd *this_01;
  int iVar1;
  CWinThread *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_24 [7];
  CNoTrackObject *local_8;
  
  if (param_2 != (tagMSG *)0x0) {
    if (param_1 != 0) {
      if (param_1 != 2) {
        return 0;
      }
      this_00 = CWnd::FromHandle(param_2->hwnd);
      if ((((this_00 != (CWnd *)0x0) &&
           (this_01 = CWnd::GetTopLevelFrame(this_00), this_01 != (CFrameWnd *)0x0)) &&
          (iVar1 = CFrameWnd::IsTracking(this_01), iVar1 != 0)) && (*(int *)(this_01 + 0x50) != 0))
      {
        pCVar2 = AfxGetThread();
        iVar1 = 0;
        if (pCVar2 != (CWinThread *)0x0) {
          pCVar2 = AfxGetThread();
          iVar1 = (**(code **)(*(int *)pCVar2 + 0x7c))();
        }
        if ((*(int *)(this + 0x1c) != 0) &&
           (((param_2->message == 0x100 && (param_2->wParam == 0xd)) || (param_2->message == 0x202))
           )) {
          SendMessageA(*(HWND *)(iVar1 + 0x1c),0x111,0xe146,0);
          return 1;
        }
      }
    }
    iVar1 = 0;
    pCVar2 = AfxGetThread();
    if (pCVar2 != (CWinThread *)0x0) {
      pCVar2 = AfxGetThread();
      iVar1 = (**(code **)(*(int *)pCVar2 + 0x7c))();
    }
    if (((DAT_004400fc < 0x333) && (iVar1 != 0)) && (iVar3 = IsHelpKey(param_2), iVar3 != 0)) {
      SendMessageA(*(HWND *)(iVar1 + 0x1c),0x111,0xe146,0);
      return 1;
    }
    if ((((param_1 == 0) && (*(int *)(this + 0x20) != 0)) && (0xff < param_2->message)) &&
       ((param_2->message < 0x109 &&
        (local_8 = CThreadLocalObject::GetData
                             ((CThreadLocalObject *)&DAT_0043ff10,
                              CThreadLocal<_AFX_THREAD_STATE>::CreateObject),
        *(int *)(local_8 + 0xbc) == 0)))) {
      *(undefined4 *)(local_8 + 0xbc) = 1;
      puVar4 = local_24;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = param_2->hwnd;
        param_2 = (tagMSG *)&param_2->message;
        puVar4 = puVar4 + 1;
      }
      iVar1 = CWnd::IsWindowEnabled(*(CWnd **)(this + 0x20));
      if ((iVar1 != 0) && (iVar1 = (**(code **)(*(int *)this + 0x60))(local_24), iVar1 != 0)) {
        *(undefined4 *)(local_8 + 0xbc) = 0;
        return 1;
      }
      *(undefined4 *)(local_8 + 0xbc) = 0;
    }
  }
  return 0;
}


