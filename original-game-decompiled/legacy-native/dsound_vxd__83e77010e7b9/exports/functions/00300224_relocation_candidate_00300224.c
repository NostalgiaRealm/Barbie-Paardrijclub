
/* ==== relocation_candidate_00300224 @ 00300224 ==== 
 * signature: undefined relocation_candidate_00300224(void)
 * body: 00300224-00300248
 */

undefined4 relocation_candidate_00300224(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 4))();
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


