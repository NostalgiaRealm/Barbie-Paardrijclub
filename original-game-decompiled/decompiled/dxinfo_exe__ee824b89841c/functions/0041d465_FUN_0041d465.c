
/* ==== FUN_0041d465 @ 0041d465 ==== 
 * signature: undefined4 __thiscall FUN_0041d465(void * this, tagMSG * param_1)
 * body: 0041d465-0041d56d
 */

undefined4 __thiscall FUN_0041d465(void *this,tagMSG *param_1)

{
  uint uVar1;
  int iVar2;
  CWinThread *pCVar3;
  HWND__ *pHVar4;
  undefined4 uVar5;
  CWnd *pCVar6;
  CWnd *pCVar7;
  
  if ((param_1->hwnd == (HWND)0x0) && (iVar2 = FUN_0041d3e3(this,(int)param_1), iVar2 != 0)) {
    return 1;
  }
  uVar1 = param_1->message;
  if (((uVar1 < 0x100) || (0x108 < uVar1)) && ((uVar1 < 0x104 || (0x107 < uVar1)))) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  if (((((((iVar2 != 0) || (uVar1 == 0x201)) || (uVar1 == 0x203)) ||
        ((uVar1 == 0x204 || (uVar1 == 0x206)))) ||
       ((uVar1 == 0x207 || ((uVar1 == 0x209 || (uVar1 == 0xa1)))))) ||
      ((uVar1 == 0xa3 || (((uVar1 == 0xa4 || (uVar1 == 0xa6)) || (uVar1 == 0xa7)))))) ||
     (uVar1 == 0xa9)) {
    CWnd::CancelToolTips(iVar2);
  }
  pCVar7 = (CWnd *)0x0;
  pCVar3 = AfxGetThread();
  if (pCVar3 != (CWinThread *)0x0) {
    pCVar3 = AfxGetThread();
    pCVar7 = (CWnd *)(**(code **)(*(int *)pCVar3 + 0x7c))();
  }
  pHVar4 = (HWND__ *)0x0;
  if (pCVar7 != (CWnd *)0x0) {
    pHVar4 = *(HWND__ **)(pCVar7 + 0x1c);
  }
  iVar2 = CWnd::WalkPreTranslateTree(pHVar4,param_1);
  if (iVar2 == 0) {
    if (pCVar7 != (CWnd *)0x0) {
      pCVar6 = CWnd::FromHandle(param_1->hwnd);
      pCVar6 = CWnd::GetTopLevelParent(pCVar6);
      if (pCVar6 != pCVar7) {
        uVar5 = (**(code **)(*(int *)pCVar7 + 0x98))(param_1);
        return uVar5;
      }
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


