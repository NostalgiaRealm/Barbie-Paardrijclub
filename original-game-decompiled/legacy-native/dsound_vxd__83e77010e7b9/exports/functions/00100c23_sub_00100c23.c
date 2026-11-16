
/* ==== sub_00100c23 @ 00100c23 ==== 
 * signature: undefined sub_00100c23(void)
 * body: 00100c23-00100c27
 * thunk to: relocation_candidate_003066a3
 */

undefined4 sub_00100c23(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  DAT_00400500 = relocation_candidate_00200114(4,0xc);
  if (DAT_00400500 == 0) {
    uVar1 = 0;
  }
  else {
    BYTE_ARRAY_00100000._32_4_ = relocation_candidate_0020010c(0x78,1);
    if (BYTE_ARRAY_00100000._32_4_ == 0) {
      relocation_candidate_002000fc(DAT_00400500);
      uVar1 = 0;
      DAT_00400500 = 0;
    }
    else {
      puVar3 = &DAT_00400508;
      iVar2 = 0;
      do {
        *(undefined **)(BYTE_ARRAY_00100000._32_4_ + iVar2) = puVar3;
        puVar3 = puVar3 + 0x10;
        iVar2 = iVar2 + 0xc;
      } while (iVar2 < 0x78);
      uVar1 = 1;
    }
  }
  return uVar1;
}


