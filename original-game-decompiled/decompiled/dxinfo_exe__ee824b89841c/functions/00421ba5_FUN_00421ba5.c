
/* ==== FUN_00421ba5 @ 00421ba5 ==== 
 * signature: undefined __thiscall FUN_00421ba5(void * this, undefined4 * param_1)
 * body: 00421ba5-00421bce
 */

void __thiscall FUN_00421ba5(void *this,undefined4 *param_1)

{
  CSplitterWnd *pCVar1;
  undefined4 uVar2;
  
  pCVar1 = CView::GetParentSplitter(this,0);
  if ((pCVar1 == (CSplitterWnd *)0x0) || (uVar2 = 1, *(int *)(pCVar1 + 0x80) != 0)) {
    uVar2 = 0;
  }
  (**(code **)*param_1)(uVar2);
  return;
}


