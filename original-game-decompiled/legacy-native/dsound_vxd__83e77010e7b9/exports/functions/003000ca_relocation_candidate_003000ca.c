
/* ==== relocation_candidate_003000ca @ 003000ca ==== 
 * signature: undefined relocation_candidate_003000ca(void)
 * body: 003000ca-003000dc
 */

void relocation_candidate_003000ca(void)

{
  int *piVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(*(int *)(in_ECX + 0x20) + 0x3c);
  (**(code **)(*piVar1 + 0x28))(piVar1,0,0,1);
  return;
}


