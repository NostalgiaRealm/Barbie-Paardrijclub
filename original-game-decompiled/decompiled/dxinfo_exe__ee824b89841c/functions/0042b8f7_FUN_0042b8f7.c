
/* ==== FUN_0042b8f7 @ 0042b8f7 ==== 
 * signature: long __fastcall FUN_0042b8f7(CWnd * param_1)
 * body: 0042b8f7-0042b912
 */

long __fastcall FUN_0042b8f7(CWnd *param_1)

{
  long lVar1;
  
  if (DAT_0044010c == 0) {
    lVar1 = *(long *)(*(int *)(param_1 + 200) + -8);
  }
  else {
    lVar1 = CWnd::Default(param_1);
  }
  return lVar1;
}


