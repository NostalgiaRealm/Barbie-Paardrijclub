
/* ==== relocation_candidate_003004ba @ 003004ba ==== 
 * signature: undefined relocation_candidate_003004ba(void)
 * body: 003004ba-003004d9
 */

undefined4 relocation_candidate_003004ba(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x18))();
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}


