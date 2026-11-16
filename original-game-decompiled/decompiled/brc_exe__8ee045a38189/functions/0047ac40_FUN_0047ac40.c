
/* ==== FUN_0047ac40 @ 0047ac40 ==== 
 * signature: undefined __fastcall FUN_0047ac40(undefined4 * param_1)
 * body: 0047ac40-0047acb0
 */

void __fastcall FUN_0047ac40(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007edad8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f5958;
  local_4 = 0;
  if (param_1[3] != 0) {
    piVar1 = *(int **)(param_1[3] + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    *(int *)(param_1[3] + 0x14) = *(int *)(param_1[3] + 0x14) + -1;
  }
  FUN_007dd9e0((LPVOID)param_1[4]);
  local_4 = 0xffffffff;
  FUN_0046bec0(param_1);
  ExceptionList = pvStack_c;
  return;
}


