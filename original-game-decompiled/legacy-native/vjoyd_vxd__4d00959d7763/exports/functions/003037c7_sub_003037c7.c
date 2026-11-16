
/* ==== sub_003037c7 @ 003037c7 ==== 
 * signature: undefined sub_003037c7(void)
 * body: 003037c7-00304652;00304657-00304658;0030465d-00304667
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

byte sub_003037c7(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  ulonglong uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int **ppiVar12;
  int **ppiVar13;
  int **ppiVar14;
  int **ppiVar15;
  int **ppiVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  int aiStack_f0 [4];
  int *piStack_e0;
  undefined4 uStack_dc;
  int local_28;
  byte *local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  ppiVar15 = (int **)&stack0xffffff28;
  ppiVar14 = (int **)&stack0xffffff28;
  ppiVar13 = (int **)&stack0xffffff28;
  ppiVar12 = (int **)&stack0xffffff28;
  uVar7 = *(uint *)(param_2 + 4);
  if (((param_1 < 0x10) && ((BYTE_ARRAY_00100000[param_1 * 0x18 + 0xec3] & 0x80) != 0)) &&
     (((uVar7 & 0x10000) != 0 ||
      ((iVar6 = param_1 * 200, *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x1a0) != 0 &&
       (((BYTE_ARRAY_00100000[iVar6 + 0xe4] & 4) != 0 ||
        (*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x144) != 0)))))))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (!bVar5) {
    return 0xa5;
  }
  BYTE_ARRAY_00100000._16_4_ = param_1;
  BYTE_ARRAY_00100000[0x38] = 0;
  BYTE_ARRAY_00100000[0x39] = 0;
  BYTE_ARRAY_00100000[0x3a] = 0;
  BYTE_ARRAY_00100000[0x3b] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  iVar6 = param_1 * 200;
  *(undefined4 *)(param_2 + 0x28) = 0xffffffff;
  if ((uVar7 & 0x10000000) != 0) {
    iVar6 = param_1 * 0x18;
    if ((BYTE_ARRAY_00100000[iVar6 + 0xec0] & 0x80) == 0) {
      BYTE_ARRAY_00100000._20_4_ = *(undefined4 *)(param_2 + 0x30);
      uStack_dc = 0x100010;
      piStack_e0 = (int *)0x7;
      aiStack_f0[3] = 0x3038bb;
      local_14 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xecc) + 4))();
    }
    else {
      uStack_dc = *(undefined4 *)(param_2 + 0x30);
      piStack_e0 = (int *)0x1;
      aiStack_f0[3] = param_1;
      aiStack_f0[2] = 0x303896;
      uVar7 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xecc) + 0x10))();
      local_14 = (uint)((uVar7 & 0x80000000) == 0);
    }
    return (local_14 == 1) - 1U & 0xa7;
  }
  if ((uVar7 & 0x2ff) == 0x80) {
    iVar6 = param_1 * 0x18;
    if ((BYTE_ARRAY_00100000[iVar6 + 0xec0] & 0x80) == 0) {
      uStack_dc = 0x100010;
      piStack_e0 = (int *)0x6;
      aiStack_f0[3] = 0x3045f1;
      (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xecc) + 4))();
    }
    else {
      uStack_dc = 0x100018;
      piStack_e0 = &local_28;
      aiStack_f0[3] = param_1;
      local_28 = 0x10400;
      aiStack_f0[2] = 0x30458a;
      (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xecc) + 4))();
      BYTE_ARRAY_00100000[0x34] = BYTE_ARRAY_00100000[0x40];
      BYTE_ARRAY_00100000[0x35] = BYTE_ARRAY_00100000[0x41];
      BYTE_ARRAY_00100000[0x36] = BYTE_ARRAY_00100000[0x42];
      BYTE_ARRAY_00100000[0x37] = BYTE_ARRAY_00100000[0x43];
      iVar6 = 1;
      uVar10 = BYTE_ARRAY_00100000._64_4_;
      if (((BYTE_ARRAY_00100000._64_4_ == 0) &&
          (iVar6 = 0x21, uVar10 = BYTE_ARRAY_00100000._68_4_, BYTE_ARRAY_00100000._68_4_ == 0)) &&
         (iVar6 = 0x41, uVar10 = BYTE_ARRAY_00100000._72_4_, BYTE_ARRAY_00100000._72_4_ == 0)) {
        iVar6 = 0x61;
        BYTE_ARRAY_00100000[0x38] = 0;
        BYTE_ARRAY_00100000[0x39] = 0;
        BYTE_ARRAY_00100000[0x3a] = 0;
        BYTE_ARRAY_00100000[0x3b] = 0;
        uVar10 = BYTE_ARRAY_00100000._76_4_;
        if (BYTE_ARRAY_00100000._76_4_ == 0) goto LAB_003045f1;
      }
      iVar9 = 0;
      if (uVar10 != 0) {
        for (; (uVar10 >> iVar9 & 1) == 0; iVar9 = iVar9 + 1) {
        }
      }
      BYTE_ARRAY_00100000._56_4_ = iVar9 + iVar6;
    }
  }
  else {
    if ((uVar7 & 0xf320000) != 0) {
      iVar6 = 0xa7;
      iVar9 = param_1 * 0x18;
      if ((*(uint *)(BYTE_ARRAY_00100000 + iVar9 + 0xec0) & 0x80) == 0) {
        if ((uVar7 & 0x20000) == 0) {
          if ((uVar7 & 0x100000) == 0) {
            if ((uVar7 & 0x200000) == 0) {
              if ((uVar7 & 0x1000000) == 0) {
                if ((uVar7 & 0x2000000) == 0) {
                  if ((uVar7 & 0x4000000) == 0) {
                    ppiVar16 = (int **)&stack0xffffff28;
                    if ((uVar7 & 0x8000000) != 0) {
                      BYTE_ARRAY_00100000[0x14] = 5;
                      BYTE_ARRAY_00100000[0x15] = 0;
                      BYTE_ARRAY_00100000[0x16] = 0;
                      BYTE_ARRAY_00100000[0x17] = 0;
                      if (4 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                        uStack_dc = 0x100010;
                        ppiVar15 = &piStack_e0;
                        piStack_e0 = (int *)0x0;
                        aiStack_f0[3] = 0x303b86;
                        iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
                      }
                      *(undefined4 *)(param_2 + 0x1c) = BYTE_ARRAY_00100000._24_4_;
                      ppiVar16 = ppiVar15;
                    }
                  }
                  else {
                    BYTE_ARRAY_00100000[0x14] = 4;
                    BYTE_ARRAY_00100000[0x15] = 0;
                    BYTE_ARRAY_00100000[0x16] = 0;
                    BYTE_ARRAY_00100000[0x17] = 0;
                    if (4 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                      uStack_dc = 0x100010;
                      ppiVar14 = &piStack_e0;
                      piStack_e0 = (int *)0x0;
                      aiStack_f0[3] = 0x303b4c;
                      iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
                    }
                    *(undefined4 *)(param_2 + 0x18) = BYTE_ARRAY_00100000._24_4_;
                    ppiVar16 = ppiVar14;
                  }
                }
                else {
                  BYTE_ARRAY_00100000[0x14] = 3;
                  BYTE_ARRAY_00100000[0x15] = 0;
                  BYTE_ARRAY_00100000[0x16] = 0;
                  BYTE_ARRAY_00100000[0x17] = 0;
                  if (2 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                    uStack_dc = 0x100010;
                    ppiVar13 = &piStack_e0;
                    piStack_e0 = (int *)0x0;
                    aiStack_f0[3] = 0x303b12;
                    iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
                  }
                  *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._24_4_;
                  ppiVar16 = ppiVar13;
                }
              }
              else {
                BYTE_ARRAY_00100000[0x14] = 2;
                BYTE_ARRAY_00100000[0x15] = 0;
                BYTE_ARRAY_00100000[0x16] = 0;
                BYTE_ARRAY_00100000[0x17] = 0;
                if (2 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                  uStack_dc = 0x100010;
                  ppiVar12 = &piStack_e0;
                  piStack_e0 = (int *)0x0;
                  aiStack_f0[3] = 0x303ad5;
                  iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
                }
                *(undefined4 *)(param_2 + 0x10) = BYTE_ARRAY_00100000._24_4_;
                ppiVar16 = ppiVar12;
              }
            }
            else {
              uStack_dc = 0x100010;
              BYTE_ARRAY_00100000[0x14] = 1;
              BYTE_ARRAY_00100000[0x15] = 0;
              BYTE_ARRAY_00100000[0x16] = 0;
              BYTE_ARRAY_00100000[0x17] = 0;
              piStack_e0 = (int *)0x0;
              aiStack_f0[3] = 0x303a98;
              iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
              *(undefined4 *)(param_2 + 0xc) = BYTE_ARRAY_00100000._24_4_;
              ppiVar16 = &piStack_e0;
            }
          }
          else {
            uStack_dc = 0x100010;
            piStack_e0 = (int *)0x0;
            BYTE_ARRAY_00100000[0x14] = 0;
            BYTE_ARRAY_00100000[0x15] = 0;
            BYTE_ARRAY_00100000[0x16] = 0;
            BYTE_ARRAY_00100000[0x17] = 0;
            aiStack_f0[3] = 0x303a67;
            iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
            *(undefined4 *)(param_2 + 8) = BYTE_ARRAY_00100000._24_4_;
            ppiVar16 = &piStack_e0;
          }
        }
        else {
          uStack_dc = 0x100010;
          piStack_e0 = (int *)0x0;
          BYTE_ARRAY_00100000[0x14] = 0;
          BYTE_ARRAY_00100000[0x15] = 0;
          BYTE_ARRAY_00100000[0x16] = 0;
          BYTE_ARRAY_00100000[0x17] = 0;
          aiStack_f0[3] = 0x303a11;
          iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
          ppiVar16 = &piStack_e0;
          if (iVar6 == 1) {
            aiStack_f0[3] = 0x100010;
            aiStack_f0[2] = 0;
            *(undefined4 *)(param_2 + 8) = BYTE_ARRAY_00100000._24_4_;
            BYTE_ARRAY_00100000[0x14] = 1;
            BYTE_ARRAY_00100000[0x15] = 0;
            BYTE_ARRAY_00100000[0x16] = 0;
            BYTE_ARRAY_00100000[0x17] = 0;
            iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
            *(undefined4 *)(param_2 + 0xc) = BYTE_ARRAY_00100000._24_4_;
            ppiVar16 = (int **)(aiStack_f0 + 2);
          }
        }
        if (iVar6 == -1) {
          *(int *)((int)ppiVar16 + -4) = param_1;
          *(undefined4 *)((int)ppiVar16 + -8) = 0x303b9d;
          iVar9 = sub_00301ee6();
          if (iVar9 < 0) {
            iVar6 = 0;
          }
        }
      }
      else {
        if ((uVar7 & 0x20000) == 0) {
          if ((uVar7 & 0x100000) == 0) {
            if ((uVar7 & 0x200000) == 0) {
              if ((uVar7 & 0x1000000) == 0) {
                if ((uVar7 & 0x2000000) == 0) {
                  if ((uVar7 & 0x4000000) == 0) {
                    if (((uVar7 & 0x8000000) != 0) &&
                       (4 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10))) {
                      local_18 = 0x10020;
                    }
                  }
                  else if (4 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                    local_18 = 0x10010;
                  }
                }
                else if (2 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                  local_18 = 0x10008;
                }
              }
              else if (2 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                local_18 = 0x10004;
              }
            }
            else {
              local_18 = 0x10002;
            }
          }
          else {
            local_18 = 0x10001;
          }
        }
        else {
          local_18 = 0x10003;
        }
        iVar2 = local_18;
        uStack_dc = 0x100018;
        piStack_e0 = &local_18;
        aiStack_f0[3] = param_1;
        aiStack_f0[2] = 0x3039d2;
        iVar9 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
        if ((-1 < iVar9) && (iVar2 == local_18)) {
          iVar6 = 1;
        }
      }
      if (iVar6 != 1) {
        return 0xa7;
      }
      goto LAB_00304651;
    }
    local_20 = param_1 * 0x18;
    local_24 = BYTE_ARRAY_00100000 + local_20 + 0xec8;
    if ((*(uint *)(*(int *)local_24 + 0x20) & uVar7) != (uVar7 & 0xcc0000)) {
      return 0xa7;
    }
    local_1c = *(uint *)(*(int *)local_24 + 0x18);
    puVar17 = &stack0xffffff28;
    do {
      BYTE_ARRAY_00100000[0x30] = 0xff;
      BYTE_ARRAY_00100000[0x31] = 0xff;
      BYTE_ARRAY_00100000[0x32] = 0xff;
      BYTE_ARRAY_00100000[0x33] = 0xff;
      if ((BYTE_ARRAY_00100000[local_20 + 0xec0] & 0x80) == 0) {
        BYTE_ARRAY_00100000._20_4_ = *(undefined4 *)(*(int *)local_24 + 0x1c);
        *(undefined4 *)(puVar17 + -4) = 0x100010;
        iVar9 = *(int *)(BYTE_ARRAY_00100000 + local_20 + 0xecc);
        puVar18 = puVar17 + -8;
        *(uint *)(puVar17 + -8) = local_1c;
        pcVar3 = *(code **)(iVar9 + 4);
        *(undefined4 *)(puVar17 + -0xc) = 0x303cbf;
        local_14 = (*pcVar3)();
        puVar19 = puVar17 + -8;
        if (local_14 == -1) {
          *(int *)(puVar17 + -0xc) = param_1;
          *(undefined4 *)(puVar17 + -0x10) = 0x303ccf;
          iVar9 = sub_00301ee6();
          puVar19 = puVar17 + -8;
          if (iVar9 < 0) goto LAB_00303cd6;
        }
      }
      else {
        local_28 = *(int *)(*(int *)local_24 + 0x14);
        *(undefined4 *)(puVar17 + -4) = 0x100018;
        iVar9 = *(int *)(BYTE_ARRAY_00100000 + local_20 + 0xecc);
        *(int **)(puVar17 + -8) = &local_28;
        *(int *)(puVar17 + -0xc) = param_1;
        pcVar3 = *(code **)(iVar9 + 4);
        *(undefined4 *)(puVar17 + -0x10) = 0x303c2d;
        iVar9 = (*pcVar3)();
        puVar18 = puVar17 + -0xc;
        if ((iVar9 < 0) || (puVar18 = puVar17 + -0xc, *(int *)(*(int *)local_24 + 0x14) != local_28)
           ) {
LAB_00303cd6:
          local_14 = 0;
          puVar19 = puVar18;
        }
        else {
          BYTE_ARRAY_00100000[0x34] = BYTE_ARRAY_00100000[0x40];
          BYTE_ARRAY_00100000[0x35] = BYTE_ARRAY_00100000[0x41];
          BYTE_ARRAY_00100000[0x36] = BYTE_ARRAY_00100000[0x42];
          BYTE_ARRAY_00100000[0x37] = BYTE_ARRAY_00100000[0x43];
          iVar9 = 1;
          uVar10 = BYTE_ARRAY_00100000._64_4_;
          if (((BYTE_ARRAY_00100000._64_4_ == 0) &&
              (iVar9 = 0x21, uVar10 = BYTE_ARRAY_00100000._68_4_, BYTE_ARRAY_00100000._68_4_ == 0))
             && (iVar9 = 0x41, uVar10 = BYTE_ARRAY_00100000._72_4_, BYTE_ARRAY_00100000._72_4_ == 0)
             ) {
            iVar9 = 0x61;
            BYTE_ARRAY_00100000._56_4_ = 0;
            uVar10 = BYTE_ARRAY_00100000._76_4_;
            if (BYTE_ARRAY_00100000._76_4_ != 0) goto LAB_00303c8f;
          }
          else {
LAB_00303c8f:
            iVar2 = 0;
            if (uVar10 != 0) {
              for (; (uVar10 >> iVar2 & 1) == 0; iVar2 = iVar2 + 1) {
              }
            }
            BYTE_ARRAY_00100000._56_4_ = iVar2 + iVar9;
          }
          local_14 = 1;
          puVar19 = puVar17 + -0xc;
        }
      }
      puVar17 = puVar19;
    } while (local_14 == -1);
    if (local_14 == 0) {
      return 0xa7;
    }
    if (1 < local_1c) {
      uVar10 = BYTE_ARRAY_00100000._32_4_;
      if ((*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x194) == 0) || ((uVar7 & 0xcc0000) != 0)) {
        if (local_1c < 3) {
          if (*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x18c) == 0) {
            if ((uVar7 & 4) != 0) {
              if ((((uVar7 & 0x100) != 0) ||
                  (uVar10 = BYTE_ARRAY_00100000._108_4_,
                  BYTE_ARRAY_00100000._32_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf0) < 0)) ||
                 (uVar4 = (ulonglong)
                          (uint)(BYTE_ARRAY_00100000._32_4_ -
                                *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf0)) *
                          (ulonglong)(uint)BYTE_ARRAY_00100000._204_4_,
                 uVar11 = (uint)(uVar4 >> 0x20),
                 uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x154)),
                 uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                          (ulonglong)
                                          (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x154)))
                          ) + BYTE_ARRAY_00100000._108_4_,
                 uVar10 <= (uint)BYTE_ARRAY_00100000._132_4_)) goto LAB_00304029;
              *(undefined4 *)(param_2 + 0x10) = BYTE_ARRAY_00100000._132_4_;
            }
          }
          else if ((uVar7 & 8) != 0) {
            if ((uVar7 & 0x100) == 0) {
              if (BYTE_ARRAY_00100000._36_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf4) < 0) {
                *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._112_4_;
              }
              else {
                uVar4 = (ulonglong)
                        (uint)(BYTE_ARRAY_00100000._36_4_ -
                              *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf4)) *
                        (ulonglong)(uint)BYTE_ARRAY_00100000._208_4_;
                uVar11 = (uint)(uVar4 >> 0x20);
                uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x158));
                uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                         (ulonglong)
                                         (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x158))))
                         + BYTE_ARRAY_00100000._112_4_;
                if ((uint)BYTE_ARRAY_00100000._136_4_ < uVar10) {
                  *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._136_4_;
                }
                else {
                  *(uint *)(param_2 + 0x14) = uVar10;
                }
              }
            }
            else {
              *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._36_4_;
            }
          }
        }
        else {
          if ((uVar7 & 8) != 0) {
            uVar10 = BYTE_ARRAY_00100000._36_4_;
            if ((((uVar7 & 0x100) == 0) &&
                (uVar10 = BYTE_ARRAY_00100000._112_4_,
                -1 < BYTE_ARRAY_00100000._36_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf4))) &&
               (uVar4 = (ulonglong)
                        (uint)(BYTE_ARRAY_00100000._36_4_ -
                              *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf4)) *
                        (ulonglong)(uint)BYTE_ARRAY_00100000._208_4_, uVar11 = (uint)(uVar4 >> 0x20)
               , uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x158)),
               uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                        (ulonglong)
                                        (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x158))))
                        + BYTE_ARRAY_00100000._112_4_, (uint)BYTE_ARRAY_00100000._136_4_ < uVar10))
            {
              uVar10 = BYTE_ARRAY_00100000._136_4_;
            }
            *(uint *)(param_2 + 0x14) = uVar10;
          }
          if ((uVar7 & 4) != 0) {
            uVar10 = BYTE_ARRAY_00100000._32_4_;
            if ((((uVar7 & 0x100) == 0) &&
                (uVar10 = BYTE_ARRAY_00100000._108_4_,
                -1 < BYTE_ARRAY_00100000._32_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf0))) &&
               (uVar4 = (ulonglong)
                        (uint)(BYTE_ARRAY_00100000._32_4_ -
                              *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf0)) *
                        (ulonglong)(uint)BYTE_ARRAY_00100000._204_4_, uVar11 = (uint)(uVar4 >> 0x20)
               , uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x154)),
               uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                        (ulonglong)
                                        (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x154))))
                        + BYTE_ARRAY_00100000._108_4_, (uint)BYTE_ARRAY_00100000._132_4_ < uVar10))
            {
              *(undefined4 *)(param_2 + 0x10) = BYTE_ARRAY_00100000._132_4_;
            }
            else {
LAB_00304029:
              *(uint *)(param_2 + 0x10) = uVar10;
            }
          }
        }
      }
      else if (2 < local_1c) {
        if (*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x18c) == 0) {
          if ((uVar7 & 4) != 0) {
            if ((((uVar7 & 0x100) != 0) ||
                (uVar10 = BYTE_ARRAY_00100000._108_4_,
                BYTE_ARRAY_00100000._32_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf0) < 0)) ||
               (uVar4 = (ulonglong)
                        (uint)(BYTE_ARRAY_00100000._32_4_ -
                              *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf0)) *
                        (ulonglong)(uint)BYTE_ARRAY_00100000._204_4_, uVar11 = (uint)(uVar4 >> 0x20)
               , uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x154)),
               uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                        (ulonglong)
                                        (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x154))))
                        + BYTE_ARRAY_00100000._108_4_, uVar10 <= (uint)BYTE_ARRAY_00100000._132_4_))
            goto LAB_00304029;
            *(undefined4 *)(param_2 + 0x10) = BYTE_ARRAY_00100000._132_4_;
          }
        }
        else if ((uVar7 & 8) != 0) {
          if ((uVar7 & 0x100) == 0) {
            if (BYTE_ARRAY_00100000._36_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf4) < 0) {
              *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._112_4_;
            }
            else {
              uVar4 = (ulonglong)
                      (uint)(BYTE_ARRAY_00100000._36_4_ -
                            *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf4)) *
                      (ulonglong)(uint)BYTE_ARRAY_00100000._208_4_;
              uVar11 = (uint)(uVar4 >> 0x20);
              uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x158));
              uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                       (ulonglong)
                                       (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x158)))) +
                       BYTE_ARRAY_00100000._112_4_;
              if ((uint)BYTE_ARRAY_00100000._136_4_ < uVar10) {
                *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._136_4_;
              }
              else {
                *(uint *)(param_2 + 0x14) = uVar10;
              }
            }
          }
          else {
            *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._36_4_;
          }
        }
      }
      if (local_1c == 4) {
        if (*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x19c) == 0) {
          if ((uVar7 & 0x10) != 0) {
            uVar10 = BYTE_ARRAY_00100000._40_4_;
            if ((((uVar7 & 0x100) == 0) &&
                (uVar10 = BYTE_ARRAY_00100000._116_4_,
                -1 < BYTE_ARRAY_00100000._40_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf8))) &&
               (uVar4 = (ulonglong)
                        (uint)(BYTE_ARRAY_00100000._40_4_ -
                              *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf8)) *
                        (ulonglong)(uint)BYTE_ARRAY_00100000._212_4_, uVar11 = (uint)(uVar4 >> 0x20)
               , uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x15c)),
               uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                        (ulonglong)
                                        (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x15c))))
                        + BYTE_ARRAY_00100000._116_4_, (uint)BYTE_ARRAY_00100000._140_4_ < uVar10))
            {
              *(undefined4 *)(param_2 + 0x18) = BYTE_ARRAY_00100000._140_4_;
            }
            else {
LAB_00304216:
              *(uint *)(param_2 + 0x18) = uVar10;
            }
          }
        }
        else if ((uVar7 & 0x20) != 0) {
          if ((uVar7 & 0x100) == 0) {
            if (BYTE_ARRAY_00100000._44_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xfc) < 0) {
              *(undefined4 *)(param_2 + 0x1c) = BYTE_ARRAY_00100000._120_4_;
            }
            else {
              uVar4 = (ulonglong)
                      (uint)(BYTE_ARRAY_00100000._44_4_ -
                            *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xfc)) *
                      (ulonglong)(uint)BYTE_ARRAY_00100000._216_4_;
              uVar11 = (uint)(uVar4 >> 0x20);
              uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x160));
              uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                       (ulonglong)
                                       (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x160)))) +
                       BYTE_ARRAY_00100000._120_4_;
              if ((uint)BYTE_ARRAY_00100000._144_4_ < uVar10) {
                *(undefined4 *)(param_2 + 0x1c) = BYTE_ARRAY_00100000._144_4_;
              }
              else {
                *(uint *)(param_2 + 0x1c) = uVar10;
              }
            }
          }
          else {
            *(undefined4 *)(param_2 + 0x1c) = BYTE_ARRAY_00100000._44_4_;
          }
        }
      }
      else if (local_1c == 5) {
        if ((uVar7 & 0x20) != 0) {
          uVar10 = BYTE_ARRAY_00100000._44_4_;
          if ((((uVar7 & 0x100) == 0) &&
              (uVar10 = BYTE_ARRAY_00100000._120_4_,
              -1 < BYTE_ARRAY_00100000._44_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xfc))) &&
             (uVar4 = (ulonglong)
                      (uint)(BYTE_ARRAY_00100000._44_4_ -
                            *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xfc)) *
                      (ulonglong)(uint)BYTE_ARRAY_00100000._216_4_, uVar11 = (uint)(uVar4 >> 0x20),
             uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x160)),
             uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                      (ulonglong)
                                      (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x160)))) +
                      BYTE_ARRAY_00100000._120_4_, (uint)BYTE_ARRAY_00100000._144_4_ < uVar10)) {
            *(undefined4 *)(param_2 + 0x1c) = BYTE_ARRAY_00100000._144_4_;
          }
          else {
            *(uint *)(param_2 + 0x1c) = uVar10;
          }
        }
        if ((uVar7 & 0x10) != 0) {
          uVar10 = BYTE_ARRAY_00100000._40_4_;
          if ((((uVar7 & 0x100) != 0) ||
              (uVar10 = BYTE_ARRAY_00100000._116_4_,
              BYTE_ARRAY_00100000._40_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf8) < 0)) ||
             (uVar4 = (ulonglong)
                      (uint)(BYTE_ARRAY_00100000._40_4_ -
                            *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf8)) *
                      (ulonglong)(uint)BYTE_ARRAY_00100000._212_4_, uVar11 = (uint)(uVar4 >> 0x20),
             uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x15c)),
             uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                      (ulonglong)
                                      (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x15c)))) +
                      BYTE_ARRAY_00100000._116_4_, uVar10 <= (uint)BYTE_ARRAY_00100000._140_4_))
          goto LAB_00304216;
          *(undefined4 *)(param_2 + 0x18) = BYTE_ARRAY_00100000._140_4_;
        }
      }
    }
    if ((*(int *)(BYTE_ARRAY_00100000 + iVar6 + 400) != 0) && ((uVar7 & 0x240) != 0)) {
      if (BYTE_ARRAY_00100000._48_4_ == -1) {
        uVar10 = *(uint *)(*(int *)local_24 + 4);
        if ((uVar10 & 8) == 0) {
          *(int *)(puVar19 + -4) = iVar6 + 0x1000dc;
          *(undefined4 *)(puVar19 + -8) = BYTE_ARRAY_00100000._52_4_;
          *(undefined4 *)(puVar19 + -0xc) = 0x304280;
          iVar9 = sub_003035d1();
          *(int *)(param_2 + 0x28) = iVar9;
          if (iVar9 != 0xffff) {
            BYTE_ARRAY_00100000[0x34] = 0;
            BYTE_ARRAY_00100000[0x35] = 0;
            BYTE_ARRAY_00100000[0x36] = 0;
            BYTE_ARRAY_00100000[0x37] = 0;
          }
        }
        else {
          *(int *)(puVar19 + -4) = iVar6 + 0x1000dc;
          if ((uVar10 & 1) == 0) {
            *(undefined4 *)(puVar19 + -8) = BYTE_ARRAY_00100000._32_4_;
            *(undefined4 *)(puVar19 + -0xc) = 0x304259;
            uVar8 = sub_0030356c();
            *(undefined4 *)(param_2 + 0x28) = uVar8;
          }
          else {
            *(undefined4 *)(puVar19 + -8) = BYTE_ARRAY_00100000._36_4_;
            *(undefined4 *)(puVar19 + -0xc) = 0x30426c;
            uVar8 = sub_0030356c();
            *(undefined4 *)(param_2 + 0x28) = uVar8;
          }
        }
      }
      else {
        *(undefined4 *)(param_2 + 0x28) = BYTE_ARRAY_00100000._48_4_;
      }
    }
    if ((uVar7 & 0x100) == 0) {
      if ((((uVar7 & 0x800) != 0) &&
          (puVar1 = *(uint **)(BYTE_ARRAY_00100000 + local_20 + 0xed4), puVar1 != (uint *)0x0)) &&
         ((*puVar1 <= (uint)BYTE_ARRAY_00100000._24_4_ &&
          ((((uint)BYTE_ARRAY_00100000._24_4_ <= puVar1[1] &&
            (puVar1[2] <= (uint)BYTE_ARRAY_00100000._28_4_)) &&
           ((uint)BYTE_ARRAY_00100000._28_4_ <= puVar1[3])))))) {
        BYTE_ARRAY_00100000._24_4_ = *(undefined4 *)(BYTE_ARRAY_00100000 + iVar6 + 0x118);
        BYTE_ARRAY_00100000._28_4_ = *(undefined4 *)(BYTE_ARRAY_00100000 + iVar6 + 0x11c);
      }
      if ((uVar7 & 0x400) == 0) {
        if ((uVar7 & 1) != 0) {
          uVar10 = BYTE_ARRAY_00100000._100_4_;
          if ((BYTE_ARRAY_00100000._24_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xe8) < 0) ||
             (uVar4 = (ulonglong)
                      (uint)(BYTE_ARRAY_00100000._24_4_ -
                            *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xe8)) *
                      (ulonglong)(uint)BYTE_ARRAY_00100000._196_4_, uVar11 = (uint)(uVar4 >> 0x20),
             uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x14c)),
             uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                      (ulonglong)
                                      (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x14c)))) +
                      BYTE_ARRAY_00100000._100_4_, uVar10 <= (uint)BYTE_ARRAY_00100000._124_4_)) {
            *(uint *)(param_2 + 8) = uVar10;
          }
          else {
            *(undefined4 *)(param_2 + 8) = BYTE_ARRAY_00100000._124_4_;
          }
        }
        if ((uVar7 & 2) != 0) {
          if (BYTE_ARRAY_00100000._28_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec) < 0) {
            *(undefined4 *)(param_2 + 0xc) = BYTE_ARRAY_00100000._104_4_;
          }
          else {
            uVar4 = (ulonglong)
                    (uint)(BYTE_ARRAY_00100000._28_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec)
                          ) * (ulonglong)(uint)BYTE_ARRAY_00100000._200_4_;
            uVar11 = (uint)(uVar4 >> 0x20);
            uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x150));
            uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                     (ulonglong)
                                     (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x150)))) +
                     BYTE_ARRAY_00100000._104_4_;
            if ((uint)BYTE_ARRAY_00100000._128_4_ < uVar10) {
              *(undefined4 *)(param_2 + 0xc) = BYTE_ARRAY_00100000._128_4_;
            }
            else {
              *(uint *)(param_2 + 0xc) = uVar10;
            }
          }
        }
      }
      else {
        if ((uVar7 & 2) != 0) {
          iVar9 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x11c);
          uVar10 = (uint)BYTE_ARRAY_00100000._200_4_ >> 1;
          if ((int)BYTE_ARRAY_00100000._28_4_ < iVar9) {
            uVar11 = BYTE_ARRAY_00100000._28_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec);
            if ((int)uVar11 < 0) {
              local_c._0_1_ = BYTE_ARRAY_00100000[0x68];
              local_c._1_1_ = BYTE_ARRAY_00100000[0x69];
              local_c._2_1_ = BYTE_ARRAY_00100000[0x6a];
              local_c._3_1_ = BYTE_ARRAY_00100000[0x6b];
            }
            else {
              local_10 = iVar9 - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec);
              if (local_10 != 0) {
                uVar4 = (ulonglong)uVar11 * (ulonglong)uVar10;
                uVar10 = (uint)(uVar4 >> 0x20);
                local_c = ~-(uint)(uVar10 < local_10);
                local_c = local_c | (uint)(((ulonglong)uVar10 << 0x20 | uVar4 & 0xffffffff) /
                                          (ulonglong)(local_c | local_10));
                iVar9 = BYTE_ARRAY_00100000._104_4_;
                goto LAB_0030446c;
              }
LAB_00304471:
              local_c = 0xffffffff;
            }
          }
          else if (BYTE_ARRAY_00100000._28_4_ - iVar9 < 0) {
            local_c = uVar10 + BYTE_ARRAY_00100000._104_4_;
          }
          else {
            local_10 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x104) - iVar9;
            if (local_10 == 0) goto LAB_00304471;
            uVar4 = (ulonglong)(uint)(BYTE_ARRAY_00100000._28_4_ - iVar9) * (ulonglong)uVar10;
            uVar11 = (uint)(uVar4 >> 0x20);
            local_c = ~-(uint)(uVar11 < local_10);
            local_c = local_c | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                      (ulonglong)(local_c | local_10));
            iVar9 = uVar10 + BYTE_ARRAY_00100000._104_4_;
LAB_0030446c:
            local_c = local_c + iVar9;
          }
          uVar10 = local_c;
          if ((uint)BYTE_ARRAY_00100000._128_4_ < local_c) {
            uVar10 = BYTE_ARRAY_00100000._128_4_;
          }
          *(uint *)(param_2 + 0xc) = uVar10;
        }
        if ((uVar7 & 1) != 0) {
          iVar9 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x118);
          uVar10 = (uint)BYTE_ARRAY_00100000._196_4_ >> 1;
          if ((int)BYTE_ARRAY_00100000._24_4_ < iVar9) {
            uVar11 = BYTE_ARRAY_00100000._24_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xe8);
            if ((int)uVar11 < 0) {
              local_8._0_1_ = BYTE_ARRAY_00100000[100];
              local_8._1_1_ = BYTE_ARRAY_00100000[0x65];
              local_8._2_1_ = BYTE_ARRAY_00100000[0x66];
              local_8._3_1_ = BYTE_ARRAY_00100000[0x67];
            }
            else {
              local_10 = iVar9 - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xe8);
              if (local_10 != 0) {
                uVar4 = (ulonglong)uVar11 * (ulonglong)uVar10;
                uVar10 = (uint)(uVar4 >> 0x20);
                local_8 = ~-(uint)(uVar10 < local_10);
                local_8 = local_8 | (uint)(((ulonglong)uVar10 << 0x20 | uVar4 & 0xffffffff) /
                                          (ulonglong)(local_8 | local_10));
                iVar6 = BYTE_ARRAY_00100000._100_4_;
                goto LAB_00304529;
              }
LAB_0030452e:
              local_8 = 0xffffffff;
            }
          }
          else if (BYTE_ARRAY_00100000._24_4_ - iVar9 < 0) {
            local_8 = uVar10 + BYTE_ARRAY_00100000._100_4_;
          }
          else {
            local_10 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x100) - iVar9;
            if (local_10 == 0) goto LAB_0030452e;
            uVar4 = (ulonglong)(uint)(BYTE_ARRAY_00100000._24_4_ - iVar9) * (ulonglong)uVar10;
            uVar11 = (uint)(uVar4 >> 0x20);
            local_8 = ~-(uint)(uVar11 < local_10);
            local_8 = local_8 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                      (ulonglong)(local_8 | local_10));
            iVar6 = uVar10 + BYTE_ARRAY_00100000._100_4_;
LAB_00304529:
            local_8 = local_8 + iVar6;
          }
          if ((uint)BYTE_ARRAY_00100000._124_4_ < local_8) {
            *(undefined4 *)(param_2 + 8) = BYTE_ARRAY_00100000._124_4_;
          }
          else {
            *(uint *)(param_2 + 8) = local_8;
          }
        }
      }
    }
    else {
      if ((uVar7 & 1) != 0) {
        *(undefined4 *)(param_2 + 8) = BYTE_ARRAY_00100000._24_4_;
      }
      if ((uVar7 & 2) != 0) {
        *(undefined4 *)(param_2 + 0xc) = BYTE_ARRAY_00100000._28_4_;
      }
    }
  }
LAB_003045f1:
  if ((uVar7 & 0x80) == 0) goto LAB_00304651;
  *(undefined4 *)(param_2 + 0x20) = BYTE_ARRAY_00100000._52_4_;
  uVar7 = BYTE_ARRAY_00100000._56_4_;
  if (BYTE_ARRAY_00100000._56_4_ == 0) {
    if ((BYTE_ARRAY_00100000._52_4_ & 1) != 0) {
      *(undefined4 *)(param_2 + 0x24) = 1;
      goto LAB_00304651;
    }
    if ((BYTE_ARRAY_00100000._52_4_ & 2) != 0) {
      *(undefined4 *)(param_2 + 0x24) = 2;
      goto LAB_00304651;
    }
    if ((BYTE_ARRAY_00100000._52_4_ & 4) != 0) {
      *(undefined4 *)(param_2 + 0x24) = 3;
      goto LAB_00304651;
    }
    uVar7 = (BYTE_ARRAY_00100000._52_4_ & 8) >> 1;
  }
  *(uint *)(param_2 + 0x24) = uVar7;
LAB_00304651:
                    /* VxD CALL device=0017 service=000c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
                    /* VxD CALL device=0449 service=000f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  return 0;
}


