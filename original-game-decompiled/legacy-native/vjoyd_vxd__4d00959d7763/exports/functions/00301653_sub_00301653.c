
/* ==== sub_00301653 @ 00301653 ==== 
 * signature: undefined sub_00301653(void)
 * body: 00301653-003017db
 */

int sub_00301653(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x10000;
  local_10 = -0x7fffbffb;
  local_c = 1;
  puVar9 = (undefined4 *)0x0;
  for (puVar2 = DAT_00400128; puVar4 = DAT_00400128, puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    if ((puVar2[2] == 0) && (puVar2[7] == 0)) {
      local_c = 0;
      break;
    }
  }
  for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
    if ((((puVar4[2] == 0) && (puVar4[7] == 0)) && (puVar4[4] == 1)) && ((uint)puVar4[6] < local_8))
    {
      puVar9 = puVar4;
      local_8 = puVar4[6];
    }
  }
  if (puVar9 == (undefined4 *)0x0) {
    return -0x7fffbffb;
  }
  puStack_34 = (undefined4 *)0x0;
  iVar7 = param_1 * 0x18;
  iStack_38 = 0;
  pbVar1 = BYTE_ARRAY_00100000 + iVar7 + 0xecc;
  uStack_3c = puVar9[1];
  iStack_40 = puVar9[5];
  iVar5 = (*(code *)**(undefined4 **)pbVar1)(1);
  if (iVar5 != 0) {
    if (iVar5 == 1) goto LAB_00301720;
    if (((local_c != 0) && (0x1ff < local_8)) && (local_8 < 0x210)) {
      iVar5 = 1;
    }
  }
  if ((iVar5 != 1) && (iVar5 != 0)) {
    return local_10;
  }
LAB_00301720:
  if ((BYTE_ARRAY_00100000[iVar7 + 0xec0] & 0x80) == 0) {
    puStack_34 = (undefined4 *)0x1;
    iStack_38 = param_1;
    uStack_3c = 0x30176e;
    uVar6 = (**(code **)(*(int *)pbVar1 + 0xc))();
    local_10 = ~uVar6 << 0x1f;
  }
  else {
    local_24 = 0x18;
    puVar2 = *(undefined4 **)(BYTE_ARRAY_00100000 + iVar7 + 0xec8);
    local_20 = 1;
    local_1c = *puVar2;
    local_18 = puVar9[1];
    local_14 = puVar2[1];
    local_10 = puVar2[2];
    puStack_34 = &local_24;
    iStack_38 = param_1;
    uStack_3c = 0x301762;
    local_10 = (**(code **)(*(int *)pbVar1 + 8))();
  }
  piVar8 = &iStack_38;
  if (local_10 < 0) {
    if ((BYTE_ARRAY_00100000[iVar7 + 0xec0] & 0x80) == 0) {
      uStack_3c = 0;
      piVar8 = &iStack_40;
      iStack_40 = param_1;
      (**(code **)(*(int *)pbVar1 + 0xc))();
    }
    *(undefined4 *)((int)piVar8 + -4) = 0;
    puVar2 = *(undefined4 **)pbVar1;
    *(undefined4 *)((int)piVar8 + -8) = 0;
    *(undefined4 *)((int)piVar8 + -0xc) = puVar9[1];
    *(undefined4 *)((int)piVar8 + -0x10) = 1;
    *(undefined4 *)((int)piVar8 + -0x14) = 2;
    pcVar3 = (code *)*puVar2;
    *(undefined4 *)((int)piVar8 + -0x18) = 0x3017cf;
    (*pcVar3)();
  }
  else {
    puVar9[8] = 1;
    puVar9[7] = *(undefined4 *)(**(int **)(BYTE_ARRAY_00100000 + iVar7 + 0xec4) + 0xc);
    BYTE_ARRAY_00100000[iVar7 + 0xec3] = BYTE_ARRAY_00100000[iVar7 + 0xec3] | 0xa0;
    local_10 = 0;
    *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + iVar7 + 0xec8) + 0x24) = puVar9[1];
  }
  return local_10;
}


