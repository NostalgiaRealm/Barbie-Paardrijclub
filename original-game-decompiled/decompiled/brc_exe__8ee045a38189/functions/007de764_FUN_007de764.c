
/* ==== FUN_007de764 @ 007de764 ==== 
 * signature: undefined __stdcall FUN_007de764(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 007de764-007de7cb
 */

void FUN_007de764(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_007f6b20;
  pcStack_10 = FUN_007e2118;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_007de7cc();
  ExceptionList = local_14;
  return;
}


