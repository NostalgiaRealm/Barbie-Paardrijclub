
/* ==== relocation_candidate_00306210 @ 00306210 ==== 
 * signature: undefined relocation_candidate_00306210(void)
 * body: 00306210-00306235
 */

undefined4 relocation_candidate_00306210(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 4))
                    ((int *)**(undefined4 **)(param_1 + 0x10));
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


