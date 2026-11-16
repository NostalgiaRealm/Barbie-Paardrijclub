
/* ==== relocation_candidate_0030614b @ 0030614b ==== 
 * signature: undefined relocation_candidate_0030614b(void)
 * body: 0030614b-0030617f
 */

undefined4 relocation_candidate_0030614b(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  relocation_candidate_00200064(*puVar1,puVar1[1],puVar1[2]);
  *puVar2 = 1;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


