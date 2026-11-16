
/* ==== relocation_candidate_0030028e @ 0030028e ==== 
 * signature: undefined relocation_candidate_0030028e(void)
 * body: 0030028e-003002ad
 */

undefined4 relocation_candidate_0030028e(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x10))();
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}


