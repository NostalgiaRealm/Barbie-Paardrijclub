
/* ==== FUN_00426d58 @ 00426d58 ==== 
 * signature: undefined __thiscall FUN_00426d58(void * this, CWnd * param_1, RECT * param_2)
 * body: 00426d58-00426f97
 */

void __thiscall FUN_00426d58(void *this,CWnd *param_1,RECT *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  void *this_00;
  byte bVar3;
  bool bVar4;
  BOOL BVar5;
  ulong uVar6;
  int iVar7;
  HWND pHVar8;
  CWnd *pCVar9;
  CFrameWnd *pCVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  char local_128 [252];
  int local_2c;
  int local_28;
  tagRECT local_24;
  undefined1 local_14 [12];
  int local_8;
  
  GetWindowRect(*(HWND *)(param_1 + 0x1c),&local_24);
  if (*(void **)(param_1 + 0x70) == this) {
    if (param_2 == (RECT *)0x0) {
      return;
    }
    BVar5 = EqualRect(&local_24,param_2);
    if (BVar5 != 0) {
      return;
    }
  }
  if ((*(int *)((int)this + 0x78) != 0) && (((byte)param_1[0x68] & 0x40) != 0)) {
    *(byte *)((int)this + 100) = *(byte *)((int)this + 100) | 0x40;
  }
  puVar1 = (uint *)((int)this + 100);
  uVar13 = *puVar1;
  uVar11 = uVar13 & 0xfffffff9;
  *puVar1 = uVar11;
  *puVar1 = *(uint *)(param_1 + 100) & 6 | uVar11;
  if ((uVar13 & 0x40) == 0) {
    CWnd::GetWindowTextA(param_1,local_128,0x104);
    AfxSetWindowText(*(HWND__ **)((int)this + 0x1c),local_128);
  }
  uVar2 = *(undefined4 *)(param_1 + 100);
  bVar3 = (byte)((uint)uVar2 >> 8);
  uVar13 = CONCAT22((short)((uint)uVar2 >> 0x10),
                    CONCAT11(((byte)(*puVar1 >> 8) ^ bVar3) & 0xf0 ^ bVar3,(char)uVar2));
  if (*(int *)((int)this + 0x78) == 0) {
    uVar6 = uVar13 & 0xfffffffe | 0xf00;
  }
  else {
    uVar6 = uVar13 | 0xf01;
  }
  bVar4 = false;
  CControlBar::SetBarStyle((CControlBar *)param_1,uVar6);
  if ((*(void **)(param_1 + 0x70) != this) &&
     (BVar5 = IsWindowVisible(*(HWND *)(param_1 + 0x1c)), BVar5 != 0)) {
    CWnd::SetWindowPos(param_1,(CWnd *)0x0,0,0,0,0,0x97);
    bVar4 = true;
  }
  local_28 = -1;
  if (param_2 == (RECT *)0x0) {
    CPtrArray::SetAtGrow((CPtrArray *)((int)this + 0x7c),*(int *)((int)this + 0x84),param_1);
    CPtrArray::SetAtGrow((CPtrArray *)((int)this + 0x7c),*(int *)((int)this + 0x84),(void *)0x0);
    uVar13 = 0x115;
    local_14._4_4_ = -DAT_004400bc;
    local_8 = 0;
    iVar7 = 0;
    local_14._0_4_ = -DAT_004400b8;
  }
  else {
    CopyRect((LPRECT)local_14,param_2);
    ScreenToClient(*(HWND *)((int)this + 0x1c),(LPPOINT)local_14);
    ScreenToClient(*(HWND *)((int)this + 0x1c),(LPPOINT)(local_14 + 8));
    local_2c = local_14._0_4_ + (int)(local_14._8_4_ - local_14._0_4_) / 2;
    local_28 = CDockBar::Insert(this,param_1,local_14._0_4_,local_14._4_4_,local_14._8_4_,local_8,
                                local_2c,local_14._4_4_ + (local_8 - local_14._4_4_) / 2);
    uVar13 = 0x114;
    local_8 = local_8 - local_14._4_4_;
    iVar7 = local_14._8_4_ - local_14._0_4_;
  }
  CWnd::SetWindowPos(param_1,(CWnd *)0x0,local_14._0_4_,local_14._4_4_,iVar7,local_8,uVar13);
  pHVar8 = GetParent(*(HWND *)(param_1 + 0x1c));
  pCVar9 = CWnd::FromHandle(pHVar8);
  if (pCVar9 != this) {
    pHVar8 = (HWND)0x0;
    if (this != (void *)0x0) {
      pHVar8 = *(HWND *)((int)this + 0x1c);
    }
    pHVar8 = SetParent(*(HWND *)(param_1 + 0x1c),pHVar8);
    CWnd::FromHandle(pHVar8);
  }
  this_00 = *(void **)(param_1 + 0x70);
  if (this_00 == this) {
    iVar7 = 0;
    iVar12 = local_28;
  }
  else {
    if (this_00 == (void *)0x0) goto LAB_00426f62;
    if ((*(int *)((int)this + 0x78) == 0) || (iVar7 = 1, *(int *)((int)this_00 + 0x78) != 0)) {
      iVar7 = 0;
    }
    iVar12 = -1;
  }
  FUN_004271f6(this_00,(CControlBar *)param_1,iVar12,iVar7);
LAB_00426f62:
  *(void **)(param_1 + 0x70) = this;
  if (bVar4) {
    CWnd::SetWindowPos(param_1,(CWnd *)0x0,0,0,0,0,0x57);
  }
  FUN_0042719c(this,(int)param_1);
  pCVar10 = CControlBar::GetDockingFrame(this);
  pCVar10[0xb8] = (CFrameWnd)((byte)pCVar10[0xb8] | 0xc);
  return;
}


