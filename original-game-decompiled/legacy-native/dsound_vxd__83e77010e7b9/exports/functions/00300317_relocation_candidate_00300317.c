
/* ==== relocation_candidate_00300317 @ 00300317 ==== 
 * signature: undefined relocation_candidate_00300317(void)
 * body: 00300317-00300339
 */

undefined4 relocation_candidate_00300317(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x20))
            ((*(undefined4 **)(param_1 + 0x10))[1]);
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}


