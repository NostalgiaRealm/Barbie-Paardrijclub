
/* ==== FUN_00415980 @ 00415980 ==== 
 * signature: undefined __fastcall FUN_00415980(undefined4 * param_1)
 * body: 00415980-00415ac8
 */

void __fastcall FUN_00415980(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ea3f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1bd0;
  local_4 = 0;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(1);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))(1);
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))(1);
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))(1);
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))(1);
  }
  piVar2 = *(int **)(param_1[8] + 0x100);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar2);
  if ((undefined4 *)param_1[10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[10])(1);
  }
  iVar1 = param_1[9];
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1))(1);
  }
  iVar1 = param_1[0xc];
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1))(1);
  }
  if (param_1[0xd] != 0) {
    piVar2 = *(int **)(param_1[0xd] + 0x100);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar2);
    if ((int *)param_1[0xe] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xe] + 4))(1);
    }
    if ((int *)param_1[0xf] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xf] + 4))(1);
    }
    param_1[0xd] = 0;
  }
  *param_1 = &PTR_FUN_007f0fbc;
  local_4 = 0xffffffff;
  piVar2 = *(int **)(param_1[2] + 0x100);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar2);
  ExceptionList = pvStack_c;
  return;
}


