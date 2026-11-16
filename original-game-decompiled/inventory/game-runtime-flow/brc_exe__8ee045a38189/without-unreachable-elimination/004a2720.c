/* Supplemental reconstructed pseudocode for FUN_004a2720 at 004a2720.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[004a2720, 004a287c]]
 */

void __fastcall FUN_004a2720(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  pvVar2 = *(void **)(param_1 + 0x24);
  pvVar7 = pvVar2;
  puVar6 = puVar1;
  if (false) {
    do {
      puVar4 = puVar6 + 4;
      FUN_004a38b0(pvVar7,puVar6);
      pvVar7 = (void *)((int)pvVar7 + 0x10);
      puVar6 = puVar4;
    } while (puVar4 != puVar1);
  }
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + ((int)puVar1 - (int)pvVar2 >> 4) * -0x10;
  iVar3 = *(int *)(param_1 + 0x40);
  puVar1 = *(undefined4 **)(param_1 + 0x3c);
  puVar4 = puVar1;
  puVar6 = puVar1;
  iVar8 = iVar3;
  if (false) {
    do {
      iVar9 = iVar8 + 0x60;
      puVar6 = puVar4 + 0x18;
      FUN_004c56e0(puVar4,iVar8);
      puVar4 = puVar6;
      iVar8 = iVar9;
    } while (iVar9 != iVar3);
  }
  puVar4 = *(undefined4 **)(param_1 + 0x40);
  for (; puVar6 != puVar4; puVar6 = puVar6 + 0x18) {
    (**(code **)*puVar6)(0);
  }
  iVar3 = (int)((ulonglong)((longlong)(iVar3 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 0x60;
  puVar1 = *(undefined4 **)(param_1 + 0x4c);
  pvVar2 = *(void **)(param_1 + 0x48);
  pvVar7 = pvVar2;
  puVar6 = puVar1;
  if (false) {
    do {
      puVar4 = puVar6 + 5;
      FUN_004aa4d0(pvVar7,puVar6);
      pvVar7 = (void *)((int)pvVar7 + 0x14);
      puVar6 = puVar4;
    } while (puVar4 != puVar1);
  }
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + (((int)puVar1 - (int)pvVar2) / 0x14) * -0x14
  ;
  puVar1 = *(undefined4 **)(param_1 + 0x34);
  puVar6 = *(undefined4 **)(param_1 + 0x30);
  puVar4 = puVar1;
  puVar10 = puVar6;
  if (false) {
    do {
      puVar5 = puVar4 + 4;
      *puVar10 = *puVar4;
      puVar10[1] = puVar4[1];
      puVar10[2] = puVar4[2];
      puVar4 = puVar5;
      puVar10 = puVar10 + 4;
    } while (puVar5 != puVar1);
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + ((int)puVar1 - (int)puVar6 >> 4) * -0x10;
  return;
}

