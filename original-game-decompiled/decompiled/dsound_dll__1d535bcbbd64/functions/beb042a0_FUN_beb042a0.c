
/* ==== FUN_beb042a0 @ beb042a0 ==== 
 * signature: undefined4 __stdcall FUN_beb042a0(int param_1, undefined4 * param_2)
 * body: beb042a0-beb042e2
 */

undefined4 FUN_beb042a0(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    *param_2 = *(undefined4 *)(param_1 + 0x40);
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}


