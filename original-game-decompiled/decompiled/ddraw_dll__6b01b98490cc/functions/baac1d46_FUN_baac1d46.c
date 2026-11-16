
/* ==== FUN_baac1d46 @ baac1d46 ==== 
 * signature: undefined4 __stdcall FUN_baac1d46(void)
 * body: baac1d46-baac241e
 */

undefined4 FUN_baac1d46(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  DWORD DVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int unaff_EBP;
  int *piVar14;
  int *piVar15;
  char *pcVar16;
  undefined4 *unaff_FS_OFFSET;
  bool in_ZF;
  bool bVar17;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  if (in_ZF) {
    EnterCriticalSection(DAT_baadab68);
    if (DAT_baad96a8 == 0) {
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar9 = *(int *)(*(int *)(unaff_EBP + 8) + 4);
      *(int *)(unaff_EBP + -0x24) = iVar9;
      *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(iVar9 + 4);
      if (*(int *)(unaff_EBP + 0xc) == 0) {
        piVar13 = *(int **)(unaff_EBP + 0x10);
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0x48)) {
          LeaveCriticalSection(DAT_baadab68);
          uVar4 = 0x80070057;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        }
        else if (*(int *)(unaff_EBP + 0x14) == 0) {
          LeaveCriticalSection(DAT_baadab68);
          uVar4 = 0x80070057;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        }
        else {
          iVar9 = *(int *)(*(int *)(unaff_EBP + -0x28) + 0x5bc);
          if (iVar9 == 0) {
            LeaveCriticalSection(DAT_baadab68);
            uVar4 = 0x80004001;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          }
          else if ((uint)piVar13[6] < *(uint *)(*(int *)(unaff_EBP + -0x28) + 0x13c)) {
            if ((((piVar13[0xf] == 0) && (piVar13[7] == 0)) && (piVar13[0x10] == 0)) &&
               (piVar13[0x11] == 0)) {
              piVar14 = (int *)(piVar13[6] * 0x48 + iVar9);
              *(int **)(unaff_EBP + -0x34) = piVar14;
              if (*piVar14 == 0x48) {
                *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                DVar5 = GetCurrentProcessId();
                if (DVar5 == *(DWORD *)(*(int *)(unaff_EBP + -0x24) + 0x14)) {
                  iVar6 = 0;
                  iVar11 = 0;
                  iVar9 = *(int *)(*(int *)(unaff_EBP + -0x28) + 0x5c0);
                  if (iVar9 != 0) {
                    iVar1 = piVar13[6];
                    *(int **)(unaff_EBP + 0x10) = piVar13;
                    do {
                      if ((*(int *)(*(int *)(iVar9 + 4) + 0x1c) == iVar1) &&
                         ((uVar12 = *(uint *)(*(int *)(iVar9 + 4) + 0x3c), (uVar12 & 0x40) != 0 ||
                          (iVar6 = iVar9, (uVar12 & 0x80) == 0)))) {
                        iVar11 = iVar9;
                      }
                      iVar9 = *(int *)(iVar9 + 8);
                    } while (iVar9 != 0);
                    piVar13 = *(int **)(unaff_EBP + 0x10);
                  }
                  if ((iVar11 == 0) || (iVar6 == 0)) {
                    uVar12 = piVar13[0xe];
                    uVar8 = *(uint *)(*(int *)(unaff_EBP + -0x34) + 0x18);
                    if (iVar11 == 0) {
                      if ((iVar6 != 0) && (uVar8 = uVar8 & 0xffffff3b, (uVar12 & 0x80) != 0)) {
                        LeaveCriticalSection(DAT_baadab68);
                        uVar4 = 0x88760064;
                        goto LAB_baac2440;
                      }
                    }
                    else {
                      uVar8 = uVar8 & 0xffffff3b;
                      if ((uVar12 & 0x40) != 0) {
                        LeaveCriticalSection(DAT_baadab68);
                        uVar4 = 0x88760064;
                        goto LAB_baac2440;
                      }
                    }
                    *(uint *)(unaff_EBP + -0x38) = uVar12 & 0x20;
                    if (((uVar12 & 0x20) == 0) || ((uVar8 & 2) != 0)) {
                      if ((*(int *)(unaff_EBP + -0x38) == 0) && ((uVar8 & 4) == 0)) {
                        LeaveCriticalSection(DAT_baadab68);
                        uVar4 = 0x88760064;
                      }
                      else {
                        *(uint *)(unaff_EBP + -0x44) = uVar12 & 0xc0;
                        if (((uVar12 & 0xc0) == 0) || ((uVar8 & 0x20) != 0)) {
                          if ((*(int *)(unaff_EBP + -0x38) == 0) &&
                             (*(int *)(unaff_EBP + -0x44) != 0)) {
                            LeaveCriticalSection(DAT_baadab68);
                            uVar4 = 0x88760064;
                          }
                          else if (((uVar12 & 0x40) == 0) || ((uVar12 & 0x80) == 0)) {
                            if (((iVar11 == 0) || ((uVar12 & 0x80) != 0)) &&
                               ((iVar6 == 0 || ((uVar12 & 0x40) != 0)))) {
                              if (*(uint *)(*(int *)(unaff_EBP + -0x34) + 8) < (uint)piVar13[1]) {
                                LeaveCriticalSection(DAT_baadab68);
                                uVar4 = 0x80070057;
                              }
                              else if (*(uint *)(*(int *)(unaff_EBP + -0x34) + 0x10) <
                                       (uint)piVar13[3]) {
                                LeaveCriticalSection(DAT_baadab68);
                                uVar4 = 0x80070057;
                              }
                              else if (piVar13[4] == 0) {
                                LeaveCriticalSection(DAT_baadab68);
                                uVar4 = 0x80070057;
                              }
                              else if (piVar13[5] == 0) {
                                LeaveCriticalSection(DAT_baadab68);
                                uVar4 = 0x80070057;
                              }
                              else {
                                if (iVar11 == 0) {
                                  if (iVar6 == 0) {
                                    uVar12 = piVar13[6];
                                    *(undefined4 *)(unaff_EBP + -0x40) = 0;
                                    iVar9 = FUN_baac1890(*(int *)(unaff_EBP + 8),uVar12,
                                                         (uint *)(unaff_EBP + -0x30),
                                                         (undefined4 *)0x0);
                                    if (iVar9 != 0) {
                                      LeaveCriticalSection(DAT_baadab68);
                                      uVar4 = 0x80070057;
                                      goto LAB_baac2440;
                                    }
                                    iVar9 = FUN_baac8b60(*(int *)(unaff_EBP + -0x30) << 5);
                                    *(int *)(unaff_EBP + -0x2c) = iVar9;
                                    if (iVar9 == 0) {
                                      LeaveCriticalSection(DAT_baadab68);
                                      uVar4 = 0x8007000e;
                                      goto LAB_baac2440;
                                    }
                                    iVar9 = FUN_baac1890(*(int *)(unaff_EBP + 8),piVar13[6],
                                                         (uint *)(unaff_EBP + -0x30),
                                                         *(undefined4 **)(unaff_EBP + -0x2c));
                                    if (iVar9 != 0) {
                                      LeaveCriticalSection(DAT_baadab68);
                                      uVar4 = 0x80070057;
                                      goto LAB_baac2440;
                                    }
                                    uVar12 = 0;
                                    bVar17 = *(int *)(unaff_EBP + -0x30) == 0;
                                    if (!bVar17) {
                                      pcVar7 = (char *)(*(int *)(unaff_EBP + -0x2c) + 8);
                                      do {
                                        iVar9 = 0x10;
                                        piVar14 = piVar13 + 10;
                                        pcVar16 = pcVar7;
                                        do {
                                          if (iVar9 == 0) break;
                                          iVar9 = iVar9 + -1;
                                          bVar17 = (char)*piVar14 == *pcVar16;
                                          piVar14 = (int *)((int)piVar14 + 1);
                                          pcVar16 = pcVar16 + 1;
                                        } while (bVar17);
                                        if ((bVar17) && (piVar13[9] == *(int *)(pcVar7 + -4))) {
                                          *(undefined4 *)(unaff_EBP + -0x40) = 1;
                                        }
                                        pcVar7 = pcVar7 + 0x20;
                                        uVar12 = uVar12 + 1;
                                        bVar17 = uVar12 == *(uint *)(unaff_EBP + -0x30);
                                      } while (uVar12 < *(uint *)(unaff_EBP + -0x30));
                                    }
                                    FUN_baac8b80(*(LPVOID *)(unaff_EBP + -0x2c));
                                    if (*(int *)(unaff_EBP + -0x40) == 0) {
                                      LeaveCriticalSection(DAT_baadab68);
                                      uVar4 = 0x80070057;
                                      goto LAB_baac2440;
                                    }
                                  }
                                  else {
                                    iVar9 = 0x10;
                                    bVar17 = false;
                                    piVar14 = piVar13 + 10;
                                    pcVar7 = (char *)(iRam00000004 + 0x2c);
                                    do {
                                      if (iVar9 == 0) break;
                                      iVar9 = iVar9 + -1;
                                      bVar17 = (char)*piVar14 == *pcVar7;
                                      piVar14 = (int *)((int)piVar14 + 1);
                                      pcVar7 = pcVar7 + 1;
                                    } while (bVar17);
                                    if (((!bVar17) || (piVar13[9] != *(int *)(iRam00000004 + 0x28)))
                                       || ((*(uint *)(iRam00000004 + 0x3c) & piVar13[0xe]) !=
                                           piVar13[0xe])) {
                                      LeaveCriticalSection(DAT_baadab68);
                                      uVar4 = 0x80070057;
                                      goto LAB_baac2440;
                                    }
                                  }
                                }
                                else {
                                  iVar9 = 0x10;
                                  bVar17 = false;
                                  piVar14 = piVar13 + 10;
                                  pcVar7 = (char *)(*(int *)(iVar6 + 4) + 0x2c);
                                  do {
                                    if (iVar9 == 0) break;
                                    iVar9 = iVar9 + -1;
                                    bVar17 = (char)*piVar14 == *pcVar7;
                                    piVar14 = (int *)((int)piVar14 + 1);
                                    pcVar7 = pcVar7 + 1;
                                  } while (bVar17);
                                  if (((!bVar17) ||
                                      (piVar13[9] != *(int *)(*(int *)(iVar6 + 4) + 0x28))) ||
                                     ((*(uint *)(*(int *)(iVar6 + 4) + 0x3c) & piVar13[0xe]) !=
                                      piVar13[0xe])) {
                                    LeaveCriticalSection(DAT_baadab68);
                                    uVar4 = 0x80070057;
                                    goto LAB_baac2440;
                                  }
                                }
                                pcVar2 = *(code **)(*(int *)(*(int *)(unaff_EBP + -0x24) + 0x40) +
                                                   0x224);
                                if (pcVar2 != (code *)0x0) {
                                  *(int *)(unaff_EBP + -0x74) = *(int *)(unaff_EBP + -0x24);
                                  *(int **)(unaff_EBP + -0x70) = piVar13;
                                  if (pcVar2 == FUN_baac7c80) {
                                    iVar9 = FUN_baac7c80(unaff_EBP + -0x74);
                                  }
                                  else {
                                    Ordinal_97(DAT_baadab40);
                                    iVar9 = (*pcVar2)(unaff_EBP + -0x74);
                                    Ordinal_98(DAT_baadab40);
                                  }
                                  if ((iVar9 == 1) && (*(int *)(unaff_EBP + -0x6c) != 0)) {
                                    LeaveCriticalSection(DAT_baadab68);
                                    uVar4 = *(undefined4 *)(unaff_EBP + -0x6c);
                                    goto LAB_baac2440;
                                  }
                                }
                                iVar9 = FUN_baac8b60(0x110);
                                *(int *)(unaff_EBP + -0x20) = iVar9;
                                if (iVar9 == 0) {
                                  LeaveCriticalSection(DAT_baadab68);
                                  uVar4 = 0x8007000e;
                                }
                                else {
                                  puVar3 = *(undefined4 **)(unaff_EBP + -0x20);
                                  puVar10 = (undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x10);
                                  uVar4 = *(undefined4 *)(unaff_EBP + -0x24);
                                  *(undefined4 **)(unaff_EBP + -0x1c) = puVar10;
                                  puVar3[1] = puVar10;
                                  *puVar3 = &DAT_baadaa90;
                                  *puVar10 = uVar4;
                                  DVar5 = GetCurrentProcessId();
                                  piVar14 = *(int **)(unaff_EBP + -0x1c);
                                  piVar14[0x27] = DVar5;
                                  piVar15 = piVar13;
                                  for (iVar9 = 0x12; piVar14 = piVar14 + 1, iVar9 != 0;
                                      iVar9 = iVar9 + -1) {
                                    *piVar14 = *piVar15;
                                    piVar15 = piVar15 + 1;
                                  }
                                  iVar9 = *(int *)(unaff_EBP + -0x1c);
                                  iVar6 = *(int *)(unaff_EBP + -0x24);
                                  *(undefined4 *)(iVar9 + 0x8c) = 0;
                                  pcVar2 = *(code **)(*(int *)(iVar6 + 0x40) + 0x228);
                                  if (pcVar2 != (code *)0x0) {
                                    *(int **)(unaff_EBP + -0x84) = piVar13;
                                    *(undefined4 *)(unaff_EBP + -0x88) =
                                         *(undefined4 *)(unaff_EBP + -0x24);
                                    *(int *)(unaff_EBP + -0x80) = iVar9;
                                    if (pcVar2 == FUN_baac7c90) {
                                      iVar9 = FUN_baac7c90(unaff_EBP + -0x88);
                                    }
                                    else {
                                      Ordinal_97(DAT_baadab40);
                                      iVar9 = (*pcVar2)(unaff_EBP + -0x88);
                                      Ordinal_98(DAT_baadab40);
                                    }
                                    if ((iVar9 == 1) && (*(int *)(unaff_EBP + -0x7c) != 0)) {
                                      LeaveCriticalSection(DAT_baadab68);
                                      uVar4 = *(undefined4 *)(unaff_EBP + -0x7c);
                                      goto LAB_baac2440;
                                    }
                                  }
                                  FUN_baac1c10(*(int *)(unaff_EBP + -0x28),
                                               *(undefined4 *)(unaff_EBP + -0x20));
                                  FUN_baac2460(*(int *)(unaff_EBP + -0x20));
                                  piVar13 = *(int **)(unaff_EBP + -0x1c);
                                  **(undefined4 **)(unaff_EBP + 0x14) =
                                       *(undefined4 *)(unaff_EBP + -0x20);
                                  FUN_baac6300(piVar13,1);
                                  LeaveCriticalSection(DAT_baadab68);
                                  uVar4 = 0;
                                }
                              }
                            }
                            else {
                              LeaveCriticalSection(DAT_baadab68);
                              uVar4 = 0x88760064;
                            }
                          }
                          else {
                            LeaveCriticalSection(DAT_baadab68);
                            uVar4 = 0x88760064;
                          }
                        }
                        else {
                          LeaveCriticalSection(DAT_baadab68);
                          uVar4 = 0x88760064;
                        }
                      }
                    }
                    else {
                      LeaveCriticalSection(DAT_baadab68);
                      uVar4 = 0x88760064;
                    }
                  }
                  else {
                    LeaveCriticalSection(DAT_baadab68);
                    uVar4 = 0x88760168;
                  }
                }
                else {
                  LeaveCriticalSection(DAT_baadab68);
                  uVar4 = 0x80070057;
                }
              }
              else {
                LeaveCriticalSection(DAT_baadab68);
                uVar4 = 0x80004001;
                *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
              }
            }
            else {
              LeaveCriticalSection(DAT_baadab68);
              uVar4 = 0x80070057;
              *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            }
          }
          else {
            LeaveCriticalSection(DAT_baadab68);
            uVar4 = 0x80070057;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          }
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        uVar4 = 0x80070057;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0x88760028;
    }
  }
  else {
    uVar4 = 0x80040110;
  }
LAB_baac2440:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar4;
}


