
/* ==== relocation_candidate_003011e5 @ 003011e5 ==== 
 * signature: undefined relocation_candidate_003011e5(void)
 * body: 003011e5-00301209
 */

void relocation_candidate_003011e5(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(byte *)(param_1 + 0x28) & 0x10) != 0) {
    iVar1 = sub_00301438();
    if (iVar1 != 0) {
      sub_0030157d();
    }
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xef;
  }
  return;
}


