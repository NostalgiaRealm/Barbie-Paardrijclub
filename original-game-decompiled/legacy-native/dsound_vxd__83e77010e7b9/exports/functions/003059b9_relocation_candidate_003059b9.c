
/* ==== relocation_candidate_003059b9 @ 003059b9 ==== 
 * signature: undefined relocation_candidate_003059b9(void)
 * body: 003059b9-003059e1
 */

undefined4 relocation_candidate_003059b9(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  piVar2 = (int *)**(undefined4 **)(param_1 + 0x10);
  uVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


