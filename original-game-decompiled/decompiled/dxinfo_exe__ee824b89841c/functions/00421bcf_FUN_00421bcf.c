
/* ==== FUN_00421bcf @ 00421bcf ==== 
 * signature: bool __fastcall FUN_00421bcf(CWnd * param_1)
 * body: 00421bcf-00421bf1
 */

bool __fastcall FUN_00421bcf(CWnd *param_1)

{
  CSplitterWnd *pCVar1;
  
  pCVar1 = CView::GetParentSplitter(param_1,0);
  if (pCVar1 != (CSplitterWnd *)0x0) {
    (**(code **)(*(int *)pCVar1 + 0xf8))();
  }
  return pCVar1 != (CSplitterWnd *)0x0;
}


