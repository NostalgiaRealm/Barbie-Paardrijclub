
/* ==== FUN_004ad0c0 @ 004ad0c0 ==== 
 * signature: undefined4 * __fastcall FUN_004ad0c0(undefined4 * param_1)
 * body: 004ad0c0-004ad115
 */

undefined4 * __fastcall FUN_004ad0c0(undefined4 *param_1)

{
  FUN_004acf20(param_1);
  *param_1 = &PTR_FUN_007f6638;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  param_1[3] = 1;
  param_1[0xb] = 0xffffffff;
  return param_1;
}


