
/* ==== relocation_candidate_0030100c @ 0030100c ==== 
 * signature: undefined relocation_candidate_0030100c(void)
 * body: 0030100c-0030102d
 */

undefined4 relocation_candidate_0030100c(void)

{
  undefined4 uVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (*(int *)(in_ECX + 0xc) == 0) {
    uVar1 = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc) = 0;
    if (*(int *)(in_ECX + 0x20) != 0) {
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))();
    }
    uVar1 = 1;
  }
  return uVar1;
}


