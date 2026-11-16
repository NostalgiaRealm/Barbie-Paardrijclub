
/* ==== FUN_beb02de0 @ beb02de0 ==== 
 * signature: undefined4 __stdcall FUN_beb02de0(int param_1, undefined4 * param_2)
 * body: beb02de0-beb02e22
 */

undefined4 FUN_beb02de0(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    *param_2 = *(undefined4 *)(param_1 + 0x38);
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}


