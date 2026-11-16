
/* ==== relocation_candidate_0030588b @ 0030588b ==== 
 * signature: undefined relocation_candidate_0030588b(void)
 * body: 0030588b-003058fe
 */

undefined4 relocation_candidate_0030588b(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = (**(code **)(*(int *)*puVar1 + 0xc))
                    ((int *)*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5],puVar1[6],
                     puVar1[7]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


