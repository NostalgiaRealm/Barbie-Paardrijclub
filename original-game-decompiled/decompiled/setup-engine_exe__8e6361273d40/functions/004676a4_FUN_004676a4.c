
/* ==== FUN_004676a4 @ 004676a4 ==== 
 * signature: undefined __register FUN_004676a4(uint * param_1, int param_2, int param_3, int * param_4)
 * body: 004676a4-00467cba
 */

void FUN_004676a4(uint *param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined **ppuVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  uint *local_24;
  undefined1 local_20;
  undefined4 *local_1c;
  undefined **local_18;
  char local_12;
  char local_11;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_1c = (undefined4 *)0x0;
  local_10 = 0;
  bVar6 = true;
  pcStack_38 = thunk_FUN_004030e8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_c = param_3;
  local_8 = param_2;
  FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 9));
  if (bVar6) {
    FUN_00403518(param_4,0x467cd4);
  }
  else {
    FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0x15));
    if (bVar6) {
      if (DAT_0047f128 == 0) {
        FUN_00468958(0x467cec);
      }
      FUN_00403518(param_4,DAT_0047f128);
    }
    else {
      FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0x75));
      if (bVar6) {
        FUN_00403518(param_4,DAT_0047ef68);
      }
      else {
        FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0x81));
        if (bVar6) {
          FUN_00403518(param_4,DAT_0047ef6c);
        }
        else {
          FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0x8d));
          if (bVar6) {
            FUN_00403518(param_4,DAT_0047ef60);
          }
          else {
            FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0x99));
            if (bVar6) {
              FUN_00403518(param_4,DAT_0047eef4);
            }
            else {
              FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0xa9));
              if (bVar6) {
                FUN_00403518(param_4,DAT_0047ef64);
              }
              else {
                FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0xb5));
                if (bVar6) {
                  FUN_00403518(param_4,DAT_0047ef70);
                }
                else {
                  FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0xc1));
                  if (bVar6) {
                    FUN_00403518(param_4,DAT_0047ef78);
                  }
                  else {
                    FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0xcd));
                    if (bVar6) {
                      FUN_00403518(param_4,DAT_0047ef7c);
                    }
                    else {
                      FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0xd9));
                      if (bVar6) {
                        FUN_00403518(param_4,DAT_0047ef80);
                      }
                      else {
                        FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0xe5));
                        if (bVar6) {
                          FUN_00403518(param_4,DAT_0047ef84);
                        }
                        else {
                          FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0xf1));
                          if (bVar6) {
                            FUN_004560a4(param_4);
                          }
                          else {
                            FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0x109));
                            if (bVar6) {
                              FUN_004560e0(param_4);
                            }
                            else {
                              FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0x11d));
                              if (bVar6) {
                                FUN_00403518(param_4,(int)DAT_0047f12c);
                              }
                              else {
                                FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0x131));
                                if (bVar6) {
                                  FUN_00403518(param_4,DAT_0047ef88);
                                }
                                else {
                                  FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0x149));
                                  if (bVar6) {
                                    FUN_00403518(param_4,DAT_0047ef8c);
                                  }
                                  else {
                                    FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0x161))
                                    ;
                                    if (bVar6) {
                                      FUN_00403518(param_4,DAT_0047f11c);
                                    }
                                    else {
                                      FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb + 0x179
                                                                   ));
                                      if (bVar6) {
                                        FUN_00403518(param_4,DAT_0047f120);
                                      }
                                      else {
                                        FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb +
                                                                     0x18d));
                                        if (bVar6) {
                                          FUN_00403518(param_4,DAT_0047f124);
                                        }
                                        else {
                                          FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb +
                                                                       0x1a5));
                                          if (bVar6) {
                                            FUN_00403518(param_4,DAT_0047ef90);
                                          }
                                          else {
                                            FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb +
                                                                         0x1bd));
                                            if (bVar6) {
                                              if (DAT_0047f12c == (undefined4 *)0x0) {
                                                FUN_00403484(param_4);
                                              }
                                              else {
                                                FUN_0046828c(CONCAT31((int3)((uint)&local_10 >> 8),
                                                                      (DAT_0047f087 & 0x80) != 0) ^
                                                             1,CONCAT31((int3)((uint)extraout_EDX >>
                                                                              8),2),
                                                             CONCAT31((int3)((uint)extraout_ECX >> 8
                                                                            ),DAT_0047f170),
                                                             &local_10);
                                                if (local_10 == 0) {
                                                  FUN_00468958(0x467e98);
                                                }
                                                FUN_0042d548(local_10,(int *)&local_1c);
                                                FUN_00403644(param_4,local_1c,DAT_0047f12c);
                                              }
                                            }
                                            else {
                                              FUN_00403708(param_1,(uint *)(DelphiKnownData_00467ccb
                                                                           + 0x1f9));
                                              if (bVar6) {
                                                piVar1 = (int *)FUN_0040b954(DAT_0047f0c8,
                                                                             DAT_0047d060);
                                                FUN_00403518(param_4,*piVar1);
                                              }
                                              else {
                                                FUN_00403708(param_1,(uint *)(
                                                  DelphiKnownData_00467ccb + 0x20d));
                                                if (bVar6) {
                                                  if (DAT_0047eee8 == (int *)0x0) {
                                                    FUN_00403518(param_4,0x467ee8);
                                                  }
                                                  else {
                                                    iVar2 = FUN_004186b4(DAT_0047eee8);
                                                    FUN_004070ec(iVar2,param_4);
                                                  }
                                                }
                                                else {
                                                  FUN_00403708(param_1,(uint *)(
                                                  DelphiKnownData_00467ccb + 0x229));
                                                  if (bVar6) {
                                                    if (DAT_0047ee8c == (int *)0x0) {
                                                      FUN_00403518(param_4,0x467ee8);
                                                    }
                                                    else {
                                                      iVar2 = FUN_004186b4(DAT_0047ee8c);
                                                      FUN_004070ec(iVar2,param_4);
                                                    }
                                                  }
                                                  else if ((param_1 == (uint *)0x0) ||
                                                          ((char)*param_1 != '%')) {
                                                    pcVar3 = FUN_004037bc((undefined *)param_1);
                                                    iVar2 = FUN_00407adc(pcVar3,(char *)(
                                                  DelphiKnownData_00467ccb + 0x235),4);
                                                  if (iVar2 == 0) {
                                                    FUN_00466b10((int)param_1,(int *)&local_1c,
                                                                 extraout_ECX_01,
                                                                 (int)&stack0xfffffffc);
                                                    FUN_00403518(param_4,(int)local_1c);
                                                  }
                                                  else {
                                                    iVar2 = FUN_00407adc(pcVar3,(char *)(
                                                  DelphiKnownData_00467ccb + 0x23d),4);
                                                  if (iVar2 == 0) {
                                                    FUN_00466d64((int)param_1,(int *)&local_1c,
                                                                 extraout_ECX_02,
                                                                 (int)&stack0xfffffffc);
                                                    FUN_00403518(param_4,(int)local_1c);
                                                  }
                                                  else {
                                                    iVar2 = FUN_00407adc(pcVar3,(char *)(
                                                  DelphiKnownData_00467ccb + 0x245),6);
                                                  if (iVar2 == 0) {
                                                    FUN_004670a4((int)param_1,(int *)&local_1c,
                                                                 extraout_ECX_03,
                                                                 (int)&stack0xfffffffc);
                                                    FUN_00403518(param_4,(int)local_1c);
                                                  }
                                                  else {
                                                    iVar2 = FUN_00407adc(pcVar3,(char *)(
                                                  DelphiKnownData_00467ccb + 0x24d),5);
                                                  if (iVar2 == 0) {
                                                    FUN_00467298((int)param_1,(int *)&local_1c,
                                                                 extraout_ECX_04,
                                                                 (int)&stack0xfffffffc);
                                                    FUN_00403518(param_4,(int)local_1c);
                                                  }
                                                  else {
                                                    iVar2 = FUN_00407adc(pcVar3,(char *)(
                                                  DelphiKnownData_00467ccb + 0x255),6);
                                                  bVar6 = iVar2 == 0;
                                                  if (bVar6) {
                                                    FUN_00467434((int)param_1,(int *)&local_1c,
                                                                 extraout_ECX_05,
                                                                 (int)&stack0xfffffffc);
                                                    FUN_00403518(param_4,(int)local_1c);
                                                  }
                                                  else {
                                                    local_11 = '\0';
                                                    local_18 = &
                                                  PTR_DelphiKnownData_004674d2_54__0047d08c;
                                                  do {
                                                    local_12 = '\0';
                                                    ppuVar4 = local_18;
                                                    do {
                                                      FUN_00403708(param_1,(uint *)*ppuVar4);
                                                      if (bVar6) {
                                                        FUN_0046828c(CONCAT31((int3)((uint)&local_10
                                                                                    >> 8),local_11),
                                                                     CONCAT31((int3)((uint)
                                                  extraout_EDX_00 >> 8),local_12),
                                                  CONCAT31((int3)((uint)extraout_ECX_06 >> 8),
                                                           DAT_0047f170),&local_10);
                                                  if (local_10 == 0) {
                                                    if (local_12 == '\x05') {
                                                      FUN_00403518(param_4,DAT_0047ef74);
                                                    }
                                                    else {
                                                      local_20 = 0xb;
                                                      local_24 = param_1;
                                                      FUN_00407fa0(DelphiKnownData_00467ccb + 0x265,
                                                                   &local_24,0,(int *)&local_1c);
                                                      FUN_00468958(local_1c);
                                                    }
                                                  }
                                                  else {
                                                    FUN_00403518(param_4,local_10);
                                                  }
                                                  goto LAB_00467c9d;
                                                  }
                                                  local_12 = local_12 + '\x01';
                                                  ppuVar4 = ppuVar4 + 1;
                                                  bVar6 = local_12 == '\v';
                                                  } while (!bVar6);
                                                  local_11 = local_11 + '\x01';
                                                  local_18 = local_18 + 0xb;
                                                  bVar6 = local_11 == '\x02';
                                                  } while (!bVar6);
                                                  if (param_1 != (uint *)0x0) {
                                                    iVar5 = 0;
                                                    iVar2 = local_c;
                                                    if (0 < local_c) {
                                                      do {
                                                        bVar6 = iVar2 == 0;
                                                        FUN_00403708(param_1,*(uint **)(local_8 +
                                                                                       iVar5 * 4));
                                                        if (bVar6) {
                                                          FUN_00403518(param_4,*(int *)(local_8 + 4
                                                                                       + iVar5 * 4))
                                                          ;
                                                          goto LAB_00467c9d;
                                                        }
                                                        iVar5 = iVar5 + 2;
                                                        iVar2 = iVar5 - local_c;
                                                      } while (iVar5 < local_c);
                                                    }
                                                  }
                                                  local_20 = 0xb;
                                                  local_24 = param_1;
                                                  FUN_00407fa0(DelphiKnownData_00467ccb + 0x299,
                                                               &local_24,0,(int *)&local_1c);
                                                  FUN_00468958(local_1c);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    FUN_004669c4((int)param_1,(int *)&local_1c,
                                                                 extraout_ECX_00,
                                                                 (int)&stack0xfffffffc);
                                                    FUN_00403518(param_4,(int)local_1c);
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00467c9d:
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_00467cc2;
  pcStack_38 = (code *)0x467cb2;
  FUN_00403484((int *)&local_1c);
  pcStack_38 = (code *)0x467cba;
  FUN_00403484(&local_10);
  return;
}


