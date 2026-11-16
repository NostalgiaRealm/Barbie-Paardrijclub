
/* ==== FUN_004ad2c0 @ 004ad2c0 ==== 
 * signature: undefined4 * __fastcall FUN_004ad2c0(undefined4 * param_1)
 * body: 004ad2c0-004ad2de
 */

undefined4 * __fastcall FUN_004ad2c0(undefined4 *param_1)

{
  FUN_004ad0c0(param_1);
  *param_1 = &PTR_FUN_007f6648;
  param_1[3] = 2;
  *(undefined2 *)(param_1 + 0xc) = 1;
  return param_1;
}


