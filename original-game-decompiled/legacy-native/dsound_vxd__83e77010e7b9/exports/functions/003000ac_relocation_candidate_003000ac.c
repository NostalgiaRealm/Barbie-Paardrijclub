
/* ==== relocation_candidate_003000ac @ 003000ac ==== 
 * signature: undefined relocation_candidate_003000ac(void)
 * body: 003000ac-003000c9
 */

void relocation_candidate_003000ac(undefined4 param_1)

{
  int *piVar1;
  int *in_ECX;
  undefined4 unaff_retaddr;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(in_ECX[8] + 0x3c);
  (**(code **)(*in_ECX + 0xc))(param_1);
  (**(code **)(*piVar1 + 0x14))(piVar1,unaff_retaddr);
  return;
}


