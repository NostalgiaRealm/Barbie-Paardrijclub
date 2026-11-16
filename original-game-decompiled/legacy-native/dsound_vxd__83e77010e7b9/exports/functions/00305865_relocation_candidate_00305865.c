
/* ==== relocation_candidate_00305865 @ 00305865 ==== 
 * signature: undefined relocation_candidate_00305865(void)
 * body: 00305865-0030588a
 */

undefined4 relocation_candidate_00305865(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 8))
                    ((int *)**(undefined4 **)(param_1 + 0x10));
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


