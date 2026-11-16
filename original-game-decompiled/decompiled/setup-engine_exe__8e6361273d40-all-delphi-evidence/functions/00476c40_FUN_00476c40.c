
/* ==== FUN_00476c40 @ 00476c40 ==== 
 * signature: undefined __register FUN_00476c40(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00476c40-00477584
 */

void FUN_00476c40(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  int iVar3;
  DWORD DVar4;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  undefined4 uStack_8c;
  code *pcStack_88;
  code *pcStack_84;
  byte *local_74;
  char *local_70;
  undefined1 local_6c;
  byte *local_68;
  undefined1 local_64;
  byte *local_60;
  undefined1 local_5c;
  byte *local_58;
  undefined1 local_54;
  byte *local_50;
  char *local_4c;
  undefined1 local_48;
  byte *local_44;
  undefined1 local_40;
  byte *local_3c;
  undefined1 local_38;
  byte *local_34;
  char *local_30;
  undefined1 local_2c;
  byte *local_28;
  undefined1 local_24;
  char *local_20;
  undefined1 local_1c;
  byte *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_5;
  
  pcStack_84 = (code *)&stack0xfffffffc;
  local_10 = (char *)0x0;
  local_14 = (char *)0x0;
  local_18 = (byte *)0x0;
  local_34 = (byte *)0x0;
  local_50 = (byte *)0x0;
  local_74 = (byte *)0x0;
  local_c = (undefined *)0x0;
  pcStack_88 = thunk_FUN_004030e8;
  uStack_8c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_8c;
  iVar3 = *(int *)(param_4 + 0xc);
  uVar5 = iVar3 - 1;
  bVar6 = uVar5 == 0;
  local_5 = 1;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00477598 + 8));
  if (bVar6) {
    FUN_00409714();
  }
  else {
    FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004775a8 + 8));
    if (bVar6) {
      FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_14);
      FUN_00406f34((int)local_14,(int *)&local_10);
      FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
    }
    else {
      FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004775b8 + 8));
      if (bVar6) {
        FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_14);
        FUN_00406f84((int)local_14,(int *)&local_10);
        FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
      }
      else {
        FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004775cc + 8));
        if (bVar6) {
          FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_14);
          FUN_00406fb8((int)local_14,(int *)&local_10);
          FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
        }
        else {
          FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004775e0 + 8));
          if (bVar6) {
            FUN_004078f8((int *)&local_10);
            FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
          }
          else {
            FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004775f8 + 8));
            if (bVar6) {
              FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_10);
              bVar6 = FUN_00407920(local_10);
              FUN_00444ec4(param_4,uVar5,CONCAT31(extraout_var,bVar6));
            }
            else {
              FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00477610 + 8));
              if (bVar6) {
                FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_14);
                FUN_00407538(local_14,(int *)&local_10);
                FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
              }
              else {
                FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00477628 + 8));
                if (bVar6) {
                  FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_14);
                  FUN_004077c8(local_14,(int *)&local_10);
                  FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
                }
                else {
                  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00477644 + 8));
                  if (bVar6) {
                    FUN_00444dd4(param_4,iVar3 - 3,(int *)&local_14);
                    pcVar1 = local_14;
                    FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_18);
                    FUN_00476a70((char *)local_18,pcVar1,(int *)&local_10);
                    FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
                  }
                  else {
                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                 (uint *)(DelphiKnownData_00477644 + 0x24));
                    if (bVar6) {
                      FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_14);
                      FUN_0042548f(local_14,(int *)&local_10);
                      FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
                    }
                    else {
                      FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00477678 + 8)
                                  );
                      if (bVar6) {
                        FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_14);
                        FUN_004074a4(local_14,(int *)&local_10);
                        FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
                      }
                      else {
                        FUN_00403708(*(uint **)(param_2 + 0x10),
                                     (uint *)(DelphiKnownData_00477694 + 8));
                        if (bVar6) {
                          FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_14);
                          FUN_00425520(local_14,(int *)&local_10);
                          FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
                        }
                        else {
                          FUN_00403708(*(uint **)(param_2 + 0x10),
                                       (uint *)(DelphiKnownData_004776ac + 8));
                          if (bVar6) {
                            FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_14);
                            FUN_004254e8(local_14,(int *)&local_10);
                            FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
                          }
                          else {
                            FUN_00403708(*(uint **)(param_2 + 0x10),
                                         (uint *)(DelphiKnownData_004776ac + 0x20));
                            if (bVar6) {
                              FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_14);
                              FUN_0042545c(local_14,(int *)&local_10);
                              FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
                            }
                            else {
                              FUN_00403708(*(uint **)(param_2 + 0x10),
                                           (uint *)(DelphiKnownData_004776ac + 0x38));
                              if (bVar6) {
                                FUN_00444dd4(param_4,iVar3 - 3,(int *)&local_14);
                                pcVar1 = local_14;
                                FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_18);
                                FUN_00425568((LPCSTR)local_18,(undefined4 *)pcVar1,(int *)&local_10)
                                ;
                                FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
                              }
                              else {
                                FUN_00403708(*(uint **)(param_2 + 0x10),
                                             (uint *)(DelphiKnownData_004776f4 + 8));
                                if (bVar6) {
                                  FUN_00444dd4(param_4,iVar3 - 3,(int *)&local_14);
                                  pcVar1 = local_14;
                                  FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_18);
                                  FUN_00407850((undefined4 *)local_18,(int)pcVar1,(int *)&local_10);
                                  FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
                                }
                                else {
                                  FUN_00403708(*(uint **)(param_2 + 0x10),
                                               (uint *)(DelphiKnownData_00477708 + 8));
                                  if (bVar6) {
                                    FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_c);
                                    iVar2 = FUN_004255fc(local_c,DAT_0047eef4);
                                    if (iVar2 == 0) {
                                      FUN_00444ec4(param_4,uVar5,0);
                                    }
                                    else {
                                      FUN_00444dd4(param_4,iVar3 - 3,(int *)&local_10);
                                      bVar6 = FUN_00407448(local_c,local_10);
                                      FUN_00444ec4(param_4,uVar5,CONCAT31(extraout_var_00,bVar6));
                                    }
                                  }
                                  else {
                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                 (uint *)(DelphiKnownData_0047771c + 8));
                                    if (bVar6) {
                                      FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_10);
                                      bVar6 = FUN_00407430(local_10);
                                      FUN_00444ec4(param_4,uVar5,CONCAT31(extraout_var_01,bVar6));
                                    }
                                    else {
                                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                                   (uint *)(DelphiKnownData_00477730 + 8));
                                      if (bVar6) {
                                        FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_10);
                                        bVar6 = FUN_00407938(local_10);
                                        FUN_00444ec4(param_4,uVar5,CONCAT31(extraout_var_02,bVar6));
                                      }
                                      else {
                                        FUN_00403708(*(uint **)(param_2 + 0x10),
                                                     (uint *)(DelphiKnownData_00477744 + 8));
                                        if (bVar6) {
                                          FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_10);
                                          bVar6 = FUN_00407954(local_10);
                                          FUN_00444ec4(param_4,uVar5,CONCAT31(extraout_var_03,bVar6)
                                                      );
                                        }
                                        else {
                                          FUN_00403708(*(uint **)(param_2 + 0x10),
                                                       (uint *)(DelphiKnownData_00477758 + 8));
                                          if (bVar6) {
                                            FUN_00444dd4(param_4,iVar3 - 3,(int *)&local_10);
                                            pcVar1 = local_10;
                                            FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_14);
                                            iVar3 = FUN_00406de0(local_14,pcVar1);
                                            FUN_00445008(param_4,uVar5,iVar3);
                                          }
                                          else {
                                            FUN_00403708(*(uint **)(param_2 + 0x10),
                                                         (uint *)(DelphiKnownData_0047776c + 8));
                                            if (bVar6) {
                                              FUN_00444dd4(param_4,iVar3 - 3,(int *)&local_10);
                                              pcVar1 = local_10;
                                              FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_14);
                                              iVar3 = FUN_00406e10(local_14,pcVar1);
                                              FUN_00445008(param_4,uVar5,iVar3);
                                            }
                                            else {
                                              FUN_00403708(*(uint **)(param_2 + 0x10),
                                                           (uint *)(DelphiKnownData_0047776c + 0x1c)
                                                          );
                                              if (bVar6) {
                                                FUN_00444dd4(param_4,iVar3 - 3,(int *)&local_14);
                                                local_20 = local_14;
                                                local_1c = 0xb;
                                                FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_18);
                                                FUN_00407fa0(local_18,&local_20,0,(int *)&local_10);
                                                FUN_004450dc(param_4,uVar5,(undefined4 *)local_10);
                                              }
                                              else {
                                                FUN_00403708(*(uint **)(param_2 + 0x10),
                                                             (uint *)(DelphiKnownData_0047776c +
                                                                     0x2c));
                                                if (bVar6) {
                                                  FUN_00444dd4(param_4,iVar3 - 3,(int *)&local_14);
                                                  local_30 = local_14;
                                                  local_2c = 0xb;
                                                  FUN_00444dd4(param_4,iVar3 - 4,(int *)&local_18);
                                                  local_28 = local_18;
                                                  local_24 = 0xb;
                                                  FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_34);
                                                  FUN_00407fa0(local_34,&local_30,1,(int *)&local_10
                                                              );
                                                  FUN_004450dc(param_4,uVar5,(undefined4 *)local_10)
                                                  ;
                                                }
                                                else {
                                                  FUN_00403708(*(uint **)(param_2 + 0x10),
                                                               (uint *)(DelphiKnownData_0047776c +
                                                                       0x3c));
                                                  if (bVar6) {
                                                    FUN_00444dd4(param_4,iVar3 - 3,(int *)&local_14)
                                                    ;
                                                    local_4c = local_14;
                                                    local_48 = 0xb;
                                                    FUN_00444dd4(param_4,iVar3 - 4,(int *)&local_18)
                                                    ;
                                                    local_44 = local_18;
                                                    local_40 = 0xb;
                                                    FUN_00444dd4(param_4,iVar3 - 5,(int *)&local_34)
                                                    ;
                                                    local_3c = local_34;
                                                    local_38 = 0xb;
                                                    FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_50)
                                                    ;
                                                    FUN_00407fa0(local_50,&local_4c,2,
                                                                 (int *)&local_10);
                                                    FUN_004450dc(param_4,uVar5,
                                                                 (undefined4 *)local_10);
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_0047776c +
                                                                         0x4c));
                                                    if (bVar6) {
                                                      FUN_00444dd4(param_4,iVar3 - 3,
                                                                   (int *)&local_14);
                                                      local_70 = local_14;
                                                      local_6c = 0xb;
                                                      FUN_00444dd4(param_4,iVar3 - 4,
                                                                   (int *)&local_18);
                                                      local_68 = local_18;
                                                      local_64 = 0xb;
                                                      FUN_00444dd4(param_4,iVar3 - 5,
                                                                   (int *)&local_34);
                                                      local_60 = local_34;
                                                      local_5c = 0xb;
                                                      FUN_00444dd4(param_4,iVar3 - 6,
                                                                   (int *)&local_50);
                                                      local_58 = local_50;
                                                      local_54 = 0xb;
                                                      FUN_00444dd4(param_4,iVar3 - 2,
                                                                   (int *)&local_74);
                                                      FUN_00407fa0(local_74,&local_70,3,
                                                                   (int *)&local_10);
                                                      FUN_004450dc(param_4,uVar5,
                                                                   (undefined4 *)local_10);
                                                    }
                                                    else {
                                                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                   (uint *)(DelphiKnownData_0047776c
                                                                           + 0x5c));
                                                      if (bVar6) {
                                                        FUN_00408424();
                                                        FUN_00408b84(DelphiKnownData_004777d8 + 8,
                                                                     (int *)&local_10,extraout_ECX);
                                                        FUN_004450dc(param_4,uVar5,
                                                                     (undefined4 *)local_10);
                                                      }
                                                      else {
                                                        FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                     (uint *)(
                                                  DelphiKnownData_004777e8 + 8));
                                                  if (bVar6) {
                                                    FUN_004083f8();
                                                    FUN_00408b84(DelphiKnownData_00477800 + 8,
                                                                 (int *)&local_10,extraout_ECX_00);
                                                    FUN_004450dc(param_4,uVar5,
                                                                 (undefined4 *)local_10);
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_00477814 +
                                                                         8));
                                                    if (bVar6) {
                                                      FUN_00408458();
                                                      FUN_00408b84(DelphiKnownData_00477830 + 8,
                                                                   (int *)&local_10,extraout_ECX_01)
                                                      ;
                                                      FUN_004450dc(param_4,uVar5,
                                                                   (undefined4 *)local_10);
                                                    }
                                                    else {
                                                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                   (uint *)(DelphiKnownData_0047784c
                                                                           + 8));
                                                      if (bVar6) {
                                                        DVar4 = FUN_00444d78(param_4,iVar3 - 2);
                                                        FUN_00408b98(DVar4,(int *)&local_10);
                                                        FUN_004450dc(param_4,uVar5,
                                                                     (undefined4 *)local_10);
                                                      }
                                                      else {
                                                        FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                     (uint *)(
                                                  DelphiKnownData_0047784c + 0x20));
                                                  if (bVar6) {
                                                    if (DAT_0047f280 != (LPWORD)0x0) {
                                                      FUN_00476978();
                                                    }
                                                    DAT_0047f280 = (LPWORD)FUN_00403c8c(0x158,(char 
                                                  *)DelphiKnownData_004066c0);
                                                  FUN_00444dd4(param_4,iVar3 - 2,(int *)&local_10);
                                                  DVar4 = FUN_004073b0(local_10,0x3f,DAT_0047f280);
                                                  if (DVar4 == 0) {
                                                    FUN_004450dc(param_4,uVar5,
                                                                 *(undefined4 **)(DAT_0047f280 + 6))
                                                    ;
                                                  }
                                                  else {
                                                    FUN_00476978();
                                                    FUN_004450dc(param_4,uVar5,(undefined4 *)0x0);
                                                  }
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_00477878 +
                                                                         8));
                                                    if (bVar6) {
                                                      if (DAT_0047f280 == (LPWORD)0x0) {
                                                        FUN_004450dc(param_4,uVar5,(undefined4 *)0x0
                                                                    );
                                                      }
                                                      else {
                                                        iVar3 = FUN_004073fc(DAT_0047f280);
                                                        if (iVar3 == 0) {
                                                          FUN_004450dc(param_4,uVar5,
                                                                       *(undefined4 **)
                                                                        (DAT_0047f280 + 6));
                                                        }
                                                        else {
                                                          FUN_00476978();
                                                          FUN_004450dc(param_4,uVar5,
                                                                       (undefined4 *)0x0);
                                                        }
                                                      }
                                                    }
                                                    else {
                                                      local_5 = 0;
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
              }
            }
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_8c;
  pcStack_84 = FUN_0047758c;
  pcStack_88 = (code *)0x477567;
  FUN_00403484((int *)&local_74);
  pcStack_88 = (code *)0x47756f;
  FUN_00403484((int *)&local_50);
  pcStack_88 = (code *)0x477577;
  FUN_00403484((int *)&local_34);
  pcStack_88 = (code *)0x477584;
  FUN_004034a4((int *)&local_18,4);
  return;
}


