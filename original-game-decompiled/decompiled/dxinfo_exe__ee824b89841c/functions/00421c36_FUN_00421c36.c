
/* ==== FUN_00421c36 @ 00421c36 ==== 
 * signature: bool __thiscall FUN_00421c36(void * this, int param_1)
 * body: 00421c36-00421c69
 */

bool __thiscall FUN_00421c36(void *this,int param_1)

{
  CSplitterWnd *pCVar1;
  
  pCVar1 = CView::GetParentSplitter(this,0);
  if (pCVar1 != (CSplitterWnd *)0x0) {
    (**(code **)(*(int *)pCVar1 + 0xf4))(param_1 == 0xe151);
  }
  return pCVar1 != (CSplitterWnd *)0x0;
}


