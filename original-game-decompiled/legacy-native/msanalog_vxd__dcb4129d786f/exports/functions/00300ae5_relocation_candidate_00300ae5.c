
/* ==== relocation_candidate_00300ae5 @ 00300ae5 ==== 
 * signature: undefined relocation_candidate_00300ae5(void)
 * body: 00300ae5-00300c70;00300c7d-00300ce6
 */

int relocation_candidate_00300ae5(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_dc [92];
  ushort local_80 [21];
  ushort local_56;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  switch(param_1) {
  case 1:
    iVar2 = relocation_candidate_00200020(local_dc,param_3,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (local_80[0] != 0) {
      do {
        if (((local_80[1] < 0x200) || (0x20f < (uint)local_80[1] + (uint)local_56)) && (iVar2 != 0))
        break;
        iVar4 = BYTE_ARRAY_00100000._20_4_;
        if (BYTE_ARRAY_00100000._12_4_ == BYTE_ARRAY_00100000._24_4_) {
          BYTE_ARRAY_00100000._12_4_ = BYTE_ARRAY_00100000._12_4_ + 1;
          iVar4 = relocation_candidate_00200018
                            (BYTE_ARRAY_00100000._20_4_,BYTE_ARRAY_00100000._12_4_ * 0x5c,0x200);
          if (iVar4 == 0) {
            BYTE_ARRAY_00100000._12_4_ = BYTE_ARRAY_00100000._12_4_ + -1;
            return 0x13;
          }
        }
        BYTE_ARRAY_00100000._20_4_ = iVar4;
        iVar2 = iVar2 + 1;
        *(int *)(BYTE_ARRAY_00100000._24_4_ * 0x5c + 0x14 + BYTE_ARRAY_00100000._20_4_) = param_3;
        *(uint *)(BYTE_ARRAY_00100000._24_4_ * 0x5c + 0x10 + BYTE_ARRAY_00100000._20_4_) =
             (uint)local_80[iVar2];
        *(undefined4 *)(BYTE_ARRAY_00100000._24_4_ * 0x5c + BYTE_ARRAY_00100000._20_4_) = 0xffffffff
        ;
        *(undefined4 *)(BYTE_ARRAY_00100000._24_4_ * 0x5c + 4 + BYTE_ARRAY_00100000._20_4_) =
             0xffffffff;
        *(undefined4 *)(BYTE_ARRAY_00100000._24_4_ * 0x5c + 8 + BYTE_ARRAY_00100000._20_4_) = 0;
        *(undefined4 *)(BYTE_ARRAY_00100000._24_4_ * 0x5c + 0xc + BYTE_ARRAY_00100000._20_4_) = 0;
        BYTE_ARRAY_00100000._24_4_ = BYTE_ARRAY_00100000._24_4_ + 1;
      } while (iVar2 < (int)(uint)local_80[0]);
    }
    if (BYTE_ARRAY_00100000._4_4_ == 0) {
      BYTE_ARRAY_00100000._8_4_ = BYTE_ARRAY_00100000._0_4_ & 1;
      if (DAT_00400000 == 0) {
        iVar2 = sub_003002cb(local_80[1]);
        if (iVar2 == 0) {
          sub_003002c0();
          BYTE_ARRAY_00100000._16_4_ = relocation_candidate_00300413;
          pcVar1 = relocation_candidate_00100101;
          if (BYTE_ARRAY_00100000._0_4_ == 0) {
            pcVar1 = relocation_candidate_00100100;
          }
          BYTE_ARRAY_00100000._4_4_ = pcVar1;
          iVar2 = relocation_candidate_00300c71();
          return iVar2;
        }
        BYTE_ARRAY_00100000._16_4_ = relocation_candidate_003003eb;
        pcVar1 = relocation_candidate_0030019f;
        if (BYTE_ARRAY_00100000._0_4_ == 0) {
          pcVar1 = relocation_candidate_00100118;
        }
        BYTE_ARRAY_00100000._8_4_ = BYTE_ARRAY_00100000._8_4_ | 2;
        BYTE_ARRAY_00100000._4_4_ = pcVar1;
        iVar2 = relocation_candidate_00300c71();
        return iVar2;
      }
      sub_0030036c();
      pcVar1 = relocation_candidate_00300297;
      BYTE_ARRAY_00100000._16_4_ = relocation_candidate_003003bc;
      if (BYTE_ARRAY_00100000._0_4_ == 0) {
        pcVar1 = relocation_candidate_00100187;
      }
      BYTE_ARRAY_00100000._8_4_ = BYTE_ARRAY_00100000._8_4_ | 4;
      BYTE_ARRAY_00100000._4_4_ = pcVar1;
    }
  default:
    iVar2 = 1;
    break;
  case 2:
  case 4:
  case 0xd:
    iVar2 = BYTE_ARRAY_00100000._24_4_ + -1;
    if (-1 < iVar2) {
      iVar4 = iVar2 * 0x5c;
      do {
        iVar3 = BYTE_ARRAY_00100000._20_4_ + iVar4;
        if (*(int *)(iVar3 + 0x14) == param_3) {
          if (iVar2 - BYTE_ARRAY_00100000._24_4_ != -1) {
            relocation_candidate_00200010
                      (iVar3,iVar3 + 0x5c,(BYTE_ARRAY_00100000._24_4_ - iVar2) * 0x5c + -0x5c);
          }
          BYTE_ARRAY_00100000._24_4_ = BYTE_ARRAY_00100000._24_4_ + -1;
        }
        iVar4 = iVar4 + -0x5c;
        iVar2 = iVar2 + -1;
      } while (-1 < iVar4);
    }
    iVar2 = 0;
  }
  return iVar2;
}


