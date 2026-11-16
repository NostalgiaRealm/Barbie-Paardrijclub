
/* ==== FUN_004a0910 @ 004a0910 ==== 
 * signature: undefined4 __stdcall FUN_004a0910(int param_1, int param_2)
 * body: 004a0910-004a0ac7
 */

undefined4 FUN_004a0910(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ushort local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  short local_1a;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  
  local_1e = *(undefined2 *)(param_1 + 0xc);
  local_1c = *(undefined2 *)(param_1 + 8);
  local_1a = *(short *)(param_1 + 0x54);
  local_18 = *(undefined4 *)(param_1 + 0x58);
  local_14 = *(int *)(param_1 + 0x5c);
  bVar1 = false;
  local_10 = *(undefined4 *)(param_1 + 0x60);
  if (local_1a != 8) {
    if (local_1a == 0x10) {
      if ((local_14 != 0x7e0) && (local_14 != 0x3e0)) goto LAB_004a0976;
    }
    else if (local_1a != 0x20) goto LAB_004a0976;
  }
  bVar1 = true;
LAB_004a0976:
  local_20 = 2;
  if (bVar1) {
    local_20 = 3;
  }
  if (local_1a < 9) {
    local_20 = local_20 | 4;
  }
  local_c = param_2;
  puVar11 = *(undefined4 **)(param_2 + 0x10);
  if (puVar11 != *(undefined4 **)(param_2 + 0x14)) {
    if (puVar11 != (undefined4 *)0x0) {
      puVar9 = &local_20;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *(undefined4 *)puVar9;
        puVar9 = puVar9 + 2;
        puVar11 = puVar11 + 1;
      }
    }
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 0x20;
    return 1;
  }
  uVar5 = (int)puVar11 - *(int *)(param_2 + 0xc);
  if ((uVar5 & 0xffffffe0) == 0) {
    iVar7 = 0x80;
  }
  else {
    iVar7 = ((int)uVar5 >> 5) << 1;
  }
  puVar6 = operator_new(iVar7 * 0x20);
  puVar12 = *(undefined4 **)(param_2 + 0xc);
  puVar4 = puVar6;
  while (puVar3 = puVar4, puVar2 = puVar12, puVar2 != puVar11) {
    puVar12 = puVar2 + 8;
    puVar4 = puVar3 + 8;
    if (puVar3 != (undefined4 *)0x0) {
      puVar10 = puVar2;
      puVar13 = puVar3;
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar13 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar13 = puVar13 + 1;
      }
    }
  }
  if (puVar6 + ((int)puVar11 - *(int *)(param_2 + 0xc) >> 5) * 8 != (undefined4 *)0x0) {
    puVar9 = &local_20;
    puVar12 = puVar6 + ((int)puVar11 - *(int *)(param_2 + 0xc) >> 5) * 8;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = *(undefined4 *)puVar9;
      puVar9 = puVar9 + 2;
      puVar12 = puVar12 + 1;
    }
  }
  puVar12 = *(undefined4 **)(param_2 + 0x10);
  puVar4 = puVar6 + (((int)puVar11 - *(int *)(param_2 + 0xc) >> 5) + 1) * 8;
  while (puVar3 = puVar4, puVar2 = puVar11, puVar2 != puVar12) {
    puVar11 = puVar2 + 8;
    puVar4 = puVar3 + 8;
    if (puVar3 != (undefined4 *)0x0) {
      puVar10 = puVar2;
      puVar13 = puVar3;
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar13 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar13 = puVar13 + 1;
      }
    }
  }
  FUN_007dd9e0(*(LPVOID *)(param_2 + 0xc));
  *(undefined4 **)(param_2 + 0x14) = puVar6 + iVar7 * 8;
  iVar7 = *(int *)(param_2 + 0xc);
  *(undefined4 **)(param_2 + 0xc) = puVar6;
  *(undefined4 **)(param_2 + 0x10) = puVar6 + ((*(int *)(param_2 + 0x10) - iVar7 >> 5) + 1) * 8;
  return 1;
}


