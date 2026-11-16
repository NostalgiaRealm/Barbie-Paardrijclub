
/* ==== relocation_candidate_003011ab @ 003011ab ==== 
 * signature: undefined relocation_candidate_003011ab(void)
 * body: 003011ab-003011e4
 */

void relocation_candidate_003011ab(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(uint *)(param_1 + 0x28) & 0x10) == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10;
    iVar1 = sub_00301438();
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*in_ECX + 0x30))();
      sub_00301519(uVar2);
      sub_00301440();
    }
  }
  return;
}


