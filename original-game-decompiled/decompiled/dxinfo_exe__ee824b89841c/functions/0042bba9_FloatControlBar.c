
/* ==== CFrameWnd::FloatControlBar @ 0042bba9 ==== 
 * signature: void __thiscall FloatControlBar(CFrameWnd * this, CControlBar * param_1, CPoint param_2, ulong param_3)
 * body: 0042bba9-0042bcab
 * note: Library Function - Single Match  public: void __thiscall CFrameWnd::FloatControlBar(class CControlBar *,class CPoint,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CFrameWnd::FloatControlBar(class CControlBar *,class CPoint,unsigned
   long)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CFrameWnd::FloatControlBar(CFrameWnd *this,CWnd *param_1,int param_3,int param_4,uint param_5)

{
  CDockBar *pCVar1;
  uint uVar2;
  int iVar3;
  HWND pHVar4;
  CWnd *pCVar5;
  CMiniDockFrameWnd *this_00;
  uint uVar6;
  
  uVar6 = param_5;
  if ((((*(int *)(param_1 + 0x6c) == 0) ||
       (pCVar1 = *(CDockBar **)(param_1 + 0x70), pCVar1 == (CDockBar *)0x0)) ||
      (*(int *)(pCVar1 + 0x78) == 0)) ||
     ((iVar3 = FUN_00426cee(pCVar1), iVar3 != 1 ||
      ((*(uint *)(pCVar1 + 100) & param_5 & 0xf000) == 0)))) {
    uVar2 = param_5;
    if (((byte)param_1[100] & 4) != 0) {
      param_5 = param_5 | 4;
      uVar2 = param_5;
      param_5._1_1_ = SUB41(uVar6,1);
      if ((uVar6 & 0x5000) != 0) {
        param_5._2_2_ = SUB42(uVar6,2);
        param_5._0_1_ = (undefined1)uVar2;
        param_5 = CONCAT22(param_5._2_2_,CONCAT11(param_5._1_1_,(undefined1)param_5)) & 0xffff0fff;
        param_5 = param_5 | 0x2000;
        uVar2 = param_5;
      }
    }
    param_5 = uVar2;
    this_00 = CreateFloatingFrame(this,param_5);
    CWnd::SetWindowPos((CWnd *)this_00,(CWnd *)0x0,param_3,param_4,0,0,0x15);
    if (*(int *)(this_00 + 0x20) == 0) {
      *(undefined4 *)(this_00 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
    }
    pCVar5 = CWnd::GetDlgItem((CWnd *)this_00,0xe81f);
    FUN_00426d58(pCVar5,param_1,(RECT *)0x0);
    (**(code **)(*(int *)this_00 + 0xd0))(1);
    uVar6 = GetWindowLongA(*(HWND *)(param_1 + 0x1c),-0x10);
    if ((uVar6 & 0x10000000) == 0) {
      return;
    }
    CWnd::ShowWindow((CWnd *)this_00,8);
    pHVar4 = *(HWND *)(this_00 + 0x1c);
  }
  else {
    pHVar4 = GetParent(*(HWND *)(pCVar1 + 0x1c));
    pCVar5 = CWnd::FromHandle(pHVar4);
    CWnd::SetWindowPos(pCVar5,(CWnd *)0x0,param_3,param_4,0,0,0x15);
    (**(code **)(*(int *)pCVar5 + 0xd0))(1);
    pHVar4 = *(HWND *)(pCVar5 + 0x1c);
  }
  UpdateWindow(pHVar4);
  return;
}


