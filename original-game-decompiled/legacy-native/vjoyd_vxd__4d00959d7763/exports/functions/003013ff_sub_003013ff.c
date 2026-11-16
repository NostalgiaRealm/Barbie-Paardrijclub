
/* ==== sub_003013ff @ 003013ff ==== 
 * signature: undefined sub_003013ff(void)
 * body: 003013ff-003014ee
 */

int sub_003013ff(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar5 = -0x7fffbffb;
  local_8 = -0x7fffbffb;
  puVar8 = &stack0xffffffd4;
  iVar7 = param_1 * 0x18;
  puVar1 = (uint *)(BYTE_ARRAY_00100000 + iVar7 + 0xec0);
  if ((*puVar1 & 0x40000) == 0) {
    iVar5 = local_8;
    puVar4 = DAT_00400128;
    if ((*puVar1 & 0x80) != 0) {
      local_20 = 0x18;
      puVar2 = *(undefined4 **)(BYTE_ARRAY_00100000 + iVar7 + 0xec8);
      local_1c = 1;
      local_18 = *puVar2;
      local_10 = puVar2[1];
      local_c = puVar2[2];
    }
    for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
      puVar9 = puVar8;
      local_8 = iVar5;
      if (((puVar4[4] == 1) && (puVar4[7] != 0)) &&
         (*(int *)(**(int **)(BYTE_ARRAY_00100000 + iVar7 + 0xec4) + 0xc) == puVar4[7])) {
        if ((*puVar1 & 0x80) == 0) {
          *(undefined4 *)(puVar8 + -4) = 1;
          iVar5 = *(int *)(BYTE_ARRAY_00100000 + iVar7 + 0xecc);
          *(int *)(puVar8 + -8) = param_1;
          pcVar3 = *(code **)(iVar5 + 0xc);
          *(undefined4 *)(puVar8 + -0xc) = 0x3014a9;
          uVar6 = (*pcVar3)();
          local_8 = ~uVar6 << 0x1f;
        }
        else {
          local_14 = puVar4[1];
          *(undefined4 **)(puVar8 + -4) = &local_20;
          iVar5 = *(int *)(BYTE_ARRAY_00100000 + iVar7 + 0xecc);
          *(int *)(puVar8 + -8) = param_1;
          pcVar3 = *(code **)(iVar5 + 8);
          *(undefined4 *)(puVar8 + -0xc) = 0x301499;
          local_8 = (*pcVar3)();
        }
        puVar9 = puVar8 + -8;
        if (-1 < local_8) {
          puVar4[8] = puVar4[8] + 1;
          *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + iVar7 + 0xec8) + 0x24) = puVar4[1];
          BYTE_ARRAY_00100000[iVar7 + 0xec3] = BYTE_ARRAY_00100000[iVar7 + 0xec3] | 0xa0;
          return local_8;
        }
        if ((*puVar1 & 0x80) == 0) {
          *(undefined4 *)(puVar8 + -0xc) = 0;
          iVar5 = *(int *)(BYTE_ARRAY_00100000 + iVar7 + 0xecc);
          puVar9 = puVar8 + -0x10;
          *(int *)(puVar8 + -0x10) = param_1;
          pcVar3 = *(code **)(iVar5 + 0xc);
          *(undefined4 *)(puVar8 + -0x14) = 0x3014ca;
          (*pcVar3)();
        }
      }
      puVar8 = puVar9;
      iVar5 = local_8;
    }
  }
  return iVar5;
}


