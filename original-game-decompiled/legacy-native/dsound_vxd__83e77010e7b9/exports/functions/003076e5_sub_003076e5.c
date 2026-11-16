
/* ==== sub_003076e5 @ 003076e5 ==== 
 * signature: undefined sub_003076e5(void)
 * body: 003076e5-0030780a
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 sub_003076e5(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte bVar9;
  int aiStack_1ffc [2033];
  undefined4 local_2c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar9 = 0;
  local_8 = *param_1 - 1;
  piVar5 = (int *)&stack0xffffffc8;
  if (local_8 < 9) {
    iVar6 = local_8 * 0x78;
    pbVar1 = BYTE_ARRAY_0010029c + iVar6 + 0x13c;
    if (*(int *)pbVar1 != 0) {
      piVar5 = aiStack_1ffc + 0x7f0;
      aiStack_1ffc[0x7f0] = *(int *)pbVar1;
      relocation_candidate_001033e4();
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
    }
    if ((BYTE_ARRAY_0010029c[iVar6 + 0x11c] & 0x10) == 0) {
      puVar7 = (undefined4 *)(&stack0xffffffdc + (uint)bVar9 * -8 + (uint)bVar9 * -8);
      *(undefined4 *)((int)&stack0xffffffd8 + (uint)bVar9 * 0xfffffffe * 4) = 0;
      *puVar7 = 0;
      puVar7[(uint)bVar9 * -2 + 1] = 0;
      (puVar7 + (uint)bVar9 * -2 + 1)[(uint)bVar9 * -2 + 1] = 0;
      local_2c = 0x14;
      *(undefined4 *)((int)piVar5 + -4) = 0;
      *(undefined4 **)((int)piVar5 + -8) = &stack0xffffffd4;
      *(undefined4 *)((int)piVar5 + -0xc) = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x120);
      *(undefined4 *)((int)piVar5 + -0x10) = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x160);
      *(undefined4 *)((int)piVar5 + -0x14) = 0x30774d;
      relocation_candidate_00100ee4();
    }
    pbVar1 = BYTE_ARRAY_0010029c + iVar6 + 0x124;
    puVar4 = (undefined1 *)piVar5;
    if (*(int *)pbVar1 != -1) {
      while( true ) {
        *(int *)(puVar4 + -4) = *(int *)pbVar1;
        *(undefined4 *)(puVar4 + -8) = 0x307762;
        iVar3 = relocation_candidate_00103344();
        if (iVar3 == 0) break;
        local_10 = local_8 + 1;
        *(undefined1 **)(puVar4 + -8) = local_14;
        *(undefined4 *)(puVar4 + -0xc) = 4;
        *(undefined1 **)(puVar4 + -0x10) = local_18;
        *(undefined4 *)(puVar4 + -0x14) = 8;
        *(int **)(puVar4 + -0x18) = &local_10;
        *(undefined4 *)(puVar4 + -0x1c) = 0x307785;
        local_c = iVar3;
        sub_00306d3f();
        puVar4 = puVar4 + -4;
      }
      piVar5 = (int *)(puVar4 + -8);
      *(int *)(puVar4 + -8) = *(int *)pbVar1;
      *(undefined4 *)(puVar4 + -0xc) = 0x307791;
      relocation_candidate_0010339c();
    }
    if (*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x150) != 0) {
      *(undefined4 *)((int)piVar5 + -4) = 0;
      *(undefined4 *)((int)piVar5 + -8) = 0x80;
      *(uint *)((int)piVar5 + -0xc) = local_8;
      *(undefined4 *)((int)piVar5 + -0x10) = 0x3077a9;
      relocation_candidate_00100e2a();
    }
    iVar3 = *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x154);
    while (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x14);
      *(undefined4 *)((int)piVar5 + -4) = 0;
      *(int *)((int)piVar5 + -8) = iVar3;
      *(undefined4 *)((int)piVar5 + -0xc) = 0x3077c1;
      relocation_candidate_0010332c();
      iVar3 = iVar2;
    }
    iVar3 = *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128);
    if (iVar3 != 0) {
      *(undefined4 *)((int)piVar5 + -4) = 0;
      *(int *)((int)piVar5 + -8) = iVar3;
      *(undefined4 *)((int)piVar5 + -0xc) = 0x3077dd;
      relocation_candidate_0010332c();
      pbVar8 = BYTE_ARRAY_0010029c + iVar6 + 0x128;
      pbVar8[0] = 0;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
    }
    pbVar8 = BYTE_ARRAY_0010029c + iVar6 + 0x11c;
    for (iVar3 = 0x1e; iVar3 != 0; iVar3 = iVar3 + -1) {
      pbVar8[0] = 0;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      pbVar8 = pbVar8 + ((uint)bVar9 * -2 + 1) * 4;
    }
    pbVar8 = BYTE_ARRAY_0010029c + iVar6 + 0x130;
    pbVar8[0] = 0xff;
    pbVar8[1] = 0xff;
    pbVar8[2] = 0xff;
    pbVar8[3] = 0xff;
    pbVar1[0] = 0xff;
    pbVar1[1] = 0xff;
    pbVar1[2] = 0xff;
    pbVar1[3] = 0xff;
  }
  return 0;
}


