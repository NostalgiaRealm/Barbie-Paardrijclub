
/* ==== relocation_candidate_0030026e @ 0030026e ==== 
 * signature: undefined relocation_candidate_0030026e(void)
 * body: 0030026e-0030028d
 */

undefined4 relocation_candidate_0030026e(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0xc))();
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}


