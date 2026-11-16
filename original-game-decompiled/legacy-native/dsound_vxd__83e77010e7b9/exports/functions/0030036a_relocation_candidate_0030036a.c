
/* ==== relocation_candidate_0030036a @ 0030036a ==== 
 * signature: undefined relocation_candidate_0030036a(void)
 * body: 0030036a-00300389
 */

undefined4 relocation_candidate_0030036a(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x28))();
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}


