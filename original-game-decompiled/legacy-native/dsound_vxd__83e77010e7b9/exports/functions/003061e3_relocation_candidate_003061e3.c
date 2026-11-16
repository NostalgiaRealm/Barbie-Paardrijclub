
/* ==== relocation_candidate_003061e3 @ 003061e3 ==== 
 * signature: undefined relocation_candidate_003061e3(void)
 * body: 003061e3-0030620f
 */

undefined4 relocation_candidate_003061e3(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = (*(code *)**(undefined4 **)*puVar1)((undefined4 *)*puVar1,puVar1[1],puVar1[2]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


