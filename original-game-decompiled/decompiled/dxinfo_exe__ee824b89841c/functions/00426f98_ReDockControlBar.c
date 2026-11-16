
/* ==== CDockBar::ReDockControlBar @ 00426f98 ==== 
 * signature: void __thiscall ReDockControlBar(CDockBar * this, CControlBar * param_1, tagRECT * param_2)
 * body: 00426f98-0042719b
 * note: Library Function - Single Match  public: void __thiscall CDockBar::ReDockControlBar(class CControlBar *,struct tagRECT const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CDockBar::ReDockControlBar(class CControlBar *,struct tagRECT const *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockBar::ReDockControlBar(CDockBar *this,CControlBar *param_1,tagRECT *param_2)

{
  CDockBar *pCVar1;
  undefined4 uVar2;
  byte bVar3;
  BOOL BVar4;
  ulong uVar5;
  uint uVar6;
  HWND pHVar7;
  CWnd *pCVar8;
  CFrameWnd *pCVar9;
  uint uVar10;
  int iVar11;
  char local_128 [252];
  int local_2c;
  tagRECT local_24;
  undefined1 local_14 [12];
  int local_8;
  
  GetWindowRect(*(HWND *)(param_1 + 0x1c),&local_24);
  if (*(CDockBar **)(param_1 + 0x70) == this) {
    if (param_2 == (tagRECT *)0x0) {
      return;
    }
    BVar4 = EqualRect(&local_24,param_2);
    if (BVar4 != 0) {
      return;
    }
  }
  if ((*(int *)(this + 0x78) != 0) && (((byte)param_1[0x68] & 0x40) != 0)) {
    this[100] = (CDockBar)((byte)this[100] | 0x40);
  }
  pCVar1 = this + 100;
  uVar6 = *(uint *)pCVar1;
  uVar10 = uVar6 & 0xfffffff9;
  *(uint *)pCVar1 = uVar10;
  *(uint *)pCVar1 = *(uint *)(param_1 + 100) & 6 | uVar10;
  if ((uVar6 & 0x40) == 0) {
    CWnd::GetWindowTextA((CWnd *)param_1,local_128,0x104);
    AfxSetWindowText(*(HWND__ **)(this + 0x1c),local_128);
  }
  uVar2 = *(undefined4 *)(param_1 + 100);
  bVar3 = (byte)((uint)uVar2 >> 8);
  uVar6 = CONCAT22((short)((uint)uVar2 >> 0x10),
                   CONCAT11(((byte)(*(uint *)pCVar1 >> 8) ^ bVar3) & 0xf0 ^ bVar3,(char)uVar2));
  if (*(int *)(this + 0x78) == 0) {
    uVar5 = uVar6 & 0xfffffffe | 0xf00;
  }
  else {
    uVar5 = uVar6 | 0xf01;
  }
  CControlBar::SetBarStyle(param_1,uVar5);
  iVar11 = -1;
  uVar6 = GetDlgCtrlID(*(HWND *)(param_1 + 0x1c));
  iVar11 = FindBar(this,(CControlBar *)(uVar6 & 0xffff),iVar11);
  if (0 < iVar11) {
    *(CControlBar **)(*(int *)(this + 0x80) + iVar11 * 4) = param_1;
  }
  if (param_2 == (tagRECT *)0x0) {
    if (iVar11 < 1) {
      CPtrArray::SetAtGrow((CPtrArray *)(this + 0x7c),*(int *)(this + 0x84),param_1);
      CPtrArray::SetAtGrow((CPtrArray *)(this + 0x7c),*(int *)(this + 0x84),(void *)0x0);
    }
    uVar6 = 0x115;
    local_8 = 0;
    local_14._4_4_ = -DAT_004400bc;
    iVar11 = 0;
    local_14._0_4_ = -DAT_004400b8;
  }
  else {
    CopyRect((LPRECT)local_14,param_2);
    ScreenToClient(*(HWND *)(this + 0x1c),(LPPOINT)local_14);
    ScreenToClient(*(HWND *)(this + 0x1c),(LPPOINT)(local_14 + 8));
    if (iVar11 < 1) {
      local_2c = local_14._0_4_ + (int)(local_14._8_4_ - local_14._0_4_) / 2;
      Insert(this,param_1,local_14._0_4_,local_14._4_4_,local_14._8_4_,local_8,local_2c,
             local_14._4_4_ + (local_8 - local_14._4_4_) / 2);
    }
    uVar6 = 0x114;
    local_8 = local_8 - local_14._4_4_;
    iVar11 = local_14._8_4_ - local_14._0_4_;
  }
  CWnd::SetWindowPos((CWnd *)param_1,(CWnd *)0x0,local_14._0_4_,local_14._4_4_,iVar11,local_8,uVar6)
  ;
  pHVar7 = GetParent(*(HWND *)(param_1 + 0x1c));
  pCVar8 = CWnd::FromHandle(pHVar7);
  if (pCVar8 != (CWnd *)this) {
    pHVar7 = (HWND)0x0;
    if (this != (CDockBar *)0x0) {
      pHVar7 = *(HWND *)(this + 0x1c);
    }
    pHVar7 = SetParent(*(HWND *)(param_1 + 0x1c),pHVar7);
    CWnd::FromHandle(pHVar7);
  }
  if (*(void **)(param_1 + 0x70) != (void *)0x0) {
    FUN_004271f6(*(void **)(param_1 + 0x70),param_1,-1,0);
  }
  *(CDockBar **)(param_1 + 0x70) = this;
  pCVar9 = CControlBar::GetDockingFrame((CControlBar *)this);
  pCVar9[0xb8] = (CFrameWnd)((byte)pCVar9[0xb8] | 0xc);
  return;
}


