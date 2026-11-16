
/* ==== FUN_004ad3b0 @ 004ad3b0 ==== 
 * signature: undefined __fastcall FUN_004ad3b0(undefined4 * param_1)
 * body: 004ad3b0-004ad414
 */

void __fastcall FUN_004ad3b0(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eee48;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f6660;
  local_4 = 0;
  if (param_1[0xd] != 0) {
    piVar1 = *(int **)(param_1[0xd] + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    *(int *)(param_1[0xd] + 0x14) = *(int *)(param_1[0xd] + 0x14) + -1;
  }
  local_4 = 0xffffffff;
  FUN_004ad300(param_1);
  ExceptionList = pvStack_c;
  return;
}


