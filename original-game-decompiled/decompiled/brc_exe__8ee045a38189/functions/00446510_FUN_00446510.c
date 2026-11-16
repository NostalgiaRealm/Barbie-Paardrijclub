
/* ==== FUN_00446510 @ 00446510 ==== 
 * signature: undefined __fastcall FUN_00446510(undefined4 * param_1)
 * body: 00446510-00446695
 */

void __fastcall FUN_00446510(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_18;
  int *piStack_14;
  undefined4 *local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007eb7fd;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f4400;
  param_1[3] = &PTR_FUN_007f43f8;
  param_1[6] = &PTR_FUN_007f43e8;
  param_1[0x1b] = &PTR_FUN_007f43e0;
  param_1[0x1f] = &PTR_FUN_007f43d0;
  local_4 = 2;
  local_18 = *(int *)(DAT_0080a2d8 + 8);
  local_10 = param_1;
  if (local_18 != DAT_0080a2d8) {
    do {
      iVar2 = local_18;
      FUN_0044a0f0(&local_18);
      piVar1 = *(int **)(iVar2 + 0x14);
      if ((piVar1[0x10] != 0) && ((undefined4 *)piVar1[0xf] == param_1)) {
        (**(code **)(*piVar1 + 0x58))(param_1);
      }
    } while (local_18 != DAT_0080a2d8);
  }
  local_18 = *(int *)(DAT_0080a2d8 + 8);
  if (local_18 != DAT_0080a2d8) {
    do {
      iVar2 = local_18;
      FUN_0044a0f0(&local_18);
      piVar1 = *(int **)(iVar2 + 0x14);
      if (piVar1[0xf] != 0) {
        (**(code **)(*piVar1 + 0x1c))();
        FUN_00446d50((int)piVar1);
      }
    } while (local_18 != DAT_0080a2d8);
  }
  FUN_00448240((int)param_1);
  FUN_00446ea0();
  piStack_14 = (int *)DAT_0080a2e8[2];
  if (piStack_14 != DAT_0080a2e8) {
    do {
      piVar3 = piStack_14;
      FUN_00449dc0((int *)&piStack_14);
      piVar1 = (int *)piVar3[5];
      if ((short)piVar1[0x14] != 0) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(1);
        }
        FUN_00448940(&DAT_0080a2e8,piVar3);
      }
    } while (piStack_14 != DAT_0080a2e8);
  }
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))(1);
  }
  local_4._0_1_ = 1;
  FUN_007dd9e0((LPVOID)param_1[0x22]);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0045c5f0((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 0x1f)));
  local_4 = 0xffffffff;
  FUN_0045ca20(param_1);
  ExceptionList = pvStack_c;
  return;
}


