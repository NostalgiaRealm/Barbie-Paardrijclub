
/* ==== relocation_candidate_001004e7 @ 001004e7 ==== 
 * signature: undefined relocation_candidate_001004e7(void)
 * body: 001004e7-00100519
 */

void relocation_candidate_001004e7(void)

{
  int iVar1;
  int extraout_EDX;
  uint uVar2;
  int unaff_EDI;
  bool bVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar3 = 0xfffffffe < (uint)BYTE_ARRAY_00100050._0_4_;
  BYTE_ARRAY_00100050._0_4_ = BYTE_ARRAY_00100050._0_4_ + 1;
  BYTE_ARRAY_00100050._0_4_ = BYTE_ARRAY_00100050._0_4_ + (uint)bVar3;
  iVar1 = *(int *)(unaff_EDI + 0x1c);
  if (iVar1 != 0) {
    do {
      sub_00100460();
      if ((*(byte *)(iVar1 + extraout_EDX * 4) & 0x13) == 0) {
        uVar2 = extraout_EDX + 1;
      }
      else {
        uVar2 = extraout_EDX + 4;
      }
    } while (uVar2 < *(uint *)(unaff_EDI + 8));
  }
  return;
}


