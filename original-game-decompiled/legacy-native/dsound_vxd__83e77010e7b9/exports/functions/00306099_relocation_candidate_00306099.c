
/* ==== relocation_candidate_00306099 @ 00306099 ==== 
 * signature: undefined relocation_candidate_00306099(void)
 * body: 00306099-003060fd
 */

undefined4 relocation_candidate_00306099(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 local_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  bVar4 = puVar1[2] != 0;
  if (puVar1[3] != 0) {
    bVar4 = bVar4 | 2;
  }
  uVar3 = relocation_candidate_00200054(0,*puVar1,puVar1[1],&local_4,bVar4);
  *puVar2 = uVar3;
  puVar2[1] = local_4;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (8 - *(int *)(param_1 + 0x18));
  return 0;
}


