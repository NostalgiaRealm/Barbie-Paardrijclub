
/* ==== FUN_00474e10 @ 00474e10 ==== 
 * signature: undefined __fastcall FUN_00474e10(int param_1)
 * body: 00474e10-00474f8c
 */

void __fastcall FUN_00474e10(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar7 = *(int *)(param_1 + 0x80);
  if ((*(int *)(param_1 + 0x84) - iVar7 & 0xfffffffcU) != 0) {
    if (*(int *)(iVar7 + -4 + (*(int *)(param_1 + 0x84) - iVar7 >> 2) * 4) != 1) goto LAB_00474e50;
    FUN_00475190(param_1);
  }
  FUN_004751c0(param_1);
LAB_00474e50:
  puVar1 = *(undefined4 **)(param_1 + 0x84);
  if (puVar1 != *(undefined4 **)(param_1 + 0x88)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 2;
    }
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 4;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    return;
  }
  uVar6 = (int)puVar1 - *(int *)(param_1 + 0x80);
  if ((uVar6 & 0xfffffffc) == 0) {
    iVar7 = 0x400;
  }
  else {
    iVar7 = ((int)uVar6 >> 2) << 1;
  }
  puVar8 = operator_new(iVar7 * 4);
  puVar2 = *(undefined4 **)(param_1 + 0x80);
  puVar5 = puVar8;
  while (puVar4 = puVar5, puVar3 = puVar2, puVar3 != puVar1) {
    puVar2 = puVar3 + 1;
    puVar5 = puVar4 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar3;
    }
  }
  if (puVar8 + ((int)puVar1 - *(int *)(param_1 + 0x80) >> 2) != (undefined4 *)0x0) {
    puVar8[(int)puVar1 - *(int *)(param_1 + 0x80) >> 2] = 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x84);
  puVar5 = puVar8 + ((int)puVar1 - *(int *)(param_1 + 0x80) >> 2) + 1;
  while (puVar4 = puVar5, puVar3 = puVar1, puVar3 != puVar2) {
    puVar1 = puVar3 + 1;
    puVar5 = puVar4 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar3;
    }
  }
  FUN_007dd9e0(*(LPVOID *)(param_1 + 0x80));
  *(undefined4 **)(param_1 + 0x88) = puVar8 + iVar7;
  iVar7 = *(int *)(param_1 + 0x80);
  *(undefined4 **)(param_1 + 0x80) = puVar8;
  *(undefined4 **)(param_1 + 0x84) = puVar8 + (*(int *)(param_1 + 0x84) - iVar7 >> 2) + 1;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return;
}


