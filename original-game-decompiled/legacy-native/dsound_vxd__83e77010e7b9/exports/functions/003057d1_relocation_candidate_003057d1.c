
/* ==== relocation_candidate_003057d1 @ 003057d1 ==== 
 * signature: undefined relocation_candidate_003057d1(void)
 * body: 003057d1-00305833
 */

undefined4 relocation_candidate_003057d1(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = sub_003065e8(*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5],puVar1[6]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


