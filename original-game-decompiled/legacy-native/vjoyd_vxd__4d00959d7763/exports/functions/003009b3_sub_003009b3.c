
/* ==== sub_003009b3 @ 003009b3 ==== 
 * signature: undefined sub_003009b3(void)
 * body: 003009b3-00300ce2
 */

undefined4 sub_003009b3(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(*DAT_0040012c + 4) = 1;
  *(uint *)*DAT_0040012c = *(uint *)(param_1 + 8) & 0x70306 | 0x80;
  uVar2 = relocation_candidate_00200000(0x38,0x201);
  *(undefined4 *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) = uVar2;
  if (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) != 0) {
    *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0x28)
         = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0x2c)
         = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0x30)
         = *(undefined4 *)(param_1 + 0x18);
    piVar5 = (int *)(param_1 + 0x1c);
    if (((int *)*piVar5 != (int *)0x0) && (*(int *)*piVar5 == 0x14)) {
      if ((*(uint *)(param_1 + 8) & 1) == 0) {
        **(undefined4 **)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) = 0;
      }
      else {
        iVar4 = BYTE_ARRAY_00100000._0_4_ * 0x18;
        *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0xec0) =
             *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0xec0) | 1;
        **(undefined4 **)(BYTE_ARRAY_00100000 + iVar4 + 0xec8) = *(undefined4 *)(*piVar5 + 8);
      }
      if (*(int *)(*piVar5 + 0xc) != 0) {
        *(undefined4 *)
         (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0xc) =
             *(undefined4 *)(*(int *)(*piVar5 + 0xc) + 8);
        *(undefined4 *)
         (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0x10) =
             *(undefined4 *)(*(int *)(*piVar5 + 0xc) + 4);
        *(undefined4 *)
         (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 8) =
             **(undefined4 **)(*piVar5 + 0xc);
      }
    }
    piVar5 = (int *)(param_1 + 0x20);
    if (((int *)*piVar5 == (int *)0x0) || (*(int *)*piVar5 != 0x18)) {
      DAT_0040012c[1] = (int)&PTR_relocation_candidate_003004b9_00400130;
    }
    else {
      iVar4 = relocation_candidate_00200000(0x14,0x200);
      DAT_0040012c[1] = iVar4;
      iVar4 = DAT_0040012c[1];
      if (iVar4 == 0) {
        DAT_0040012c[1] = (int)&PTR_relocation_candidate_003004b9_00400130;
      }
      else {
        puVar3 = *(undefined **)(*piVar5 + 4);
        if (*(undefined **)(*piVar5 + 4) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_003004a1_00400134;
        }
        *(undefined **)(iVar4 + 4) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 8);
        if (*(undefined **)(*piVar5 + 8) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_003004b9_00400130;
        }
        *(undefined **)DAT_0040012c[1] = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0xc);
        if (*(undefined **)(*piVar5 + 0xc) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_00300499_00400138;
        }
        *(undefined **)(DAT_0040012c[1] + 8) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0x10);
        if (*(undefined **)(*piVar5 + 0x10) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_003004a1_0040013c;
        }
        *(undefined **)(DAT_0040012c[1] + 0xc) = puVar3;
        if (*(int *)(*piVar5 + 0x14) == 0) {
          *(undefined **)(DAT_0040012c[1] + 0x10) = PTR_relocation_candidate_003004a1_00400140;
        }
        else {
          *(int *)(DAT_0040012c[1] + 0x10) = *(int *)(*piVar5 + 0x14);
        }
      }
    }
    piVar5 = (int *)(param_1 + 0x24);
    if (((int *)*piVar5 == (int *)0x0) || (*(int *)*piVar5 != 0x24)) {
      DAT_0040012c[2] = (int)&PTR_relocation_candidate_00300499_00400160;
    }
    else {
      iVar4 = relocation_candidate_00200000(0x20,0x200);
      DAT_0040012c[2] = iVar4;
      piVar1 = (int *)DAT_0040012c[2];
      if (piVar1 == (int *)0x0) {
        DAT_0040012c[2] = (int)&PTR_relocation_candidate_00300499_00400160;
      }
      else {
        puVar3 = *(undefined **)(*piVar5 + 4);
        if (*(undefined **)(*piVar5 + 4) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_00300499_00400160;
        }
        *piVar1 = (int)puVar3;
        puVar3 = *(undefined **)(*piVar5 + 8);
        if (*(undefined **)(*piVar5 + 8) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_00300499_00400164;
        }
        *(undefined **)(DAT_0040012c[2] + 4) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0xc);
        if (*(undefined **)(*piVar5 + 0xc) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_00300499_00400168;
        }
        *(undefined **)(DAT_0040012c[2] + 8) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0x10);
        if (*(undefined **)(*piVar5 + 0x10) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_003004b1_0040016c;
        }
        *(undefined **)(DAT_0040012c[2] + 0xc) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0x14);
        if (*(undefined **)(*piVar5 + 0x14) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_00300499_00400170;
        }
        *(undefined **)(DAT_0040012c[2] + 0x10) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0x18);
        if (*(undefined **)(*piVar5 + 0x18) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_003004a9_00400174;
        }
        *(undefined **)(DAT_0040012c[2] + 0x14) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0x1c);
        if (*(undefined **)(*piVar5 + 0x1c) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_00300499_00400178;
        }
        *(undefined **)(DAT_0040012c[2] + 0x18) = puVar3;
        if (*(int *)(*piVar5 + 0x20) == 0) {
          *(undefined **)(DAT_0040012c[2] + 0x1c) = PTR_relocation_candidate_003004a1_0040017c;
        }
        else {
          *(int *)(DAT_0040012c[2] + 0x1c) = *(int *)(*piVar5 + 0x20);
        }
      }
    }
  }
  return 0;
}


