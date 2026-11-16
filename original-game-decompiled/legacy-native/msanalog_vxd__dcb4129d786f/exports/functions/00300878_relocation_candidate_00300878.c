
/* ==== relocation_candidate_00300878 @ 00300878 ==== 
 * signature: undefined relocation_candidate_00300878(void)
 * body: 00300878-00300ae4
 */

uint relocation_candidate_00300878(int param_1,uint *param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar3 = *param_2;
  if ((uVar3 & 0x10000) == 0) {
    uVar3 = 1;
    *param_2 = 0;
  }
  else {
    iVar8 = 0;
    piVar4 = (int *)BYTE_ARRAY_00100000._20_4_;
    if (0 < (int)BYTE_ARRAY_00100000._24_4_) {
      do {
        if (*piVar4 == param_1) {
          iVar5 = iVar8 * 0x5c;
          iVar7 = BYTE_ARRAY_00100000._20_4_ + iVar5;
          if (*(int *)(iVar7 + 0x10) == 0) {
            return 0x80004005;
          }
          if (param_1 == *(int *)(iVar7 + 4)) {
            uVar6 = uVar3 & 0xf;
            uVar3 = *(uint *)(iVar7 + 8) & uVar3;
            *param_2 = uVar3;
            if (uVar6 == 8) {
              uVar6 = 4;
              *param_2 = 0x10008;
            }
            else {
              *param_2 = *(uint *)(BYTE_ARRAY_00100000._20_4_ + 8 + iVar5) & uVar3;
            }
            iVar7 = sub_0030074a(BYTE_ARRAY_00100000._20_4_ + iVar5,
                                 *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + uVar6 + 0x48 + iVar5),
                                 param_3 + 10);
            if (iVar7 < 0) {
              return 0x80004005;
            }
            iVar7 = iVar8 * 0x17;
            *param_3 = *(undefined4 *)
                        (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                        (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x18 + iVar5) + iVar7) * 4);
            param_3[1] = *(undefined4 *)
                          (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                          (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x1c + iVar5) + iVar7) * 4);
            param_3[2] = *(undefined4 *)
                          (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                          (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x24 + iVar5) + iVar7) * 4);
            param_3[3] = *(undefined4 *)
                          (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                          (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x20 + iVar5) + iVar7) * 4);
          }
          else {
            uVar6 = uVar3 & 3;
            if (((uVar6 == 0) && ((uVar3 & 8) != 0)) && (*(int *)(iVar7 + 4) == -1)) {
              uVar6 = 4;
              *param_2 = 0x10008;
            }
            else {
              *param_2 = *(uint *)(iVar7 + 8) & uVar3;
            }
            iVar7 = sub_0030074a(BYTE_ARRAY_00100000._20_4_ + iVar5,uVar6,param_3 + 10);
            if (iVar7 < 0) {
              return 0x80004005;
            }
            if ((*param_2 & 8) == 0) {
              *param_3 = *(undefined4 *)
                          (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                          (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x18 + iVar5) + iVar8 * 0x17) * 4);
              uVar2 = *(undefined4 *)
                       (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                       (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x1c + iVar5) + iVar8 * 0x17) * 4);
              param_3[10] = param_3[10] & 3;
              param_3[1] = uVar2;
            }
            else {
              param_3[3] = *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x30 + iVar5);
            }
          }
          break;
        }
        if (piVar4[4] == 0) {
          return 0x80004005;
        }
        if (piVar4[1] == param_1) {
          iVar7 = iVar8 * 0x5c;
          *param_2 = *(uint *)(BYTE_ARRAY_00100000._20_4_ + 0xc + iVar7) & uVar3;
          puVar1 = param_3 + 10;
          iVar5 = sub_0030074a(BYTE_ARRAY_00100000._20_4_ + iVar7,
                               *(undefined1 *)
                                (BYTE_ARRAY_00100000._20_4_ + (uVar3 & 3) + 0x4c + iVar7),puVar1);
          if (iVar5 < 0) {
            return 0x80004005;
          }
          *param_3 = *(undefined4 *)
                      (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                      (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x20 + iVar7) + iVar8 * 0x17) * 4);
          uVar2 = *(undefined4 *)
                   (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                   (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x24 + iVar7) + iVar8 * 0x17) * 4);
          *puVar1 = *puVar1 >> 2;
          param_3[1] = uVar2;
          break;
        }
        iVar8 = iVar8 + 1;
        piVar4 = piVar4 + 0x17;
      } while (iVar8 < (int)BYTE_ARRAY_00100000._24_4_);
    }
    uVar3 = (iVar8 < (int)BYTE_ARRAY_00100000._24_4_) - 1 & 0x80070057;
  }
  return uVar3;
}


