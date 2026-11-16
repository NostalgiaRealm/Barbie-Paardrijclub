
/* ==== relocation_candidate_003060fe @ 003060fe ==== 
 * signature: undefined relocation_candidate_003060fe(void)
 * body: 003060fe-0030614a
 */

undefined4 relocation_candidate_003060fe(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = relocation_candidate_0020005c(*puVar1,puVar1[1],puVar1[2],&local_4,puVar1[3]);
  *puVar2 = uVar3;
  puVar2[1] = local_4;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (8 - *(int *)(param_1 + 0x18));
  return 0;
}


