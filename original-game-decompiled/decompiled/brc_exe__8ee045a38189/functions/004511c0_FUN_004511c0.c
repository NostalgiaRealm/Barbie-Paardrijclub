
/* ==== FUN_004511c0 @ 004511c0 ==== 
 * signature: undefined4 * __fastcall FUN_004511c0(undefined4 * param_1)
 * body: 004511c0-004511ed
 */

undefined4 * __fastcall FUN_004511c0(undefined4 *param_1)

{
  FUN_00470070(param_1);
  *param_1 = &PTR_FUN_007f4698;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  return param_1;
}


