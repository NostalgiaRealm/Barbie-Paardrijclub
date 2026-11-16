
/* ==== relocation_candidate_00300ce7 @ 00300ce7 ==== 
 * signature: undefined relocation_candidate_00300ce7(void)
 * body: 00300ce7-00300d41
 */

undefined4 relocation_candidate_00300ce7(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar3 = BYTE_ARRAY_00100000._24_4_ + -1;
  if (-1 < iVar3) {
    iVar2 = iVar3 * 0x5c;
    do {
      iVar1 = BYTE_ARRAY_00100000._20_4_ + iVar2;
      if (*(int *)(iVar1 + 0x14) == *(int *)(unaff_EBP + 0x10)) {
        if (iVar3 - BYTE_ARRAY_00100000._24_4_ != -1) {
          relocation_candidate_00200010
                    (iVar1,iVar1 + 0x5c,(BYTE_ARRAY_00100000._24_4_ - iVar3) * 0x5c + -0x5c);
        }
        BYTE_ARRAY_00100000._24_4_ = BYTE_ARRAY_00100000._24_4_ + -1;
      }
      iVar2 = iVar2 + -0x5c;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar2);
  }
  return 0;
}


