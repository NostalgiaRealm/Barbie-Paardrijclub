
/* ==== relocation_candidate_00300f1b @ 00300f1b ==== 
 * signature: undefined relocation_candidate_00300f1b(void)
 * body: 00300f1b-00301380
 */

undefined4 relocation_candidate_00300f1b(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar2 = *(uint *)(param_2 + 0x10);
  if ((*(uint *)(param_2 + 4) & 1) == 0) {
    if ((*(uint *)(param_2 + 4) & 2) == 0) {
      return 0x80070057;
    }
    iVar4 = 0;
    bVar9 = BYTE_ARRAY_00100000._24_4_ == 0;
    piVar5 = (int *)BYTE_ARRAY_00100000._20_4_;
    if (0 < (int)BYTE_ARRAY_00100000._24_4_) {
      do {
        if (*piVar5 == param_1) {
          *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + iVar4 * 0x5c) = 0xffffffff;
          piVar5 = (int *)(BYTE_ARRAY_00100000._20_4_ + 4 + iVar4 * 0x5c);
          if (*piVar5 == param_1) {
            *piVar5 = -1;
          }
          break;
        }
        if (piVar5[1] == param_1) {
          *(undefined4 *)(iVar4 * 0x5c + 4 + BYTE_ARRAY_00100000._20_4_) = 0xffffffff;
          break;
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 0x17;
      } while (iVar4 < (int)BYTE_ARRAY_00100000._24_4_);
      bVar9 = iVar4 == BYTE_ARRAY_00100000._24_4_;
    }
    if (bVar9) {
      return 0x80070057;
    }
  }
  else {
    uVar3 = uVar2 & 0x380;
    uVar6 = uVar2 & 0x1c00;
    if ((((*(uint *)(param_2 + 0x14) < 3) && ((uVar2 & 0x1880003) == 0)) &&
        ((uVar3 == 0 || (uVar3 == 0x80)))) && ((uVar6 == 0 || (uVar6 == 0x400)))) {
      iVar4 = 0;
      piVar5 = (int *)BYTE_ARRAY_00100000._20_4_;
      if (0 < (int)BYTE_ARRAY_00100000._24_4_) {
        do {
          if (piVar5[5] == *(int *)(param_2 + 0xc)) {
            if (*piVar5 == -1) {
              if (piVar5[1] != -1) {
                iVar7 = iVar4 * 0x5c;
                *(int *)(BYTE_ARRAY_00100000._20_4_ + iVar7) = param_1;
                *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x48 + iVar7) = 0;
                *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x28 + iVar7) = 0x148;
                *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x2c + iVar7) = 0x148;
                puVar1 = (uint *)(BYTE_ARRAY_00100000._20_4_ + 0x58 + iVar7);
                *puVar1 = *puVar1 & 0xf0;
                if (uVar3 == 0) {
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x49 + iVar7) = 1;
                  if (uVar6 != 0) {
                    *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4a + iVar7) = 1;
                    uVar8 = 0;
                    *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4b + iVar7) = 1;
LAB_003010b9:
                    *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x18 + iVar7) = uVar8;
                    goto LAB_003010bd;
                  }
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4a + iVar7) = 2;
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4b + iVar7) = 3;
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x18 + iVar7) = 0;
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x1c + iVar7) = 1;
                }
                else {
                  uVar8 = 0;
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x49 + iVar7) = 2;
                  if (uVar6 != 0) {
                    *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4a + iVar7) = 2;
                    uVar8 = 1;
                    *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4b + iVar7) = 2;
                    goto LAB_003010b9;
                  }
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4a + iVar7) = 1;
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4b + iVar7) = 3;
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x18 + iVar7) = 1;
LAB_003010bd:
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x1c + iVar7) = uVar8;
                }
                if (*(int *)(param_2 + 0x14) == 0) {
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 8 + iVar7) = 0x10003;
                }
                else {
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 8 + iVar7) = 0x10403;
                }
                break;
              }
            }
            else if (piVar5[1] == -1) {
              iVar7 = iVar4 * 0x5c;
              *(int *)(BYTE_ARRAY_00100000._20_4_ + 4 + iVar7) = param_1;
              *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4c + iVar7) = 0;
              *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x30 + iVar7) = 0x148;
              *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x34 + iVar7) = 0x148;
              puVar1 = (uint *)(BYTE_ARRAY_00100000._20_4_ + 0x58 + iVar7);
              *puVar1 = *puVar1 & 0xf;
              if (uVar3 == 0) {
                *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4d + iVar7) = 4;
                if (uVar6 == 0) {
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4e + iVar7) = 8;
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4f + iVar7) = 0xc;
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x20 + iVar7) = 2;
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x24 + iVar7) = 3;
                }
                else {
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4e + iVar7) = 4;
                  uVar8 = 2;
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4f + iVar7) = 4;
LAB_003011e4:
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x20 + iVar7) = uVar8;
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x24 + iVar7) = uVar8;
                }
              }
              else {
                *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4d + iVar7) = 8;
                if (uVar6 != 0) {
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4e + iVar7) = 8;
                  uVar8 = 3;
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4f + iVar7) = 8;
                  goto LAB_003011e4;
                }
                *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4e + iVar7) = 4;
                *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4f + iVar7) = 0xc;
                *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x20 + iVar7) = 3;
                *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x24 + iVar7) = 2;
              }
              if (*(int *)(param_2 + 0x14) == 0) {
                *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0xc + iVar7) = 0x10003;
              }
              else {
                *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0xc + iVar7) = 0x10403;
              }
              break;
            }
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 0x17;
        } while (iVar4 < (int)BYTE_ARRAY_00100000._24_4_);
        if (iVar4 < (int)BYTE_ARRAY_00100000._24_4_) {
          return 0;
        }
      }
      iVar4 = 0;
      if (0 < (int)BYTE_ARRAY_00100000._24_4_) {
        piVar5 = (int *)(BYTE_ARRAY_00100000._20_4_ + 0x14);
        do {
          if ((*piVar5 == *(int *)(param_2 + 0xc)) && (piVar5[-5] == -1)) {
            *(int *)(BYTE_ARRAY_00100000._20_4_ + iVar4 * 0x5c) = param_1;
            sub_00300d85(BYTE_ARRAY_00100000._20_4_ + iVar4 * 0x5c,uVar2,
                         *(undefined4 *)(param_2 + 0x14));
            break;
          }
          piVar5 = piVar5 + 0x17;
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)BYTE_ARRAY_00100000._24_4_);
        if (iVar4 < (int)BYTE_ARRAY_00100000._24_4_) {
          return 0;
        }
      }
      return 0x80004005;
    }
    iVar4 = 0;
    if ((int)BYTE_ARRAY_00100000._24_4_ < 1) {
      return 0x80004005;
    }
    piVar5 = (int *)(BYTE_ARRAY_00100000._20_4_ + 0x14);
    do {
      if (((*piVar5 == *(int *)(param_2 + 0xc)) && (piVar5[-5] == -1)) && (piVar5[-4] == -1)) {
        iVar7 = iVar4 * 0x5c;
        *(int *)(BYTE_ARRAY_00100000._20_4_ + 4 + iVar7) = param_1;
        *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + iVar7) =
             ((undefined4 *)(BYTE_ARRAY_00100000._20_4_ + iVar7))[1];
        sub_00300d85(BYTE_ARRAY_00100000._20_4_ + iVar7,uVar2,*(undefined4 *)(param_2 + 0x14));
        break;
      }
      piVar5 = piVar5 + 0x17;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)BYTE_ARRAY_00100000._24_4_);
    if ((int)BYTE_ARRAY_00100000._24_4_ <= iVar4) {
      return 0x80004005;
    }
  }
  return 0;
}


