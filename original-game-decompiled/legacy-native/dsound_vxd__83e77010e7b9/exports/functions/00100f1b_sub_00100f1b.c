
/* ==== sub_00100f1b @ 00100f1b ==== 
 * signature: undefined sub_00100f1b(void)
 * body: 00100f1b-00100fcb
 */

void sub_00100f1b(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int aiStack_24 [5];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)&stack0xfffffff0;
  iVar6 = param_1 * 0x78;
  if (*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x124) != -1) {
    piVar5 = aiStack_24 + 4;
    aiStack_24[4] = *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x124);
    iVar2 = relocation_candidate_00103344();
    piVar1 = aiStack_24 + 4;
    while (iVar2 != 0) {
      if (*(int *)(iVar2 + 100) != 0) {
        *(undefined4 *)(iVar2 + 100) = 0;
        *(int *)((int)piVar1 + -4) = iVar2 + 4;
        *(undefined4 *)((int)piVar1 + -8) = 0x100;
        *(int *)((int)piVar1 + -0xc) = param_1;
        *(undefined4 *)((int)piVar1 + -0x10) = 0x100f59;
        relocation_candidate_00100e2a();
      }
      *(int *)((int)piVar1 + -4) = iVar2;
      piVar5 = (int *)((int)piVar1 + -8);
      *(undefined4 *)((int)piVar1 + -8) = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x124);
      *(undefined4 *)((int)piVar1 + -0xc) = 0x100f68;
      iVar2 = relocation_candidate_00103334();
      piVar1 = (int *)((int)piVar1 + -8);
    }
  }
  if ((*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128) != 0) &&
     (uVar4 = 0, *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x134) != 0)) {
    iVar2 = 0;
    do {
      piVar1 = (int *)(*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128) + 0xb0 + iVar2);
      if (*piVar1 != 0) {
        *(int *)((int)piVar5 + -4) = param_1;
        *(uint *)((int)piVar5 + -8) = uVar4;
        *piVar1 = 0;
        *(undefined4 *)((int)piVar5 + -0xc) = 0x100fa4;
        uVar3 = relocation_candidate_00100dbe();
        *(undefined4 *)((int)piVar5 + -4) = uVar3;
        *(undefined4 *)((int)piVar5 + -8) = 0x200;
        *(int *)((int)piVar5 + -0xc) = param_1;
        *(undefined4 *)((int)piVar5 + -0x10) = 0x100fb5;
        relocation_candidate_00100e2a();
      }
      iVar2 = iVar2 + 0xb4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x134));
  }
  return;
}


