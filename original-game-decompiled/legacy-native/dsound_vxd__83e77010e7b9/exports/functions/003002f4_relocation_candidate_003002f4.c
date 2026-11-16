
/* ==== relocation_candidate_003002f4 @ 003002f4 ==== 
 * signature: undefined relocation_candidate_003002f4(void)
 * body: 003002f4-00300316
 */

undefined4 relocation_candidate_003002f4(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))
            ((*(undefined4 **)(param_1 + 0x10))[1]);
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}


