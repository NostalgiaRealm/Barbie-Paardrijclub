
/* ==== relocation_candidate_0030044f @ 0030044f ==== 
 * signature: undefined relocation_candidate_0030044f(void)
 * body: 0030044f-00300471
 */

undefined4 relocation_candidate_0030044f(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0xc))
            ((*(undefined4 **)(param_1 + 0x10))[1]);
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}


