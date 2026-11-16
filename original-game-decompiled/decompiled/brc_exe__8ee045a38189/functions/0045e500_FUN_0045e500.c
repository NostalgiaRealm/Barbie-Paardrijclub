
/* ==== FUN_0045e500 @ 0045e500 ==== 
 * signature: undefined4 * __fastcall FUN_0045e500(undefined4 * param_1)
 * body: 0045e500-0045e556
 */

undefined4 * __fastcall FUN_0045e500(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec5d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00496740(param_1);
  local_4 = 0;
  FUN_0045f1b0(param_1 + 3);
  *param_1 = &PTR_FUN_007f4c50;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[7] = 0;
  ExceptionList = local_c;
  return param_1;
}


