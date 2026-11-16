
/* ==== FUN_beb0aa70 @ beb0aa70 ==== 
 * signature: LONG __stdcall FUN_beb0aa70(undefined4 * param_1)
 * body: beb0aa70-beb0aaa2
 */

LONG FUN_beb0aa70(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 2);
  if ((LVar1 == 0) && (param_1 != (undefined4 *)0x0)) {
    FUN_beb0a920(param_1);
    FUN_beaf1010(param_1);
  }
  return LVar1;
}


