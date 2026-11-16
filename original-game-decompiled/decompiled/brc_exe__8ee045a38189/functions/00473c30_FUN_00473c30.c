
/* ==== FUN_00473c30 @ 00473c30 ==== 
 * signature: undefined4 * __fastcall FUN_00473c30(undefined4 * param_1)
 * body: 00473c30-00473c9b
 */

undefined4 * __fastcall FUN_00473c30(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed548;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467650(param_1);
  local_4 = 0;
  FUN_0047d400(param_1 + 0x31);
  param_1[0x31] = &PTR_FUN_007f55e0;
  *param_1 = &PTR_FUN_007f5548;
  param_1[4] = &PTR_FUN_007f5540;
  param_1[7] = &PTR_FUN_007f5530;
  param_1[0x1b] = &PTR_FUN_007f5528;
  ExceptionList = local_c;
  return param_1;
}


