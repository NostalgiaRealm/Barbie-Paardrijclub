
/* ==== relocation_candidate_003059e2 @ 003059e2 ==== 
 * signature: undefined relocation_candidate_003059e2(void)
 * body: 003059e2-00305a0f
 */

undefined4 relocation_candidate_003059e2(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = (**(code **)(*(int *)*puVar1 + 0x24))((int *)*puVar1,puVar1[1],puVar1[2]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


