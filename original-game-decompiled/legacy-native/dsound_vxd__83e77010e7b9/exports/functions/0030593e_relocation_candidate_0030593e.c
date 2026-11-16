
/* ==== relocation_candidate_0030593e @ 0030593e ==== 
 * signature: undefined relocation_candidate_0030593e(void)
 * body: 0030593e-00305966
 */

undefined4 relocation_candidate_0030593e(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  piVar2 = (int *)**(undefined4 **)(param_1 + 0x10);
  uVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


