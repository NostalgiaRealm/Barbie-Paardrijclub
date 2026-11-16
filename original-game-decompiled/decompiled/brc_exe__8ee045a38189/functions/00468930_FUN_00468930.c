
/* ==== FUN_00468930 @ 00468930 ==== 
 * signature: undefined4 * __fastcall FUN_00468930(undefined4 * param_1)
 * body: 00468930-0046895f
 */

undefined4 * __fastcall FUN_00468930(undefined4 *param_1)

{
  FUN_00467650(param_1);
  *param_1 = &PTR_FUN_007f4fc8;
  param_1[4] = &PTR_FUN_007f4fc0;
  param_1[7] = &PTR_FUN_007f4fb0;
  param_1[0x1b] = &PTR_FUN_007f4fa8;
  *(undefined2 *)(param_1 + 0x31) = 0;
  return param_1;
}


