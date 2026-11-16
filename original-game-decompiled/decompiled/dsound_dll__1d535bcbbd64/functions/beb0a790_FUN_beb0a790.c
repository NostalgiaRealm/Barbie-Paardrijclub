
/* ==== FUN_beb0a790 @ beb0a790 ==== 
 * signature: LONG __stdcall FUN_beb0a790(undefined4 * param_1)
 * body: beb0a790-beb0a7c2
 */

LONG FUN_beb0a790(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 1);
  if ((LVar1 == 0) && (param_1 != (undefined4 *)0x0)) {
    FUN_beb0a6f0(param_1);
    FUN_beaf1010(param_1);
  }
  return LVar1;
}


