
/* ==== relocation_candidate_00305d0f @ 00305d0f ==== 
 * signature: undefined relocation_candidate_00305d0f(void)
 * body: 00305d0f-00305d3e
 */

undefined4 relocation_candidate_00305d0f(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = relocation_candidate_00200014(**(uint **)(param_1 + 0x10) & 0xfffff000,0);
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


