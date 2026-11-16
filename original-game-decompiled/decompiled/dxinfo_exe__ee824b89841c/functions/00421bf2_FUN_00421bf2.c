
/* ==== FUN_00421bf2 @ 00421bf2 ==== 
 * signature: undefined __thiscall FUN_00421bf2(void * this, undefined4 * param_1)
 * body: 00421bf2-00421c35
 */

void __thiscall FUN_00421bf2(void *this,undefined4 *param_1)

{
  CSplitterWnd *pCVar1;
  int iVar2;
  undefined4 uVar3;
  
  pCVar1 = CView::GetParentSplitter(this,0);
  if (pCVar1 != (CSplitterWnd *)0x0) {
    iVar2 = (**(code **)(*(int *)pCVar1 + 0xf0))(param_1[1] == 0xe151);
    if (iVar2 != 0) {
      uVar3 = 1;
      goto LAB_00421c2b;
    }
  }
  uVar3 = 0;
LAB_00421c2b:
  (**(code **)*param_1)(uVar3);
  return;
}


