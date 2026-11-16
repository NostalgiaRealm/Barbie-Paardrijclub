
/* ==== FUN_0045dec0 @ 0045dec0 ==== 
 * signature: undefined4 * __fastcall FUN_0045dec0(undefined4 * param_1)
 * body: 0045dec0-0045df23
 */

undefined4 * __fastcall FUN_0045dec0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec5a3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0045c060(param_1);
  local_4 = 0;
  FUN_0045c530(param_1 + 3);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0045c530(param_1 + 6);
  *param_1 = &PTR_FUN_007f4c40;
  DAT_0080a500 = param_1;
  param_1[9] = 0;
  ExceptionList = local_c;
  return param_1;
}


