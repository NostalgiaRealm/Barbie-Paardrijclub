
/* ==== relocation_candidate_003004da @ 003004da ==== 
 * signature: undefined relocation_candidate_003004da(void)
 * body: 003004da-003004f9
 */

undefined4 relocation_candidate_003004da(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))();
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}


