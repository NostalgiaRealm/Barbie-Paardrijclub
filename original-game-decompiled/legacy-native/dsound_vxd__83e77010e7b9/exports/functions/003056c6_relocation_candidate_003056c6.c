
/* ==== relocation_candidate_003056c6 @ 003056c6 ==== 
 * signature: undefined relocation_candidate_003056c6(void)
 * body: 003056c6-003056f6
 */

undefined4 relocation_candidate_003056c6(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = sub_003064d8(*puVar1,puVar1[1],puVar1[2]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


