
/* ==== FUN_004700b0 @ 004700b0 ==== 
 * signature: undefined __fastcall FUN_004700b0(undefined4 * param_1)
 * body: 004700b0-0047013b
 */

void __fastcall FUN_004700b0(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ed368;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f5368;
  local_4 = 0;
  if (param_1[10] != 0) {
    piVar1 = *(int **)(param_1[10] + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    *(int *)(param_1[10] + 0x14) = *(int *)(param_1[10] + 0x14) + -1;
  }
  if (param_1[0xc] != 0) {
    piVar1 = *(int **)(param_1[0xc] + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    *(int *)(param_1[0xc] + 0x14) = *(int *)(param_1[0xc] + 0x14) + -1;
  }
  FUN_007dd9e0((LPVOID)param_1[0xb]);
  local_4 = 0xffffffff;
  FUN_0047d250(param_1);
  ExceptionList = pvStack_c;
  return;
}


