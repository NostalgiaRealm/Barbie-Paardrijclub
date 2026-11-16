
/* ==== relocation_candidate_00305834 @ 00305834 ==== 
 * signature: undefined relocation_candidate_00305834(void)
 * body: 00305834-00305864
 */

undefined4 relocation_candidate_00305834(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = sub_0030660b(*puVar1,puVar1[1],puVar1[2]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


