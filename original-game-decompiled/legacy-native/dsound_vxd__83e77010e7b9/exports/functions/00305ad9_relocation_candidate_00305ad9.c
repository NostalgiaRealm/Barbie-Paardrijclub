
/* ==== relocation_candidate_00305ad9 @ 00305ad9 ==== 
 * signature: undefined relocation_candidate_00305ad9(void)
 * body: 00305ad9-00305b3d
 */

undefined4 relocation_candidate_00305ad9(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(param_1 + 0x18);
  uVar2 = **(uint **)(param_1 + 0x10);
  iVar3 = ((*(uint **)(param_1 + 0x10))[1] - (uVar2 & 0xfffff000)) + 0xfff + uVar2;
  iVar3 = relocation_candidate_0020001c(0x80060000,(int)(iVar3 + (iVar3 >> 0x1f & 0xfffU)) >> 0xc,8)
  ;
  if ((iVar3 == -1) || (iVar3 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (iVar3 - (uVar2 & 0xfffff000)) + uVar2;
  }
  *piVar1 = iVar3;
  **(int **)(param_1 + 0x20) = (int)piVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


