
/* ==== relocation_candidate_00305a6c @ 00305a6c ==== 
 * signature: undefined relocation_candidate_00305a6c(void)
 * body: 00305a6c-00305a96
 */

undefined4 relocation_candidate_00305a6c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = relocation_candidate_00100d29
                    (**(undefined4 **)(param_1 + 0x10),(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


