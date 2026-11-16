/* Supplemental reconstructed pseudocode for FUN_004628a0 at 004628a0.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[004628a0, 00462928]]
 */

void __fastcall FUN_004628a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  piVar1 = *(int **)(param_1 + 0x14);
  piVar6 = (int *)*piVar1;
  while (piVar6 != piVar1) {
    piVar2 = (int *)*piVar6;
    FUN_004636d0((void *)(param_1 + 0x14),piVar6);
    piVar6 = piVar2;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x2c);
  puVar4 = *(undefined4 **)(param_1 + 0x28);
  puVar8 = puVar3;
  puVar9 = puVar4;
  if (false) {
    do {
      puVar7 = puVar8 + 2;
      *puVar9 = *puVar8;
      puVar9[1] = puVar8[1];
      puVar9 = puVar9 + 2;
      puVar8 = puVar7;
    } while (puVar7 != puVar3);
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + ((int)puVar3 - (int)puVar4 >> 3) * -8;
  puVar3 = *(undefined4 **)(param_1 + 0x20);
  puVar4 = *(undefined4 **)(param_1 + 0x1c);
  puVar8 = puVar3;
  puVar9 = puVar4;
  if (false) {
    do {
      uVar5 = *puVar8;
      puVar8 = puVar8 + 1;
      *puVar9 = uVar5;
      puVar9 = puVar9 + 1;
    } while (puVar8 != puVar3);
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + ((int)puVar3 - (int)puVar4 >> 2) * -4;
  return;
}

