
/* ==== FUN_0049fb70 @ 0049fb70 ==== 
 * signature: undefined __fastcall FUN_0049fb70(undefined4 * param_1)
 * body: 0049fb70-0049fc04
 */

void __fastcall FUN_0049fb70(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ee7d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f6360;
  local_4 = 0;
  if (*(short *)((int)param_1 + 0x42) == 0) {
    iVar1 = param_1[5];
    FUN_0049d4b0();
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))(1);
    }
    (**(code **)(**(int **)(iVar1 + 0x10) + 8))(*(int **)(iVar1 + 0x10));
    piVar2 = (int *)param_1[0x11];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    (**(code **)(**(int **)(iVar1 + 0xc) + 8))(*(int **)(iVar1 + 0xc));
    piVar2 = *(int **)(iVar1 + 0x14);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  local_4 = 0xffffffff;
  FUN_0046c130(param_1);
  ExceptionList = pvStack_c;
  return;
}


