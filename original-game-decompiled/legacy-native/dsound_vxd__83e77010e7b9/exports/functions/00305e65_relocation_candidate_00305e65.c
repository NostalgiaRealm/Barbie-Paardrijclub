
/* ==== relocation_candidate_00305e65 @ 00305e65 ==== 
 * signature: undefined relocation_candidate_00305e65(void)
 * body: 00305e65-00305ed3
 */

undefined4 relocation_candidate_00305e65(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x10);
  piVar2 = *(int **)(param_1 + 0x18);
  uVar3 = *puVar1;
  uVar4 = puVar1[3];
  iVar5 = (puVar1[1] - (uVar3 & 0xfffff000)) + 0xfff + uVar3;
  iVar5 = relocation_candidate_0020002c
                    (uVar3 >> 0xc,(int)(iVar5 + (iVar5 >> 0x1f & 0xfffU)) >> 0xc,puVar1[2]);
  if (iVar5 != 0) {
    relocation_candidate_00200014(uVar4,0);
  }
  *piVar2 = iVar5;
  **(int **)(param_1 + 0x20) = (int)piVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


