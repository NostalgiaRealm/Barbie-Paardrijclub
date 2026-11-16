
/* ==== FUN_004c53c0 @ 004c53c0 ==== 
 * signature: undefined4 * __fastcall FUN_004c53c0(undefined4 * param_1)
 * body: 004c53c0-004c53f6
 */

undefined4 * __fastcall FUN_004c53c0(undefined4 *param_1)

{
  FUN_00477c80(param_1);
  *param_1 = &PTR_FUN_007f6928;
  param_1[1] = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 1;
  return param_1;
}


