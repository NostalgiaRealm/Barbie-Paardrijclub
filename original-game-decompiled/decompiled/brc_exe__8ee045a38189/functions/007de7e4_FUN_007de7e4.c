
/* ==== FUN_007de7e4 @ 007de7e4 ==== 
 * signature: undefined __stdcall FUN_007de7e4(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 007de7e4-007de81f
 */

void FUN_007de7e4(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_007f6b30;
  pcStack_10 = FUN_007e2118;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*(code *)param_4)();
  }
  ExceptionList = local_14;
  return;
}


