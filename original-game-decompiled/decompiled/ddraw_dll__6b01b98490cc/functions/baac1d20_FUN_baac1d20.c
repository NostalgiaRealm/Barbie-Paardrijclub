
/* ==== FUN_baac1d20 @ baac1d20 ==== 
 * signature: int __stdcall FUN_baac1d20(int param_1, int param_2, int * param_3, undefined4 * param_4, int param_5)
 * body: baac1d20-baac1d45
 */

int FUN_baac1d20(int param_1,int param_2,int *param_3,undefined4 *param_4,int param_5)

{
  code *pcVar1;
  DWORD DVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 *unaff_FS_OFFSET;
  bool bVar12;
  int iStack_8c;
  int *piStack_88;
  int *piStack_84;
  int iStack_80;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  uint uStack_48;
  int iStack_44;
  uint uStack_3c;
  int *piStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  int *piStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_baad87c8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffff68;
  if (param_5 == 0) {
    EnterCriticalSection(DAT_baadab68);
    if (DAT_baad96a8 == 0) {
      uStack_8 = 0;
      iStack_28 = *(int *)(param_1 + 4);
      iStack_2c = *(int *)(iStack_28 + 4);
      if (param_2 == 0) {
        if ((param_3 == (int *)0x0) || (*param_3 != 0x48)) {
          LeaveCriticalSection(DAT_baadab68);
          iStack_70 = -0x7ff8ffa9;
        }
        else if (param_4 == (undefined4 *)0x0) {
          LeaveCriticalSection(DAT_baadab68);
          iStack_70 = -0x7ff8ffa9;
        }
        else if (*(int *)(iStack_2c + 0x5bc) == 0) {
          LeaveCriticalSection(DAT_baadab68);
          iStack_70 = -0x7fffbfff;
        }
        else if ((uint)param_3[6] < *(uint *)(iStack_2c + 0x13c)) {
          if ((((param_3[0xf] == 0) && (param_3[7] == 0)) && (param_3[0x10] == 0)) &&
             (param_3[0x11] == 0)) {
            piStack_38 = (int *)(param_3[6] * 0x48 + *(int *)(iStack_2c + 0x5bc));
            if (*piStack_38 == 0x48) {
              uStack_8 = 0xffffffff;
              DVar2 = GetCurrentProcessId();
              if (DVar2 == *(DWORD *)(iStack_28 + 0x14)) {
                iVar3 = 0;
                iVar7 = 0;
                iVar6 = *(int *)(iStack_2c + 0x5c0);
                if (iVar6 != 0) {
                  do {
                    if ((*(int *)(*(int *)(iVar6 + 4) + 0x1c) == param_3[6]) &&
                       ((uVar8 = *(uint *)(*(int *)(iVar6 + 4) + 0x3c), (uVar8 & 0x40) != 0 ||
                        (iVar3 = iVar6, (uVar8 & 0x80) == 0)))) {
                      iVar7 = iVar6;
                    }
                    iVar6 = *(int *)(iVar6 + 8);
                  } while (iVar6 != 0);
                }
                if ((iVar7 == 0) || (iVar3 == 0)) {
                  uVar8 = param_3[0xe];
                  uVar5 = piStack_38[6];
                  if (iVar7 == 0) {
                    if ((iVar3 != 0) && (uVar5 = uVar5 & 0xffffff3b, (uVar8 & 0x80) != 0)) {
                      LeaveCriticalSection(DAT_baadab68);
                      iStack_70 = -0x7789ff9c;
                      goto LAB_baac2440;
                    }
                  }
                  else {
                    uVar5 = uVar5 & 0xffffff3b;
                    if ((uVar8 & 0x40) != 0) {
                      LeaveCriticalSection(DAT_baadab68);
                      iStack_70 = -0x7789ff9c;
                      goto LAB_baac2440;
                    }
                  }
                  uStack_3c = uVar8 & 0x20;
                  if ((uStack_3c == 0) || ((uVar5 & 2) != 0)) {
                    if ((uStack_3c == 0) && ((uVar5 & 4) == 0)) {
                      LeaveCriticalSection(DAT_baadab68);
                      iStack_70 = -0x7789ff9c;
                    }
                    else {
                      uStack_48 = uVar8 & 0xc0;
                      if ((uStack_48 == 0) || ((uVar5 & 0x20) != 0)) {
                        if ((uStack_3c == 0) && (uStack_48 != 0)) {
                          LeaveCriticalSection(DAT_baadab68);
                          iStack_70 = -0x7789ff9c;
                        }
                        else if (((uVar8 & 0x40) == 0) || ((uVar8 & 0x80) == 0)) {
                          if (((iVar7 == 0) || ((uVar8 & 0x80) != 0)) &&
                             ((iVar3 == 0 || ((uVar8 & 0x40) != 0)))) {
                            if ((uint)piStack_38[2] < (uint)param_3[1]) {
                              LeaveCriticalSection(DAT_baadab68);
                              iStack_70 = -0x7ff8ffa9;
                            }
                            else if ((uint)piStack_38[4] < (uint)param_3[3]) {
                              LeaveCriticalSection(DAT_baadab68);
                              iStack_70 = -0x7ff8ffa9;
                            }
                            else if (param_3[4] == 0) {
                              LeaveCriticalSection(DAT_baadab68);
                              iStack_70 = -0x7ff8ffa9;
                            }
                            else if (param_3[5] == 0) {
                              LeaveCriticalSection(DAT_baadab68);
                              iStack_70 = -0x7ff8ffa9;
                            }
                            else {
                              if (iVar7 == 0) {
                                if (iVar3 == 0) {
                                  iStack_44 = 0;
                                  iVar6 = FUN_baac1890(param_1,param_3[6],&uStack_34,
                                                       (undefined4 *)0x0);
                                  if (iVar6 != 0) {
                                    LeaveCriticalSection(DAT_baadab68);
                                    iStack_70 = -0x7ff8ffa9;
                                    goto LAB_baac2440;
                                  }
                                  puStack_30 = (undefined4 *)FUN_baac8b60(uStack_34 << 5);
                                  if (puStack_30 == (undefined4 *)0x0) {
                                    LeaveCriticalSection(DAT_baadab68);
                                    iStack_70 = -0x7ff8fff2;
                                    goto LAB_baac2440;
                                  }
                                  iVar6 = FUN_baac1890(param_1,param_3[6],&uStack_34,puStack_30);
                                  if (iVar6 != 0) {
                                    LeaveCriticalSection(DAT_baadab68);
                                    iStack_70 = -0x7ff8ffa9;
                                    goto LAB_baac2440;
                                  }
                                  uVar8 = 0;
                                  bVar12 = uStack_34 == 0;
                                  if (!bVar12) {
                                    pcVar4 = (char *)(puStack_30 + 2);
                                    do {
                                      iVar6 = 0x10;
                                      piVar9 = param_3 + 10;
                                      pcVar11 = pcVar4;
                                      do {
                                        if (iVar6 == 0) break;
                                        iVar6 = iVar6 + -1;
                                        bVar12 = (char)*piVar9 == *pcVar11;
                                        piVar9 = (int *)((int)piVar9 + 1);
                                        pcVar11 = pcVar11 + 1;
                                      } while (bVar12);
                                      if ((bVar12) && (param_3[9] == *(int *)(pcVar4 + -4))) {
                                        iStack_44 = 1;
                                      }
                                      pcVar4 = pcVar4 + 0x20;
                                      uVar8 = uVar8 + 1;
                                      bVar12 = uVar8 == uStack_34;
                                    } while (uVar8 < uStack_34);
                                  }
                                  FUN_baac8b80(puStack_30);
                                  if (iStack_44 == 0) {
                                    LeaveCriticalSection(DAT_baadab68);
                                    iStack_70 = -0x7ff8ffa9;
                                    goto LAB_baac2440;
                                  }
                                }
                                else {
                                  iVar6 = 0x10;
                                  bVar12 = false;
                                  piVar9 = param_3 + 10;
                                  pcVar4 = (char *)(iRam00000004 + 0x2c);
                                  do {
                                    if (iVar6 == 0) break;
                                    iVar6 = iVar6 + -1;
                                    bVar12 = (char)*piVar9 == *pcVar4;
                                    piVar9 = (int *)((int)piVar9 + 1);
                                    pcVar4 = pcVar4 + 1;
                                  } while (bVar12);
                                  if (((!bVar12) || (param_3[9] != *(int *)(iRam00000004 + 0x28)))
                                     || ((*(uint *)(iRam00000004 + 0x3c) & param_3[0xe]) !=
                                         param_3[0xe])) {
                                    LeaveCriticalSection(DAT_baadab68);
                                    iStack_70 = -0x7ff8ffa9;
                                    goto LAB_baac2440;
                                  }
                                }
                              }
                              else {
                                iVar6 = 0x10;
                                bVar12 = false;
                                piVar9 = param_3 + 10;
                                pcVar4 = (char *)(*(int *)(iVar3 + 4) + 0x2c);
                                do {
                                  if (iVar6 == 0) break;
                                  iVar6 = iVar6 + -1;
                                  bVar12 = (char)*piVar9 == *pcVar4;
                                  piVar9 = (int *)((int)piVar9 + 1);
                                  pcVar4 = pcVar4 + 1;
                                } while (bVar12);
                                if (((!bVar12) ||
                                    (param_3[9] != *(int *)(*(int *)(iVar3 + 4) + 0x28))) ||
                                   ((*(uint *)(*(int *)(iVar3 + 4) + 0x3c) & param_3[0xe]) !=
                                    param_3[0xe])) {
                                  LeaveCriticalSection(DAT_baadab68);
                                  iStack_70 = -0x7ff8ffa9;
                                  goto LAB_baac2440;
                                }
                              }
                              pcVar1 = *(code **)(*(int *)(iStack_28 + 0x40) + 0x224);
                              if (pcVar1 != (code *)0x0) {
                                iStack_78 = iStack_28;
                                piStack_74 = param_3;
                                if (pcVar1 == FUN_baac7c80) {
                                  iVar6 = FUN_baac7c80((int)&iStack_78);
                                }
                                else {
                                  Ordinal_97(DAT_baadab40);
                                  iVar6 = (*pcVar1)(&iStack_78);
                                  Ordinal_98(DAT_baadab40);
                                }
                                if ((iVar6 == 1) && (iStack_70 != 0)) {
                                  LeaveCriticalSection(DAT_baadab68);
                                  goto LAB_baac2440;
                                }
                              }
                              puStack_24 = (undefined4 *)FUN_baac8b60(0x110);
                              if (puStack_24 == (undefined4 *)0x0) {
                                LeaveCriticalSection(DAT_baadab68);
                                iStack_70 = -0x7ff8fff2;
                              }
                              else {
                                piStack_20 = puStack_24 + 4;
                                puStack_24[1] = piStack_20;
                                *puStack_24 = &DAT_baadaa90;
                                *piStack_20 = iStack_28;
                                DVar2 = GetCurrentProcessId();
                                piStack_20[0x27] = DVar2;
                                piVar10 = param_3;
                                piVar9 = piStack_20;
                                for (iVar6 = 0x12; piVar9 = piVar9 + 1, iVar6 != 0;
                                    iVar6 = iVar6 + -1) {
                                  *piVar9 = *piVar10;
                                  piVar10 = piVar10 + 1;
                                }
                                piStack_20[0x23] = 0;
                                pcVar1 = *(code **)(*(int *)(iStack_28 + 0x40) + 0x228);
                                if (pcVar1 != (code *)0x0) {
                                  piStack_88 = param_3;
                                  iStack_8c = iStack_28;
                                  piStack_84 = piStack_20;
                                  if (pcVar1 == FUN_baac7c90) {
                                    iVar6 = FUN_baac7c90((int)&iStack_8c);
                                  }
                                  else {
                                    Ordinal_97(DAT_baadab40);
                                    iVar6 = (*pcVar1)(&iStack_8c);
                                    Ordinal_98(DAT_baadab40);
                                  }
                                  if ((iVar6 == 1) && (iStack_80 != 0)) {
                                    LeaveCriticalSection(DAT_baadab68);
                                    iStack_70 = iStack_80;
                                    goto LAB_baac2440;
                                  }
                                }
                                FUN_baac1c10(iStack_2c,puStack_24);
                                FUN_baac2460((int)puStack_24);
                                *param_4 = puStack_24;
                                FUN_baac6300(piStack_20,1);
                                LeaveCriticalSection(DAT_baadab68);
                                iStack_70 = 0;
                              }
                            }
                          }
                          else {
                            LeaveCriticalSection(DAT_baadab68);
                            iStack_70 = -0x7789ff9c;
                          }
                        }
                        else {
                          LeaveCriticalSection(DAT_baadab68);
                          iStack_70 = -0x7789ff9c;
                        }
                      }
                      else {
                        LeaveCriticalSection(DAT_baadab68);
                        iStack_70 = -0x7789ff9c;
                      }
                    }
                  }
                  else {
                    LeaveCriticalSection(DAT_baadab68);
                    iStack_70 = -0x7789ff9c;
                  }
                }
                else {
                  LeaveCriticalSection(DAT_baadab68);
                  iStack_70 = -0x7789fe98;
                }
              }
              else {
                LeaveCriticalSection(DAT_baadab68);
                iStack_70 = -0x7ff8ffa9;
              }
            }
            else {
              LeaveCriticalSection(DAT_baadab68);
              iStack_70 = -0x7fffbfff;
            }
          }
          else {
            LeaveCriticalSection(DAT_baadab68);
            iStack_70 = -0x7ff8ffa9;
          }
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
          iStack_70 = -0x7ff8ffa9;
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        iStack_70 = -0x7ff8ffa9;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      iStack_70 = -0x7789ffd8;
    }
  }
  else {
    iStack_70 = -0x7ffbfef0;
  }
LAB_baac2440:
  *unaff_FS_OFFSET = uStack_14;
  return iStack_70;
}


