
/* ==== relocation_candidate_003002d1 @ 003002d1 ==== 
 * signature: undefined relocation_candidate_003002d1(void)
 * body: 003002d1-003002f3
 */

undefined4 relocation_candidate_003002d1(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x18))
            ((*(undefined4 **)(param_1 + 0x10))[1]);
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}


