
/* ==== relocation_candidate_003000dd @ 003000dd ==== 
 * signature: undefined relocation_candidate_003000dd(void)
 * body: 003000dd-003000e9
 */

void relocation_candidate_003000dd(void)

{
  int *piVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(*(int *)(in_ECX + 0x20) + 0x3c);
  (**(code **)(*piVar1 + 0x2c))(piVar1);
  return;
}


