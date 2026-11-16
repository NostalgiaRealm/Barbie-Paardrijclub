
/* ==== relocation_candidate_0030104a @ 0030104a ==== 
 * signature: undefined relocation_candidate_0030104a(void)
 * body: 0030104a-00301066
 */

void relocation_candidate_0030104a(void)

{
  int iVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(in_ECX + 0x20) = 0;
  iVar1 = sub_00301226();
  if (iVar1 != 0) {
    (**(code **)(**(int **)(in_ECX + 4) + 0x1c))();
  }
  return;
}


