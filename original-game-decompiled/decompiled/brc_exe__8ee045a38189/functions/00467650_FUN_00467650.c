
/* ==== FUN_00467650 @ 00467650 ==== 
 * signature: undefined4 * __fastcall FUN_00467650(undefined4 * param_1)
 * body: 00467650-004676ed
 */

undefined4 * __fastcall FUN_00467650(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ecc03;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00468d10(param_1);
  local_4 = 0;
  FUN_004671f0(param_1 + 0x1b,param_1 + 5);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00496f30(param_1 + 0x2e);
  *param_1 = &PTR_FUN_007f4f10;
  param_1[4] = &PTR_FUN_007f4f08;
  param_1[7] = &PTR_FUN_007f4ef8;
  param_1[0x1b] = &PTR_FUN_007f4ef0;
  *(undefined2 *)(param_1 + 0x21) = 1;
  *(undefined2 *)((int)param_1 + 0x82) = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  param_1[0x1e] = 3;
  *(undefined2 *)(param_1 + 0x1d) = 1;
  ExceptionList = local_c;
  return param_1;
}


