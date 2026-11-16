
/* ==== relocation_candidate_00305bd4 @ 00305bd4 ==== 
 * signature: undefined relocation_candidate_00305bd4(void)
 * body: 00305bd4-00305c28
 */

undefined4 relocation_candidate_00305bd4(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x18);
  uVar2 = **(uint **)(param_1 + 0x10);
  iVar3 = ((*(uint **)(param_1 + 0x10))[1] - (uVar2 & 0xfffff000)) + 0xfff + uVar2;
  iVar3 = relocation_candidate_00200024
                    (uVar2 >> 0xc,(int)(iVar3 + (iVar3 >> 0x1f & 0xfffU)) >> 0xc,0);
  *puVar1 = (uint)(iVar3 != 0);
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


