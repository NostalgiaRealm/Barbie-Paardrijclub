
/* ==== relocation_candidate_003058ff @ 003058ff ==== 
 * signature: undefined relocation_candidate_003058ff(void)
 * body: 003058ff-0030593d
 */

undefined4 relocation_candidate_003058ff(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = (**(code **)(*(int *)*puVar1 + 0x10))
                    ((int *)*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


