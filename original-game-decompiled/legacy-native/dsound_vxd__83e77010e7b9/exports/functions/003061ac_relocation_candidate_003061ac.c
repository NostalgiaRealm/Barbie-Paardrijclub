
/* ==== relocation_candidate_003061ac @ 003061ac ==== 
 * signature: undefined relocation_candidate_003061ac(void)
 * body: 003061ac-003061e2
 */

undefined4 relocation_candidate_003061ac(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  relocation_candidate_00200074(**(undefined4 **)(param_1 + 0x10),&local_4);
  *puVar1 = local_4;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


