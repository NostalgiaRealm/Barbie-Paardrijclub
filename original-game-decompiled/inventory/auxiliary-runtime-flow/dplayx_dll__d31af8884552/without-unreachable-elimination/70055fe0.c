/* Supplemental reconstructed pseudocode for FUN_70055fe0 at 70055fe0.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[70055fe0, 70056110]]
 */

undefined4 __cdecl
FUN_70055fe0(int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  puVar3 = (undefined4 *)FUN_70057b90(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  puVar4 = (undefined4 *)FUN_70057b90(param_3);
  if (puVar4 != (undefined4 *)0x0) {
    puVar5 = puVar4;
    for (uVar6 = param_3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar6 = param_3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    if ((param_4 == (undefined4 *)0x0) || (param_4 == (undefined4 *)0xffffffff)) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_70057b90(*(SIZE_T *)(param_1 + 0x40));
      if (puVar5 == (undefined4 *)0x0) goto LAB_70056066;
      uVar6 = *(uint *)(param_1 + 0x40);
      puVar8 = puVar5;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar8 = *param_4;
        param_4 = param_4 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)param_4;
        param_4 = (undefined4 *)((int)param_4 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
    }
    *puVar3 = puVar4;
    puVar3[1] = param_3;
    puVar3[2] = puVar5;
    puVar3[6] = param_5;
    iVar1 = *(int *)(param_1 + 0x44);
    if (iVar1 == 0) {
      *(undefined4 **)(param_1 + 0x44) = puVar3;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x14);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar1 + 0x14);
        iVar2 = *(int *)(iVar1 + 0x14);
      }
      *(undefined4 **)(iVar1 + 0x14) = puVar3;
    }
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    return 0;
  }
LAB_70056066:
  if (puVar3 != (undefined4 *)0x0) {
    FUN_70057c00(puVar3);
  }
  if (puVar4 != (undefined4 *)0x0) {
    FUN_70057c00(puVar4);
  }
  if (false) {
    FUN_70057c00((LPVOID)0x0);
  }
  return 0x8007000e;
}

