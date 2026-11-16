
/* ==== relocation_candidate_0030049a @ 0030049a ==== 
 * signature: undefined relocation_candidate_0030049a(void)
 * body: 0030049a-003004b9
 */

undefined4 relocation_candidate_0030049a(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x14))();
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}


