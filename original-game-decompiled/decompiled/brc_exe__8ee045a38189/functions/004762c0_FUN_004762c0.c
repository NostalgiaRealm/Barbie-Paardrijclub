
/* ==== FUN_004762c0 @ 004762c0 ==== 
 * signature: undefined __fastcall FUN_004762c0(undefined4 * param_1)
 * body: 004762c0-00476316
 */

void __fastcall FUN_004762c0(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ed678;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f57b8;
  piVar1 = (int *)param_1[2];
  local_4 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  local_4 = 0xffffffff;
  FUN_0049d2d0(param_1);
  ExceptionList = pvStack_c;
  return;
}


