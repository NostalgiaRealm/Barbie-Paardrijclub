
/* ==== relocation_candidate_003057a6 @ 003057a6 ==== 
 * signature: undefined relocation_candidate_003057a6(void)
 * body: 003057a6-003057d0
 */

undefined4 relocation_candidate_003057a6(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = sub_003065d7(**(undefined4 **)(param_1 + 0x10),(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


