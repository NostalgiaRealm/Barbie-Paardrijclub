
/* ==== FUN_beb02d20 @ beb02d20 ==== 
 * signature: undefined4 __stdcall FUN_beb02d20(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: beb02d20-beb02d73
 */

undefined4 FUN_beb02d20(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
    FUN_beafaa20();
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    *param_2 = *(undefined4 *)(param_1 + 0x24);
    *param_3 = uVar1;
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}


