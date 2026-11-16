
/* ==== FUN_beb02ee0 @ beb02ee0 ==== 
 * signature: undefined4 __stdcall FUN_beb02ee0(int param_1, undefined4 * param_2)
 * body: beb02ee0-beb02f22
 */

undefined4 FUN_beb02ee0(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    *param_2 = *(undefined4 *)(param_1 + 0x3c);
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}


