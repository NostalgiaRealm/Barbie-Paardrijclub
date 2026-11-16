
/* ==== relocation_candidate_003002ae @ 003002ae ==== 
 * signature: undefined relocation_candidate_003002ae(void)
 * body: 003002ae-003002d0
 */

undefined4 relocation_candidate_003002ae(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x14))
            ((*(undefined4 **)(param_1 + 0x10))[1]);
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}


