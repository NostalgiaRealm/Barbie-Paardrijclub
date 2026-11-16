
/* ==== FUN_0042a0d8 @ 0042a0d8 ==== 
 * signature: long __fastcall FUN_0042a0d8(CWnd * param_1)
 * body: 0042a0d8-0042a0ed
 */

long __fastcall FUN_0042a0d8(CWnd *param_1)

{
  long lVar1;
  
  lVar1 = 1;
  if (*(int *)(param_1 + 0x98) == 0) {
    lVar1 = CWnd::Default(param_1);
  }
  return lVar1;
}


