
/* ==== FUN_00415ee5 @ 00415ee5 ==== 
 * signature: undefined __fastcall FUN_00415ee5(CWnd * param_1)
 * body: 00415ee5-00415efb
 */

void __fastcall FUN_00415ee5(CWnd *param_1)

{
  int iVar1;
  
  iVar1 = CWnd::UpdateData(param_1,1);
  if (iVar1 != 0) {
    CWnd::Default(param_1);
  }
  return;
}


