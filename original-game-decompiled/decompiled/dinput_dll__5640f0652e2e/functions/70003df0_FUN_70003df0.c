
/* ==== FUN_70003df0 @ 70003df0 ==== 
 * signature: uint __stdcall FUN_70003df0(int param_1)
 * body: 70003df0-70003f1b
 */

uint FUN_70003df0(int param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint local_8;
  uint local_4;
  
  iVar3 = -1;
  local_8 = 0xffffffff;
  local_4 = 0;
  iVar5 = *(int *)(param_1 + 0x44) + -1;
  if (-1 < iVar5) {
    piVar6 = (int *)(*(int *)(param_1 + 0x2c) + iVar5 * 4);
    iVar4 = iVar3;
    do {
      iVar3 = iVar4;
      if (*piVar6 != -1) {
        iVar7 = iVar5 * 0x10 + *(int *)(param_1 + 0x48);
        uVar1 = *(uint *)(iVar7 + 4);
        iVar3 = *piVar6 - uVar1;
        if ((iVar4 != -1) && (iVar4 != iVar3)) goto LAB_70003ed6;
        if (uVar1 < local_8) {
          local_8 = uVar1;
        }
        if ((*(uint *)(iVar7 + 8) & 0x13) == 0) {
          uVar1 = uVar1 + 1;
        }
        else {
          uVar1 = uVar1 + 4;
        }
        if (local_4 < uVar1) {
          local_4 = uVar1;
        }
      }
      piVar6 = piVar6 + -1;
      iVar5 = iVar5 + -1;
      iVar4 = iVar3;
    } while (-1 < iVar5);
  }
  if (iVar3 == -1) {
LAB_70003ed6:
    *(code **)(param_1 + 0x24) = FUN_70003a00;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  else {
    *(int *)(param_1 + 0x50) = iVar3;
    *(uint *)(param_1 + 0x54) = local_8;
    *(uint *)(param_1 + 0x58) = local_4 - local_8;
    if (-1 < iVar3) {
      if (*(uint *)(param_1 + 0x40) <= *(uint *)(param_1 + 0x30) + iVar3) {
        if ((iVar3 == 0) && (*(uint *)(param_1 + 0x40) == *(uint *)(param_1 + 0x30))) {
          *(code **)(param_1 + 0x24) = FUN_70003b10;
          *(undefined4 *)(param_1 + 0x4c) = 3;
        }
        else {
          *(code **)(param_1 + 0x24) = FUN_70003ae0;
          *(undefined4 *)(param_1 + 0x4c) = 2;
        }
        goto LAB_70003ee6;
      }
    }
    *(code **)(param_1 + 0x24) = FUN_70003a80;
    *(undefined4 *)(param_1 + 0x4c) = 1;
  }
LAB_70003ee6:
  SVar2 = 0;
  if (*(int *)(param_1 + 0x4c) < 2) {
    SVar2 = *(SIZE_T *)(param_1 + 0x40);
  }
  uVar1 = FUN_70007a40(SVar2,(undefined4 *)(param_1 + 0x5c));
  if ((int)uVar1 < 0) {
    FUN_70007a40(0,(undefined4 *)(param_1 + 0x2c));
  }
  return uVar1;
}


