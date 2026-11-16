
/* ==== relocation_candidate_00305990 @ 00305990 ==== 
 * signature: undefined relocation_candidate_00305990(void)
 * body: 00305990-003059b8
 */

undefined4 relocation_candidate_00305990(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  piVar2 = (int *)**(undefined4 **)(param_1 + 0x10);
  uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


