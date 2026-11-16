
/* ==== FUN_7004c420 @ 7004c420 ==== 
 * signature: uint __cdecl FUN_7004c420(int param_1, uint param_2, int param_3)
 * body: 7004c420-7004c627
 */

uint __cdecl FUN_7004c420(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  SIZE_T SVar7;
  
  uVar6 = 0;
  if ((param_3 != 0) || (param_2 < 4)) {
    SVar7 = *(int *)(param_1 + 0x40) + 8;
    puVar2 = (undefined4 *)FUN_70057b90(SVar7);
    if (puVar2 == (undefined4 *)0x0) {
      return 0x8007000e;
    }
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar2);
    *puVar3 = 0x79616c70;
    puVar3[1] = 0x70004;
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
    }
    DAT_70067cf8 = 1;
    uVar6 = FUN_70054fb0(param_1,*(int *)(param_1 + 0x1c),0,puVar2,SVar7,1);
    if ((int)uVar6 < 0) {
      return 0x80004005;
    }
    FUN_70057c00(puVar2);
  }
  iVar4 = FUN_70050370(param_1,1);
  LeaveCriticalSection(DAT_70067d18);
  WaitForSingleObject(DAT_70067d14,iVar4 * 0x19);
  EnterCriticalSection(DAT_70067d18);
  if (DAT_70067cf8 == 0) {
    if (DAT_70067d04 == 0) {
      uVar6 = 0x80004005;
    }
    else {
      if ((*(uint *)(DAT_70067d04 + 4) & 0xffff) != 0x24) {
        uVar5 = *(uint *)(DAT_70067d04 + 4) >> 0x10;
        if (uVar5 == 1) {
          *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 8;
        }
        iVar4 = *(int *)(DAT_70067d04 + 8);
        iVar1 = *(int *)(DAT_70067d04 + 0xc);
        if (6 < uVar5) {
          uVar6 = FUN_7004c370(param_1,DAT_70067d04);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x2c) = 0;
        if ((*(uint *)(DAT_70067d04 + 4) & 0xffff) == 0x29) {
          FUN_700414f0(param_1,(int *)(*(int *)(DAT_70067d04 + 0x10) + DAT_70067d04),iVar4,iVar1,
                       *(int *)(DAT_70067d04 + 0x14),DAT_70067cfc);
        }
        else {
          FUN_70054980(param_1,(int *)(*(int *)(DAT_70067d04 + 0x10) + DAT_70067d04),iVar4,iVar1,
                       DAT_70067cfc);
        }
        SetEvent(DAT_70067d0c);
        if (*(int *)(param_1 + 0x1c) != 0) {
          uVar6 = FUN_700561b0(param_1);
        }
        goto LAB_7004c609;
      }
      uVar6 = *(uint *)(DAT_70067d04 + 8);
    }
    SetEvent(DAT_70067d0c);
    ResetEvent(DAT_70067d14);
    DAT_70067d04 = 0;
    DAT_70067cfc = 0;
    return uVar6;
  }
  DAT_70067cf8 = 0;
  uVar6 = 0x887700f0;
LAB_7004c609:
  ResetEvent(DAT_70067d14);
  DAT_70067d04 = 0;
  DAT_70067cfc = 0;
  return uVar6;
}


