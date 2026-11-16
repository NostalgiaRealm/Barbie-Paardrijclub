
/* ==== FUN_004227b3 @ 004227b3 ==== 
 * signature: undefined4 __thiscall FUN_004227b3(void * this, int param_1)
 * body: 004227b3-004228c8
 */

undefined4 __thiscall FUN_004227b3(void *this,int param_1)

{
  code *pcVar1;
  ulong uVar2;
  CWnd *pCVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_retaddr;
  undefined4 uStack_4;
  
  uVar2 = CWnd::GetExStyle(this);
  pcVar1 = *(code **)(*(int *)this + 0x70);
  pCVar3 = (CWnd *)(*pcVar1)(1);
  if (pCVar3 == (CWnd *)0x0) {
LAB_004227e3:
    if ((uVar2 & 0x200000) == 0) {
LAB_004227eb:
      param_1 = 0;
    }
  }
  else {
    iVar4 = CWnd::IsWindowEnabled(pCVar3);
    if (iVar4 == 0) goto LAB_004227eb;
    if (pCVar3 == (CWnd *)0x0) goto LAB_004227e3;
  }
  pCVar3 = (CWnd *)(*pcVar1)(0);
  if (pCVar3 == (CWnd *)0x0) {
LAB_0042280e:
    if ((uVar2 & 0x100000) != 0) goto LAB_0042281e;
  }
  else {
    iVar4 = CWnd::IsWindowEnabled(pCVar3);
    if (iVar4 != 0) {
      if (pCVar3 != (CWnd *)0x0) goto LAB_0042281e;
      goto LAB_0042280e;
    }
  }
  uStack_4 = 0;
LAB_0042281e:
  iVar5 = CWnd::GetScrollPos(this,0);
  iVar6 = CWnd::GetScrollLimit(this,0);
  iVar4 = iVar5 + uStack_4;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else if (iVar6 < iVar4) {
    iVar4 = iVar6;
  }
  iVar7 = CWnd::GetScrollPos(this,1);
  iVar8 = CWnd::GetScrollLimit(this,1);
  iVar6 = iVar7 + unaff_retaddr;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  else if (iVar8 < iVar6) {
    iVar6 = iVar8;
  }
  if ((iVar5 == iVar4) && (iVar6 == iVar7)) {
    uVar9 = 0;
  }
  else {
    if (param_1 != 0) {
      CWnd::ScrollWindow(this,iVar5 - iVar4,iVar7 - iVar6,(tagRECT *)0x0,(tagRECT *)0x0);
      if (iVar5 != iVar4) {
        CWnd::SetScrollPos(this,0,iVar4,1);
      }
      if (iVar6 != iVar7) {
        CWnd::SetScrollPos(this,1,iVar6,1);
      }
    }
    uVar9 = 1;
  }
  return uVar9;
}


