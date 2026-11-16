
/* ==== FUN_700497e0 @ 700497e0 ==== 
 * signature: uint __cdecl FUN_700497e0(int param_1, int * param_2, int param_3, undefined4 param_4, undefined4 * param_5, uint param_6, uint param_7, short * param_8)
 * body: 700497e0-700499b6
 */

uint __cdecl
FUN_700497e0(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 *param_5,
            uint param_6,uint param_7,short *param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_8 [2];
  
  local_8[0] = 0;
  uVar6 = FUN_70049680(param_2);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  *(int *)(*param_2 + 0x3c) = param_1;
  *(uint *)(*param_2 + 4) = param_7;
  *(undefined4 *)(*param_2 + 0x4c) = param_4;
  uVar6 = FUN_70057af0(*param_2,param_3);
  if (((int)uVar6 < 0) || (uVar6 = FUN_70057a30(*param_2,param_5,param_6,0), (int)uVar6 < 0)) {
LAB_700498ea:
    FUN_700496b0((undefined4 *)*param_2);
    *param_2 = 0;
    return uVar6;
  }
  if ((*(uint *)(*param_2 + 4) & 0x80) != 0) {
    *(int *)(param_1 + 0x6c) = *param_2;
  }
  if ((*(uint *)(*param_2 + 4) & 2) != 0) {
    *(int *)(param_1 + 100) = *param_2;
  }
  iVar2 = *param_2;
  if ((*(uint *)(iVar2 + 4) & 8) != 0) {
    if ((*(uint *)(iVar2 + 4) & 0x80) == 0) {
      uVar6 = FUN_700515a0(param_1,iVar2,local_8,1);
      if ((int)uVar6 < 0) goto LAB_700498ea;
      *(uint *)(*param_2 + 8) = local_8[0];
    }
    else {
      *(undefined4 *)(iVar2 + 8) = 1;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(undefined4 *)(*param_2 + 0x34) = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
    }
    *(undefined4 *)(*param_2 + 0x38) = 7;
    uVar6 = FUN_70049770(param_1,*param_2,1,0);
    if ((int)uVar6 < 0) {
      FUN_70051690(param_1,local_8[0]);
      goto LAB_700498ea;
    }
    uVar6 = FUN_70055230(param_1,*param_2,1,param_8);
    if ((int)uVar6 < 0) {
      uVar6 = 0;
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      uVar6 = FUN_70048ca0(*(int *)(param_1 + 4),*(uint *)(*(int *)(param_1 + 0x68) + 8),
                           *(uint *)(*param_2 + 8),0);
    }
  }
  iVar2 = *param_2;
  if ((*(uint *)(iVar2 + 4) & 1) == 0) {
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 == 0) {
      *(int *)(param_1 + 0x14) = iVar2;
    }
    else {
      iVar4 = *(int *)(iVar3 + 0x48);
      while ((iVar4 != 0 && (iVar5 = *(int *)(iVar3 + 0x48), (*(uint *)(iVar5 + 4) & 1) != 0))) {
        iVar4 = *(int *)(iVar5 + 0x48);
        iVar3 = iVar5;
      }
      *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar3 + 0x48);
      *(int *)(iVar3 + 0x48) = *param_2;
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = *param_2;
  }
  if ((param_7 & 1) == 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x34) + 0x2c);
    *piVar1 = *piVar1 + 1;
  }
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  return uVar6;
}


