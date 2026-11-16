
/* ==== relocation_candidate_00305967 @ 00305967 ==== 
 * signature: undefined relocation_candidate_00305967(void)
 * body: 00305967-0030598f
 */

undefined4 relocation_candidate_00305967(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  piVar2 = (int *)**(undefined4 **)(param_1 + 0x10);
  uVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


