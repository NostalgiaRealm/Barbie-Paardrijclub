
/* ==== CControlBar::PreTranslateMessage @ 0042508f ==== 
 * signature: int __thiscall PreTranslateMessage(CControlBar * this, tagMSG * param_1)
 * body: 0042508f-004252a8
 * note: Library Function - Single Match  public: virtual int __thiscall CControlBar::PreTranslateMessage(struct tagMSG *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CControlBar::PreTranslateMessage(struct tagMSG *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CControlBar::PreTranslateMessage(CControlBar *this,tagMSG *param_1)

{
  uint uVar1;
  SHORT SVar2;
  int iVar3;
  HWND__ *pHVar4;
  CFrameWnd *pCVar5;
  undefined4 local_40;
  byte local_39;
  void *local_1c;
  tagPOINT local_18;
  int local_10;
  _AFX_THREAD_STATE *local_c;
  CWnd *local_8;
  
  iVar3 = CWnd::PreTranslateMessage((CWnd *)this,param_1);
  if (iVar3 == 0) {
    uVar1 = param_1->message;
    pHVar4 = *(HWND__ **)(this + 0x20);
    if (pHVar4 == (HWND__ *)0x0) {
      pHVar4 = GetParent(*(HWND *)(this + 0x1c));
    }
    local_8 = CWnd::FromHandle(pHVar4);
    if ((((((byte)this[100] & 0x20) != 0) || (uVar1 == 0x201)) || (uVar1 == 0x202)) &&
       (((0x1ff < uVar1 && (uVar1 < 0x20a)) || ((0x9f < uVar1 && (uVar1 < 0xaa)))))) {
      local_c = AfxGetThreadState();
      local_18.x = (param_1->pt).x;
      local_18.y = (param_1->pt).y;
      ScreenToClient(*(HWND *)(this + 0x1c),&local_18);
      _memset(&local_40,0,0x28);
      local_40 = 0x28;
      iVar3 = (**(code **)(*(int *)this + 0x6c))(local_18.x,local_18.y,&local_40);
      if (local_1c != (void *)0xffffffff) {
        _free(local_1c);
      }
      if ((uVar1 == 0x201) && ((local_39 & 0x80) != 0)) {
        local_10 = 1;
      }
      else {
        local_10 = 0;
      }
      if ((uVar1 != 0x201) && (SVar2 = GetKeyState(1), SVar2 < 0)) {
        iVar3 = *(int *)(local_c + 0x100);
      }
      if ((iVar3 < 0) || (local_10 != 0)) {
        SVar2 = GetKeyState(1);
        if ((-1 < SVar2) || (local_10 != 0)) {
          (**(code **)(*(int *)this + 0xe4))(0xffffffff);
          KillTimer(*(HWND *)(this + 0x1c),0xe001);
        }
      }
      else if (uVar1 == 0x202) {
        (**(code **)(*(int *)this + 0xe4))(0xffffffff);
        ResetTimer(this,0xe001,200);
      }
      else if ((((byte)this[0x60] & 8) == 0) && (SVar2 = GetKeyState(1), -1 < SVar2)) {
        if (*(int *)(local_c + 0x100) != iVar3) {
          ResetTimer(this,0xe000,300);
        }
      }
      else {
        (**(code **)(*(int *)this + 0xe4))(iVar3);
      }
      *(int *)(local_c + 0x100) = iVar3;
    }
    pCVar5 = CWnd::GetTopLevelFrame((CWnd *)this);
    if ((pCVar5 == (CFrameWnd *)0x0) || (*(int *)(pCVar5 + 0x50) == 0)) {
      for (; local_8 != (CWnd *)0x0; local_8 = (CWnd *)CWnd::GetParentFrame(local_8)) {
        iVar3 = (**(code **)(*(int *)local_8 + 0x98))(param_1);
        if (iVar3 != 0) {
          return 1;
        }
      }
      iVar3 = CWnd::PreTranslateInput((CWnd *)this,param_1);
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = 1;
  }
  return iVar3;
}


