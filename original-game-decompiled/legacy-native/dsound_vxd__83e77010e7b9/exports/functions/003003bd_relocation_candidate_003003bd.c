
/* ==== relocation_candidate_003003bd @ 003003bd ==== 
 * signature: undefined relocation_candidate_003003bd(void)
 * body: 003003bd-003003df
 */

undefined4 relocation_candidate_003003bd(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  sub_00300568(**(undefined4 **)(param_1 + 0x10));
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}


