
/* ==== relocation_candidate_00301159 @ 00301159 ==== 
 * signature: undefined relocation_candidate_00301159(void)
 * body: 00301159-003011aa
 */

void relocation_candidate_00301159(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = (int *)(param_1 + 0x1c);
  piVar2 = (int *)(param_1 + 0x18);
  *(int *)(*piVar1 + 0x18) = *piVar2;
  *(int *)(*piVar2 + 0x1c) = *piVar1;
  *piVar2 = 0;
  *piVar1 = 0;
  sub_0030157d();
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*(int *)(in_ECX + 0x20) == 0) {
    iVar3 = sub_00301226();
    if (iVar3 != 0) {
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))();
      *(undefined4 *)(in_ECX + 0xc) = 1;
    }
  }
  return;
}


