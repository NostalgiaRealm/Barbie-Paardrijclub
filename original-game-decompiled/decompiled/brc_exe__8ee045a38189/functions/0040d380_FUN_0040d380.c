
/* ==== FUN_0040d380 @ 0040d380 ==== 
 * signature: undefined __fastcall FUN_0040d380(undefined4 * param_1)
 * body: 0040d380-0040d4ff
 */

void __fastcall FUN_0040d380(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9ce8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f1130;
  local_4 = 0;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))(1);
  }
  piVar1 = *(int **)(param_1[3] + 0x100);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar1);
  piVar1 = *(int **)(param_1[4] + 0x100);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar1);
  piVar1 = *(int **)(param_1[5] + 0x100);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar1);
  piVar1 = param_1 + 10;
  iVar3 = 3;
  do {
    if (*(short *)(param_1 + 0x12) != 0) {
      piVar2 = *(int **)(piVar1[-3] + 0x100);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar2);
    }
    if (*(short *)((int)param_1 + 0x4a) != 0) {
      piVar2 = *(int **)(*piVar1 + 0x100);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar2);
    }
    if (*(short *)(param_1 + 0x13) != 0) {
      piVar2 = *(int **)(piVar1[3] + 0x100);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar2);
    }
    piVar1 = piVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (param_1[0x14] != 0) {
    piVar1 = *(int **)(param_1[0x14] + 0x100);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar1);
  }
  if (*(short *)(param_1 + 0x13) != 0) {
    piVar1 = *(int **)(param_1[0x10] + 0x100);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar1);
  }
  *param_1 = &PTR_FUN_007f0fbc;
  local_4 = 0xffffffff;
  piVar1 = *(int **)(param_1[2] + 0x100);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar1);
  ExceptionList = pvStack_c;
  return;
}


