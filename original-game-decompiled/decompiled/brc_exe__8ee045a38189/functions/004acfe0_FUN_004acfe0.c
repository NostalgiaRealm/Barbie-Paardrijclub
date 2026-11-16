
/* ==== FUN_004acfe0 @ 004acfe0 ==== 
 * signature: undefined4 * __fastcall FUN_004acfe0(undefined4 * param_1)
 * body: 004acfe0-004ad002
 */

undefined4 * __fastcall FUN_004acfe0(undefined4 *param_1)

{
  FUN_004acf20(param_1);
  *param_1 = &PTR_FUN_007f6628;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[3] = 0;
  return param_1;
}


