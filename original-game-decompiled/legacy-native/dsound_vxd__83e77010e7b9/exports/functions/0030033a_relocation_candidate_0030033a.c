
/* ==== relocation_candidate_0030033a @ 0030033a ==== 
 * signature: undefined relocation_candidate_0030033a(void)
 * body: 0030033a-00300369
 */

undefined4 relocation_candidate_0030033a(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)*puVar1 + 0x24))(puVar1[1],puVar1[2],puVar1[3]);
  **(int **)(param_1 + 0x20) = iVar2 - *(int *)(param_1 + 0x18);
  return 0;
}


