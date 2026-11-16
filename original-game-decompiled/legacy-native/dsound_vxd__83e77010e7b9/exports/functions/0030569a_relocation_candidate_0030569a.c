
/* ==== relocation_candidate_0030569a @ 0030569a ==== 
 * signature: undefined relocation_candidate_0030569a(void)
 * body: 0030569a-003056c5
 */

undefined4 relocation_candidate_0030569a(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x18);
  relocation_candidate_00100cd1(*puVar1,puVar1[1],puVar1[2]);
  **(int **)(param_1 + 0x20) = iVar2 - *(int *)(param_1 + 0x18);
  return 0;
}


