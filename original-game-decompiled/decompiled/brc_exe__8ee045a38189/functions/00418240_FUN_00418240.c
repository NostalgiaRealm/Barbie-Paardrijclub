
/* ==== FUN_00418240 @ 00418240 ==== 
 * signature: undefined __fastcall FUN_00418240(undefined4 * param_1)
 * body: 00418240-004183bf
 */

void __fastcall FUN_00418240(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ea5b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1c00;
  puVar1 = (undefined4 *)param_1[0x15];
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00416be0(puVar1);
    FUN_007dd9e0(puVar1);
  }
  if ((undefined4 *)param_1[0x13] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x13])(1);
  }
  if (param_1[0x14] != 0) {
    piVar2 = *(int **)(param_1[0x14] + 0x100);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar2);
  }
  piVar2 = *(int **)(param_1[3] + 0x100);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar2);
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))(1);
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
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))(1);
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))(1);
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))(1);
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))(1);
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))(1);
  }
  if (param_1[0x16] != 0) {
    piVar2 = *(int **)(param_1[0x16] + 0x100);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar2);
    if ((int *)param_1[0x17] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x17] + 4))(1);
    }
    if ((int *)param_1[0x18] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x18] + 4))(1);
    }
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


