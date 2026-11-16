
/* ==== FUN_baab4710 @ baab4710 ==== 
 * signature: int __stdcall FUN_baab4710(int param_1, int param_2, uint param_3)
 * body: baab4710-baab502d
 */

int FUN_baab4710(int param_1,int param_2,uint param_3)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_FS_OFFSET;
  bool bVar6;
  int local_e0;
  int *local_dc;
  int local_d8;
  uint local_d4;
  int local_d0;
  code *local_cc;
  int local_c8 [4];
  int local_b8;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  undefined4 local_4c;
  code *local_48;
  int local_44;
  int local_40;
  code *local_3c;
  code *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  uint *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8468;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff14;
  EnterCriticalSection(lpCriticalSection);
  Ordinal_97(DAT_baadab40);
  local_8 = 0;
  local_28 = *(int **)(param_1 + 4);
  iVar2 = local_28[1];
  if (param_2 == 0) {
    iVar3 = 0;
    local_30 = 0;
  }
  else {
    local_30 = *(int *)(param_2 + 4);
    iVar3 = *(int *)(local_30 + 4);
  }
  local_50 = iVar2;
  if ((param_3 & 0xfffffff8) == 0) {
    if (((param_3 & 6) == 0) || (local_24 = (uint *)(local_28 + 8), (*(byte *)local_24 & 0x80) != 0)
       ) {
      if ((*(byte *)((int)local_28 + 0x1f) & 0x10) == 0) {
        if ((iVar3 == 0) || ((*(byte *)(local_30 + 0x1f) & 0x10) == 0)) {
          local_2c = *(int *)(*local_28 + 8);
          local_20 = *(int *)(local_2c + 4);
          if (*(int *)(local_20 + 0x42c) == 0) {
            if ((**(byte **)(local_20 + 0x45c) & 0x10) == 0) {
              local_24 = (uint *)(local_28 + 8);
              uVar5 = *local_24;
              if ((uVar5 & 0x20) == 0) {
                Ordinal_98(DAT_baadab40);
                LeaveCriticalSection(DAT_baadab68);
                local_c8[3] = -0x7789fdba;
              }
              else if ((uVar5 & 0x10) == 0) {
                Ordinal_98(DAT_baadab40);
                LeaveCriticalSection(DAT_baadab68);
                local_c8[3] = -0x7789fdba;
              }
              else if (*(int *)(iVar2 + 0x20) == 0) {
                if (((uVar5 & 0x200) == 0) ||
                   ((*(int *)(local_20 + 0x3f8) != 0 && (local_2c == *(int *)(local_20 + 0x3f8)))))
                {
                  local_8 = 0xffffffff;
                  if (((uVar5 & 0x400000) == 0) || ((uVar5 & 0x80000000) != 0)) {
                    if (((uVar5 & 0x200) != 0) && ((*(uint *)(local_20 + 4) & 0x20000) != 0)) {
                      local_48 = *(code **)(*(int *)(local_2c + 0x40) + 0xac);
                      iVar3 = *(int *)(*(int *)(local_2c + 0x40) + 0x2c);
                      if (iVar3 != 0) {
                        local_c8[1] = 0;
                        local_c8[2] = 0;
                        local_c8[0] = local_20;
                        local_b8 = iVar3;
                        if (local_48 == FUN_baac7350) {
                          local_64 = FUN_baac7350(local_c8);
                        }
                        else {
                          Ordinal_97(DAT_baadab40);
                          local_64 = (*local_48)(local_c8);
                          Ordinal_98(DAT_baadab40);
                        }
                        if (local_64 == 1) {
                          if (local_c8[3] < 0) {
                            Ordinal_98(DAT_baadab40);
                            LeaveCriticalSection(DAT_baadab68);
                          }
                          else {
                            *(uint *)(local_20 + 4) = *(uint *)(local_20 + 4) & 0xfffdffff;
                            Ordinal_98(DAT_baadab40);
                            LeaveCriticalSection(DAT_baadab68);
                          }
                          goto LAB_baab505a;
                        }
                      }
                    }
                    local_5c = 1;
                    local_44 = 1;
                    local_60 = 0;
                    iVar3 = FUN_baaa1070(param_1);
                    local_40 = iVar3;
                    if (iVar3 == 0) {
                      Ordinal_98(DAT_baadab40);
                      LeaveCriticalSection(DAT_baadab68);
                      local_c8[3] = -0x7789fdba;
                    }
                    else {
                      do {
                        iVar4 = *(int *)(iVar3 + 4);
                        if ((*(uint *)(iVar4 + 0x1c) & 0x10000000) != 0) {
                          Ordinal_98(DAT_baadab40);
                          LeaveCriticalSection(DAT_baadab68);
                          local_c8[3] = -0x7789fe3e;
                          goto LAB_baab505a;
                        }
                        if (*(int *)(*(int *)(iVar4 + 4) + 0x20) != 0) {
                          Ordinal_98(DAT_baadab40);
                          LeaveCriticalSection(DAT_baadab68);
                          local_c8[3] = -0x7789fe52;
                          goto LAB_baab505a;
                        }
                        if (*(int *)(*(int *)(*(int *)(iVar4 + 4) + -4) + 0x24) != 0) {
                          Ordinal_98(DAT_baadab40);
                          LeaveCriticalSection(DAT_baadab68);
                          local_c8[3] = -0x7789fe52;
                          goto LAB_baab505a;
                        }
                        if ((param_2 != 0) && (*(int *)(param_2 + 4) == iVar4)) {
                          local_60 = 1;
                          local_5c = local_44;
                        }
                        local_44 = local_44 + 1;
                        iVar3 = FUN_baaa1070(iVar3);
                      } while (*(int *)(iVar3 + 4) != *(int *)(param_1 + 4));
                      if (param_2 != 0) {
                        if (local_60 == 0) {
                          Ordinal_98(DAT_baadab40);
                          LeaveCriticalSection(DAT_baadab68);
                          local_c8[3] = -0x7789fdba;
                          goto LAB_baab505a;
                        }
                        local_40 = param_2;
                      }
                      local_34 = local_40;
                      iVar3 = *(int *)(local_40 + 4);
                      if ((((*(uint *)(iVar3 + 0x20) & 0x800) == 0) || ((*local_24 & 0x4000) == 0))
                         && (((*(uint *)(iVar3 + 0x20) & 0x4000) == 0 || ((*local_24 & 0x800) == 0))
                            )) {
                        iVar4 = *(int *)(local_2c + 0x40);
                        bVar6 = (*local_24 & 0x800) == 0;
                        if (bVar6) {
                          local_38 = *(code **)(iVar4 + 0xbc);
                          local_3c = *(code **)(iVar4 + 0x3c);
                          local_58 = *(uint *)(local_20 + 0x10);
                        }
                        else {
                          local_3c = *(code **)(iVar4 + 0x13c);
                          local_58 = *(uint *)(local_20 + 0x194);
                          local_38 = local_3c;
                        }
                        local_54 = (uint)!bVar6;
                        if (((*local_24 & 0x8000000) == 0) ||
                           (iVar4 = FUN_baac1550(param_1,local_5c), iVar4 == 0)) {
                          iVar4 = *(int *)(*(int *)(iVar2 + -4) + 0x34);
                          if (iVar4 != 0) {
                            *(int *)(*(int *)(iVar2 + -4) + 0x34) = iVar4 + 1;
                            if (*(int *)(*(int *)(iVar2 + -4) + 0x34) == 0) {
                              *(undefined4 *)(*(int *)(iVar2 + -4) + 0x34) = 1;
                            }
                          }
                          iVar4 = *(int *)(*(int *)(iVar3 + 4) + -4);
                          iVar1 = *(int *)(iVar4 + 0x34);
                          if (iVar1 != 0) {
                            *(int *)(iVar4 + 0x34) = iVar1 + 1;
                            iVar4 = *(int *)(*(int *)(iVar3 + 4) + -4);
                            if (*(int *)(iVar4 + 0x34) == 0) {
                              *(undefined4 *)(iVar4 + 0x34) = 1;
                            }
                          }
                          uVar5 = *local_24;
                          if (((uVar5 & 0x200) == 0) &&
                             ((((uVar5 & 0x80) == 0 || ((local_58 & 0x800) == 0)) ||
                              ((uVar5 & 0x8000) == 0)))) {
LAB_baab4df3:
                            iVar4 = *(int *)(iVar3 + 4);
                            local_4c = *(undefined4 *)(iVar4 + 0x14);
                            iVar1 = *(int *)(iVar4 + -4);
                            local_80 = *(undefined4 *)(iVar1 + 0x14);
                            local_7c = *(undefined4 *)(iVar1 + 4);
                            local_78 = *(undefined4 *)(iVar1 + 0x18);
                            local_74 = *(undefined4 *)(iVar4 + 0xc);
                            local_70 = *(undefined4 *)(iVar4 + 0x24);
                            local_68 = *(int *)(iVar3 + 8);
                            local_6c = *(uint *)(iVar4 + 4) & 4;
                            if ((*local_24 & 0x200) != 0) {
                              *(undefined4 *)(local_20 + 0x3a4) = local_4c;
                            }
                            if (local_30 == 0) {
                              do {
                                local_50 = iVar2;
                                iVar3 = FUN_baaa1070(local_34);
                                iVar2 = *(int *)(local_34 + 4);
                                *(undefined4 *)(*(int *)(iVar2 + 4) + 0xc) =
                                     *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 0xc);
                                *(undefined4 *)(*(int *)(iVar2 + 4) + 0x14) =
                                     *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 0x14);
                                *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + -4) + 0x14) =
                                     *(undefined4 *)
                                      (*(int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + -4) + 0x14);
                                *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + -4) + 4) =
                                     *(undefined4 *)
                                      (*(int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + -4) + 4);
                                *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + -4) + 0x18) =
                                     *(undefined4 *)
                                      (*(int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + -4) + 0x18);
                                *(undefined4 *)(*(int *)(iVar2 + 4) + 0x24) =
                                     *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 0x24);
                                *(uint *)(*(int *)(iVar2 + 4) + 4) =
                                     *(uint *)(*(int *)(iVar2 + 4) + 4) & 0xfffffffb;
                                *(uint *)(*(int *)(iVar2 + 4) + 4) =
                                     *(uint *)(*(int *)(iVar2 + 4) + 4) |
                                     *(uint *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4) & 4;
                                *(undefined4 *)(iVar2 + 8) =
                                     *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
                                iVar2 = local_50;
                                local_34 = iVar3;
                              } while (*(int *)(iVar3 + 4) != *(int *)(param_1 + 4));
                            }
                            else {
                              *(undefined4 *)(*(int *)(iVar3 + 4) + 0xc) =
                                   *(undefined4 *)(iVar2 + 0xc);
                              *(undefined4 *)(*(int *)(iVar3 + 4) + 0x14) =
                                   *(undefined4 *)(iVar2 + 0x14);
                              *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + -4) + 0x14) =
                                   *(undefined4 *)(*(int *)(iVar2 + -4) + 0x14);
                              *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + -4) + 4) =
                                   *(undefined4 *)(*(int *)(iVar2 + -4) + 4);
                              *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + -4) + 0x18) =
                                   *(undefined4 *)(*(int *)(iVar2 + -4) + 0x18);
                              *(undefined4 *)(*(int *)(iVar3 + 4) + 0x24) =
                                   *(undefined4 *)(iVar2 + 0x24);
                              *(uint *)(*(int *)(iVar3 + 4) + 4) =
                                   *(uint *)(*(int *)(iVar3 + 4) + 4) & 0xfffffffb;
                              *(uint *)(*(int *)(iVar3 + 4) + 4) =
                                   *(uint *)(*(int *)(iVar3 + 4) + 4) | *(uint *)(iVar2 + 4) & 4;
                              *(int *)(iVar3 + 8) = local_28[2];
                            }
                            *(undefined4 *)(iVar2 + 0x14) = local_4c;
                            *(undefined4 *)(*(int *)(iVar2 + -4) + 0x14) = local_80;
                            *(undefined4 *)(*(int *)(iVar2 + -4) + 4) = local_7c;
                            *(undefined4 *)(*(int *)(iVar2 + -4) + 0x18) = local_78;
                            *(undefined4 *)(iVar2 + 0xc) = local_74;
                            *(undefined4 *)(iVar2 + 0x24) = local_70;
                            uVar5 = *(uint *)(iVar2 + 4) & 0xfffffffb;
                            *(uint *)(iVar2 + 4) = uVar5;
                            *(uint *)(iVar2 + 4) = local_6c | uVar5;
                            local_28[2] = local_68;
                            if (((*local_24 & 0x200) != 0) &&
                               ((*(uint *)(local_20 + 4) & 0x20000) != 0)) {
                              *(uint *)(local_20 + 4) = *(uint *)(local_20 + 4) & 0xfffdffff;
                            }
                            Ordinal_98(DAT_baadab40);
                            if ((DAT_baadab3c & 4) != 0) {
                              FUN_baab54b0();
                            }
                            LeaveCriticalSection(DAT_baadab68);
                            local_c8[3] = 0;
                          }
                          else if (local_3c == (code *)0x0) {
                            Ordinal_98(DAT_baadab40);
                            LeaveCriticalSection(DAT_baadab68);
                            local_c8[3] = -0x7789ff1a;
                          }
                          else {
                            local_cc = local_3c;
                            local_e0 = local_20;
                            local_d4 = param_3 & 0xfffffffe;
                            local_dc = local_28;
                            local_d8 = iVar3;
                            do {
                              iVar4 = (*local_38)(&local_e0);
                              if (iVar4 != 1) goto LAB_baab4df3;
                              if (local_d0 == 0) {
                                if (local_54 == 0) goto LAB_baab4df3;
                                Ordinal_98(DAT_baadab40);
                                if ((DAT_baadab3c & 4) != 0) {
                                  FUN_baab54b0();
                                }
                                LeaveCriticalSection(DAT_baadab68);
                                local_c8[3] = 0;
                                goto LAB_baab505a;
                              }
                            } while (((param_3 & 1) != 0) && (local_d0 == -0x7789fde4));
                            Ordinal_98(DAT_baadab40);
                            LeaveCriticalSection(DAT_baadab68);
                            local_c8[3] = local_d0;
                          }
                          goto LAB_baab505a;
                        }
                        Ordinal_98(DAT_baadab40);
                        LeaveCriticalSection(DAT_baadab68);
                      }
                      else {
                        Ordinal_98(DAT_baadab40);
                        LeaveCriticalSection(DAT_baadab68);
                      }
                      local_c8[3] = -0x7ff8ffa9;
                    }
                  }
                  else {
                    iVar2 = FUN_baab5070(param_1,param_2);
                    Ordinal_98(DAT_baadab40);
                    LeaveCriticalSection(DAT_baadab68);
                    local_c8[3] = iVar2;
                  }
                }
                else {
                  Ordinal_98(DAT_baadab40);
                  LeaveCriticalSection(DAT_baadab68);
                  local_c8[3] = -0x7789ff1f;
                }
              }
              else {
                Ordinal_98(DAT_baadab40);
                LeaveCriticalSection(DAT_baadab68);
                local_c8[3] = -0x7789fe52;
              }
            }
            else {
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              local_c8[3] = -0x7789fe52;
            }
          }
          else {
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_c8[3] = -0x7789fe52;
          }
        }
        else {
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          local_c8[3] = -0x7789fe3e;
        }
      }
      else {
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        local_c8[3] = -0x7789fe3e;
      }
    }
    else {
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_c8[3] = -0x7ff8ffa9;
    }
  }
  else {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    local_c8[3] = -0x7ff8ffa9;
  }
LAB_baab505a:
  *unaff_FS_OFFSET = local_14;
  return local_c8[3];
}


