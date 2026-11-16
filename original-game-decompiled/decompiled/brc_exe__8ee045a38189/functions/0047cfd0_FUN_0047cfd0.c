
/* ==== FUN_0047cfd0 @ 0047cfd0 ==== 
 * signature: undefined4 * __fastcall FUN_0047cfd0(undefined4 * param_1)
 * body: 0047cfd0-0047d022
 */

undefined4 * __fastcall FUN_0047cfd0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007edc98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00496740(param_1);
  local_4 = 0;
  FUN_00494b70(param_1 + 2,0);
  *param_1 = &PTR_FUN_007f5c48;
  param_1[6] = 0;
  ExceptionList = local_c;
  return param_1;
}


