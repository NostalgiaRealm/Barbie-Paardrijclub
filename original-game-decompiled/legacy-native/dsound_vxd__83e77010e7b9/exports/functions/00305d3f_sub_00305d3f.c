
/* ==== sub_00305d3f @ 00305d3f ==== 
 * signature: undefined sub_00305d3f(void)
 * body: 00305d3f-00305e64
 */

undefined4 sub_00305d3f(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x10);
  puVar2 = *(uint **)(param_1 + 0x18);
  uVar3 = *puVar1;
  puVar4 = (undefined4 *)puVar1[4];
  uVar5 = puVar1[2];
  puVar6 = (uint *)puVar1[3];
  uVar9 = uVar3 >> 0xc;
  iVar7 = (puVar1[1] - (uVar3 & 0xfffff000)) + 0xfff + uVar3;
  iVar7 = (int)(iVar7 + (iVar7 >> 0x1f & 0xfffU)) >> 0xc;
  *puVar6 = 0;
  uVar8 = relocation_candidate_00200008(0,0,0xffffff,puVar6,uVar5 | 0xe);
  uVar8 = relocation_candidate_00200000
                    (((int)(iVar7 + -1 + (iVar7 + -1 >> 0x1f & 0x3ffU)) >> 10) + 1,1,uVar8);
  *puVar4 = uVar8;
  local_8 = (uint)(*puVar6 != 0);
  if (local_8 != 0) {
    *puVar6 = *puVar6 & 0xfffff000;
    local_8 = relocation_candidate_0020003c(uVar9,iVar7,uVar5);
    if (local_8 == 0) {
      relocation_candidate_00200014(*puVar4,0);
      *puVar4 = 0;
      *puVar6 = 0;
    }
  }
  if (local_8 != 0) {
    local_8 = relocation_candidate_00200034(uVar9,iVar7,*puVar4,0);
    if (local_8 == 0) {
      relocation_candidate_0020002c(uVar9,iVar7,uVar5);
      relocation_candidate_00200014(*puVar4,0);
      *puVar4 = 0;
      *puVar6 = 0;
    }
  }
  *puVar2 = local_8;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


