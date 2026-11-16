
/* ==== relocation_candidate_00306180 @ 00306180 ==== 
 * signature: undefined relocation_candidate_00306180(void)
 * body: 00306180-003061ab
 */

undefined4 relocation_candidate_00306180(int param_1)

{
  undefined4 *puVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  relocation_candidate_0020006c(**(undefined4 **)(param_1 + 0x10));
  *puVar1 = 1;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


