
/* ==== sub_0030360e @ 0030360e ==== 
 * signature: undefined sub_0030360e(void)
 * body: 0030360e-003037c6
 */

uint sub_0030360e(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  int local_54;
  undefined4 local_50;
  undefined1 local_4c [24];
  undefined4 local_34;
  undefined4 local_30;
  uint local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar6 = param_1 * 0x18;
  if ((BYTE_ARRAY_00100000[iVar6 + 0xec3] & 0x80) == 0) {
    local_c = 0x80004005;
  }
  else {
    local_8 = *param_2;
    puVar7 = &stack0xffffffa0;
    if ((((local_8 & 0x40) != 0) &&
        (uVar1 = *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec8) + 4),
        puVar7 = &stack0xffffffa0, (uVar1 & 2) != 0)) &&
       (puVar7 = &stack0xffffffa0, (uVar1 & 8) != 0)) {
      if ((uVar1 & 1) == 0) {
        local_8 = local_8 | 4;
      }
      else {
        local_8 = local_8 | 8;
      }
      local_8 = local_8 & 0xffffffbf;
      puVar7 = &stack0xffffffa0;
    }
    do {
      if ((BYTE_ARRAY_00100000[iVar6 + 0xec0] & 0x80) == 0) {
        local_34 = 0xffffffff;
        local_54 = param_1;
        if ((*param_2 & 0x10000) == 0) {
          *param_2 = 0;
          return 1;
        }
        iVar4 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec8);
        local_8 = local_8 & *(uint *)(iVar4 + 0x14);
        local_50 = *(undefined4 *)(iVar4 + 0x1c);
        *(int **)(puVar7 + -4) = &local_54;
        iVar3 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xecc);
        puVar8 = puVar7 + -8;
        *(undefined4 *)(puVar7 + -8) = *(undefined4 *)(iVar4 + 0x18);
        pcVar2 = *(code **)(iVar3 + 4);
        *(undefined4 *)(puVar7 + -0xc) = 0x3036c1;
        local_c = (*pcVar2)();
        if (local_c == 0xffffffff) {
          *(int *)(puVar7 + -0xc) = param_1;
          *(undefined4 *)(puVar7 + -0x10) = 0x3036d1;
          iVar4 = sub_00301ee6();
          if (iVar4 < 0) {
            local_c = 0;
          }
        }
        if (local_c == 0) {
          local_c = 0x80004005;
          puVar8 = puVar7 + -8;
        }
        else {
          *(undefined4 *)(puVar7 + -0xc) = 0x1c;
          *(undefined1 **)(puVar7 + -0x10) = local_4c;
          *(int *)(puVar7 + -0x14) = param_3;
          *(undefined4 *)(puVar7 + -0x18) = 0x3036fa;
          relocation_candidate_002000d4();
          *(undefined4 *)(param_3 + 0x28) = local_30;
        }
      }
      else {
        *(int *)(puVar7 + -4) = param_3;
        *(undefined4 *)(param_3 + 0x18) = 0xffffffff;
        *(uint **)(puVar7 + -8) = &local_8;
        iVar4 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xecc);
        *(int *)(puVar7 + -0xc) = param_1;
        pcVar2 = *(code **)(iVar4 + 4);
        *(undefined4 *)(puVar7 + -0x10) = 0x303683;
        local_c = (*pcVar2)();
        puVar8 = puVar7 + -0xc;
      }
      puVar7 = puVar8;
    } while (local_c == 0xffffffff);
    if (*(int *)(param_3 + 0x18) == -1) {
      if (((*param_2 & 0x40) != 0) &&
         (uVar1 = *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec8) + 4), (uVar1 & 2) != 0)) {
        iVar6 = param_1 * 200 + 0x1000dc;
        if ((uVar1 & 8) == 0) {
          *(int *)(puVar8 + -4) = iVar6;
          *(undefined4 *)(puVar8 + -8) = *(undefined4 *)(param_3 + 0x28);
          *(undefined4 *)(puVar8 + -0xc) = 0x303785;
          iVar6 = sub_003035d1();
          *(int *)(param_3 + 0x18) = iVar6;
          if (iVar6 != 0xffff) {
            local_8 = local_8 & 0xfffffbff;
          }
        }
        else {
          *(int *)(puVar8 + -4) = iVar6;
          if ((uVar1 & 1) == 0) {
            *(undefined4 *)(puVar8 + -8) = *(undefined4 *)(param_3 + 8);
            *(undefined4 *)(puVar8 + -0xc) = 0x30374f;
            uVar5 = sub_0030356c();
            *(undefined4 *)(param_3 + 0x18) = uVar5;
            local_8 = local_8 & 0xfffffffb;
          }
          else {
            *(undefined4 *)(puVar8 + -8) = *(undefined4 *)(param_3 + 0xc);
            *(undefined4 *)(puVar8 + -0xc) = 0x303770;
            uVar5 = sub_0030356c();
            *(undefined4 *)(param_3 + 0x18) = uVar5;
            local_8 = local_8 & 0xfffffff7;
          }
        }
        local_8 = local_8 | 0x40;
      }
    }
    else {
      local_8 = local_8 & 0xffffffbf;
    }
    uVar1 = *param_2;
    if ((local_8 != uVar1) &&
       (bVar9 = local_c == 0, *param_2 = local_8 & uVar1, local_c = uVar1, bVar9)) {
      local_c = 1;
    }
  }
  return local_c;
}


