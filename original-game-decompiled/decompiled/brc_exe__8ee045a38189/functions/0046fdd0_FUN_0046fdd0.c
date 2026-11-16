
/* ==== FUN_0046fdd0 @ 0046fdd0 ==== 
 * signature: undefined __fastcall FUN_0046fdd0(int * param_1)
 * body: 0046fdd0-0046fe84
 */

void __fastcall FUN_0046fdd0(int *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ed348;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_007f52c8;
  param_1[4] = (int)&PTR_FUN_007f52c0;
  param_1[7] = (int)&PTR_FUN_007f52b0;
  param_1[0x1b] = (int)&PTR_FUN_007f52a8;
  local_4 = 0;
  FUN_00468010((int)param_1);
  if (param_1[0x31] != 0) {
    piVar1 = *(int **)(param_1[0x31] + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    *(int *)(param_1[0x31] + 0x14) = *(int *)(param_1[0x31] + 0x14) + -1;
  }
  if (param_1[0x33] != 0) {
    piVar1 = *(int **)(param_1[0x33] + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    *(int *)(param_1[0x33] + 0x14) = *(int *)(param_1[0x33] + 0x14) + -1;
  }
  FUN_007dd9e0((LPVOID)param_1[0x32]);
  local_4 = 0xffffffff;
  FUN_00467710(param_1);
  ExceptionList = pvStack_c;
  return;
}


