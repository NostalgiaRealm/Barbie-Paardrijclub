
/* ==== FUN_00468d10 @ 00468d10 ==== 
 * signature: undefined4 * __fastcall FUN_00468d10(undefined4 * param_1)
 * body: 00468d10-00468da4
 */

undefined4 * __fastcall FUN_00468d10(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ecc73;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004976f0(param_1);
  local_4 = 0;
  FUN_0045db40(param_1 + 4);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00467450(param_1 + 7);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x11] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  *(undefined2 *)((int)param_1 + 0x62) = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  *param_1 = &PTR_FUN_007f5078;
  *(undefined2 *)(param_1 + 0x18) = 1;
  param_1[4] = &PTR_FUN_007f5070;
  param_1[7] = &PTR_FUN_007f5060;
  ExceptionList = local_c;
  return param_1;
}


