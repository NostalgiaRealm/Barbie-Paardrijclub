
/* ==== FUN_00415c0e @ 00415c0e ==== 
 * signature: undefined __fastcall FUN_00415c0e(int param_1)
 * body: 00415c0e-00415c26
 */

void __fastcall FUN_00415c0e(int param_1)

{
  HWND pHVar1;
  CWnd *this;
  int iVar2;
  
  iVar2 = 0;
  pHVar1 = GetParent(*(HWND *)(param_1 + 0x1c));
  this = CWnd::FromHandle(pHVar1);
  FUN_0041a2ad(this,iVar2);
  return;
}


