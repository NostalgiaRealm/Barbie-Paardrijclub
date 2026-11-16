
/* ==== FUN_baaa9ca0 @ baaa9ca0 ==== 
 * signature: uint __stdcall FUN_baaa9ca0(undefined4 * param_1, DWORD * param_2, undefined4 * param_3, int * param_4, uint param_5, int * param_6)
 * body: baaa9ca0-baaac749;baaac878-baaac8dd
 */

uint FUN_baaa9ca0(undefined4 *param_1,DWORD *param_2,undefined4 *param_3,int *param_4,uint param_5,
                 int *param_6)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  code *pcVar4;
  byte bVar5;
  uint uVar6;
  LPRGNDATA p_Var7;
  int iVar8;
  int iVar9;
  LPRGNDATA unaff_EDI;
  char *pcVar10;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_3f8 [12];
  DWORD local_3ec;
  uint local_3e8;
  uint local_3e4;
  LPRGNDATA local_3e0;
  RECT local_3dc;
  uint local_3cc;
  uint local_3c8;
  undefined4 local_3c4;
  uint local_3c0;
  int local_3bc;
  int local_3b8;
  int local_3b4;
  int local_374;
  LONG local_370;
  LONG local_36c;
  LONG local_368;
  LONG local_364;
  int local_360;
  undefined4 local_35c;
  undefined4 local_358;
  DWORD local_354;
  DWORD local_350;
  uint local_34c;
  uint local_348;
  int local_344;
  int local_340;
  uint local_33c;
  uint local_338;
  DWORD local_334;
  char *local_330;
  _RGNDATA local_32c [3];
  byte *local_2ac;
  byte *local_2a8;
  byte *local_2a4;
  int local_2a0;
  byte *local_29c;
  byte *local_298;
  byte *local_294;
  int local_290;
  byte *local_28c;
  byte *local_284;
  int local_280;
  int local_27c;
  uint local_270;
  int local_26c;
  uint local_268;
  int local_264;
  int local_260;
  int local_25c;
  code *local_258;
  tagRECT local_250;
  int local_240;
  int local_23c;
  int local_238;
  int local_230;
  undefined4 local_22c;
  uint local_228;
  uint local_224;
  LPRGNDATA local_11c;
  uint local_118;
  LPRGNDATA local_114;
  uint local_110;
  int local_10c;
  int local_108;
  uint local_104;
  int *local_100;
  int *local_f8;
  int *local_f0;
  int local_ec;
  int local_e4;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  char *local_c8;
  int local_c4;
  int local_c0;
  LONG *local_bc;
  uint local_b8;
  uint local_b0;
  DWORD local_ac;
  DWORD *local_a8;
  uint local_a4;
  int *local_a0;
  uint local_9c;
  int local_98;
  uint local_94;
  uint local_90;
  uint local_88;
  int *local_84;
  uint local_80;
  int local_7c;
  undefined4 *local_78;
  int local_74;
  uint local_70;
  DWORD *local_6c;
  byte *local_68;
  int *local_5c;
  int local_58;
  int local_54;
  LPRGNDATA local_50;
  int local_4c;
  char *local_48;
  int local_44;
  int local_40;
  DWORD local_3c;
  int local_38;
  DWORD local_34;
  DWORD local_30;
  LPRGNDATA local_2c;
  int local_28;
  LPRGNDATA local_24;
  ushort *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8320;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffbfc;
  local_40 = 0;
  local_44 = 0;
  local_4c = 0;
  local_58 = 0;
  local_20 = (ushort *)0x0;
  local_b0 = 0;
  local_80 = 0;
  EnterCriticalSection(DAT_baadab68);
  iVar9 = DAT_baadab40;
  Ordinal_97();
  local_8 = 0;
  local_78 = param_3;
  local_2c = (LPRGNDATA)param_1[1];
  local_a8 = &(local_2c->rdh).iType;
  local_3c = *local_a8;
  local_bc = &(local_2c->rdh).rcBound.bottom;
  if (((local_2c->rdh).rcBound.bottom & 0x10000000) != 0) {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    local_8 = 0xffffffff;
    uVar6 = FUN_baaac923();
    return uVar6;
  }
  if (param_3 == (undefined4 *)0x0) {
    local_24 = (LPRGNDATA)0x0;
    local_30 = 0;
  }
  else {
    local_24 = (LPRGNDATA)param_3[1];
    local_30 = (local_24->rdh).iType;
    if (((local_24->rdh).rcBound.bottom & 0x10000000) != 0) {
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_8 = 0xffffffff;
      uVar6 = FUN_baaac923();
      return uVar6;
    }
  }
  if ((param_5 & 0xfc000000) != 0) {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    local_8 = 0xffffffff;
    uVar6 = FUN_baaac923();
    return uVar6;
  }
  if (local_30 != 0) {
    iVar8 = *(int *)(*(int *)((local_2c->rdh).dwSize + 8) + 4);
    iVar3 = *(int *)(*(int *)((local_24->rdh).dwSize + 8) + 4);
    if (((iVar8 != iVar3) && ((*(byte *)(iVar8 + 4) & 0x20) != 0)) &&
       ((*(byte *)(iVar3 + 4) & 0x20) != 0)) {
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_8 = 0xffffffff;
      uVar6 = FUN_baaac923();
      return uVar6;
    }
  }
  local_48 = local_2c->Buffer;
  if ((local_2c->field_0x23 & 0x80) != 0) {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    local_8 = 0xffffffff;
    uVar6 = FUN_baaac923();
    return uVar6;
  }
  if ((local_30 != 0) && ((local_24->field_0x23 & 0x80) != 0)) {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    local_8 = 0xffffffff;
    uVar6 = FUN_baaac923();
    return uVar6;
  }
  local_34 = *(DWORD *)(local_3c + 0x10);
  local_38 = *(int *)((local_2c->rdh).dwSize + 8);
  if ((0x4ff < *(uint *)(local_34 + 0x148)) && ((local_30 == 0 || (local_3c != local_30)))) {
    local_b0 = 0x10;
    local_80 = 0x20;
  }
  local_8 = 0xffffffff;
  if (*(int *)(local_34 + 0x42c) != 0) {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    uVar6 = FUN_baaac923();
    return uVar6;
  }
  local_5c = (int *)(local_34 + 0x45c);
  local_20 = (ushort *)*local_5c;
  uVar2 = *local_20;
  *local_20 = *local_20 | 0x10;
  local_104 = (uint)((uVar2 >> 4 & 1) != 0);
  if (local_104 != 0) {
    Ordinal_98(DAT_baadab40);
    LeaveCriticalSection(DAT_baadab68);
    uVar6 = FUN_baaac923();
    return uVar6;
  }
  if (((local_24 != (LPRGNDATA)0x0) && ((*(uint *)local_24->Buffer & 0x8000000) != 0)) &&
     (iVar8 = *(int *)(local_34 + 0x5c0), iVar8 != 0)) {
    local_100 = (int *)(local_30 + 0x14);
    do {
      if (*(int *)(*(int *)(iVar8 + 4) + 0xac) == *local_100) {
        iVar3 = *(int *)((local_24->rdh).dwSize + 8);
        pcVar4 = *(code **)(*(int *)(iVar3 + 0x40) + 0x250);
        if (pcVar4 != (code *)0x0) {
          local_23c = *local_100;
          local_240 = iVar3;
          while( true ) {
            if (pcVar4 == FUN_baac7d30) {
              local_54 = FUN_baac7d30((int)&local_240);
            }
            else {
              Ordinal_97(DAT_baadab40);
              local_54 = (*pcVar4)(&local_240);
              Ordinal_98(DAT_baadab40);
            }
            if ((local_54 != 1) || (local_238 != -0x7789fde4)) break;
            if ((param_5 & 0x1000000) == 0) {
              if (local_20 != (ushort *)0x0) {
                *local_20 = *local_20 & 0xffef;
              }
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              uVar6 = FUN_baaac923();
              return uVar6;
            }
          }
        }
      }
      iVar8 = *(int *)(iVar8 + 8);
    } while (iVar8 != 0);
  }
  do {
    local_8 = 1;
    if ((local_48[1] & 8U) != 0) {
      FUN_baacc690((int)local_2c);
    }
    if ((*(int *)(local_3c + 0x20) != 0) || ((local_30 != 0 && (*(int *)(local_30 + 0x20) != 0)))) {
      if (local_20 != (ushort *)0x0) {
        *local_20 = *local_20 & 0xffef;
      }
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_8 = 0xffffffff;
      uVar6 = FUN_baaac923();
      return uVar6;
    }
    local_f8 = (int *)(*(int *)(local_3c - 4) + 0x34);
    if (*local_f8 != 0) {
      *local_f8 = *local_f8 + 1;
      local_f0 = (int *)(*(int *)(local_3c - 4) + 0x34);
      if (*local_f0 == 0) {
        *local_f0 = 1;
      }
    }
    local_68 = (byte *)(local_34 + 4);
    if (((*(byte *)(local_34 + 6) & 0x40) != 0) && ((local_48[1] & 8U) == 0)) {
      if (local_20 != (ushort *)0x0) {
        *local_20 = *local_20 & 0xffef;
      }
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_8 = 0xffffffff;
      uVar6 = FUN_baaac923();
      return uVar6;
    }
    local_260 = 0;
    local_25c = 0;
    if (local_30 == 0) {
      FUN_baaa82f0(0x4000,0x4000,local_34,(int *)&local_2ac,&local_25c);
      if ((*(uint *)local_48 & 0x20000800) != 0) {
        local_27c = 0;
        local_25c = 1;
      }
    }
    else {
      FUN_baaa82f0(*(uint *)local_48,*(uint *)local_24->Buffer,local_34,(int *)&local_2ac,&local_25c
                  );
    }
    local_28 = 0;
    if ((*local_28c & 0x40) == 0) {
      if ((*local_2ac & 0x40) == 0) {
        if ((*local_29c & 0x40) == 0) {
          if (local_20 != (ushort *)0x0) {
            *local_20 = *local_20 & 0xffef;
          }
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          local_8 = 0xffffffff;
          uVar6 = FUN_baaac923();
          return uVar6;
        }
        local_27c = 0;
        local_25c = 1;
      }
      else {
        local_260 = 1;
      }
    }
    if (((*local_bc & 0x2000000) != 0) ||
       ((local_24 != (LPRGNDATA)0x0 && (((local_24->rdh).rcBound.bottom & 0x2000000) != 0)))) {
      local_27c = 0;
      local_25c = 1;
    }
    local_3f8._0_4_ = local_34;
    local_3c4 = 100;
    if (param_6 == (int *)0x0) {
      if ((param_5 & 0x2f75d4a) != 0) {
        if (local_20 != (ushort *)0x0) {
          *local_20 = *local_20 & 0xffef;
        }
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        local_8 = 0xffffffff;
        uVar6 = FUN_baaac923();
        return uVar6;
      }
    }
    else if (*param_6 != 100) {
      if (local_20 != (ushort *)0x0) {
        *local_20 = *local_20 & 0xffef;
      }
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_8 = 0xffffffff;
      uVar6 = FUN_baaac923();
      return uVar6;
    }
    local_ec = 0;
    uVar6 = local_3c0;
    if ((param_5 & 0xfeffffff) == 0) {
      if (local_30 == 0) {
        if (local_20 != (ushort *)0x0) {
          *local_20 = *local_20 & 0xffef;
        }
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        local_8 = 0xffffffff;
        uVar6 = FUN_baaac923();
        return uVar6;
      }
LAB_baaaaa53:
      local_3c0 = uVar6;
      param_5 = param_5 | 0x20000;
      local_3bc = 0xcc0020;
    }
    else {
      if ((param_5 & 0x1e000) != 0) {
        if ((param_5 & 0x14000) != 0) {
          if ((local_28c[2] & 0x40) == 0) {
            if (local_260 == 0) {
              if (local_25c == 0) {
                if ((local_2ac[2] & 0x40) == 0) {
                  if ((local_29c[2] & 0x40) == 0) {
                    local_28 = 1;
                  }
                  else {
                    local_25c = 1;
                  }
                }
                else {
                  local_260 = 1;
                }
              }
              else if ((local_29c[2] & 0x40) == 0) {
                local_28 = 1;
              }
            }
            else if ((local_2ac[2] & 0x40) == 0) {
              local_28 = 1;
            }
            if (local_28 != 0) {
              if (local_20 != (ushort *)0x0) {
                *local_20 = *local_20 & 0xffef;
              }
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              local_8 = 0xffffffff;
              uVar6 = FUN_baaac923();
              return uVar6;
            }
          }
          if ((param_5 & 0x10000) != 0) {
            if ((local_284[1] & 2) == 0) {
              if (local_260 == 0) {
                if (local_25c == 0) {
                  if ((local_2a4[1] & 2) == 0) {
                    if ((local_294[1] & 2) == 0) {
                      local_28 = 1;
                    }
                    else {
                      local_25c = 1;
                    }
                  }
                  else {
                    local_260 = 1;
                  }
                }
                else if ((local_294[1] & 2) == 0) {
                  local_28 = 1;
                }
              }
              else if ((local_2a4[1] & 2) == 0) {
                local_28 = 1;
              }
              if (local_28 != 0) {
                if (local_20 != (ushort *)0x0) {
                  *local_20 = *local_20 & 0xffef;
                }
                Ordinal_98(DAT_baadab40);
                LeaveCriticalSection(DAT_baadab68);
                local_8 = 0xffffffff;
                uVar6 = FUN_baaac923();
                return uVar6;
              }
            }
            local_368 = param_6[0x17];
            local_364 = param_6[0x18];
          }
          if ((param_5 & 0x4000) != 0) {
            if ((*local_284 & 1) == 0) {
              if (local_260 == 0) {
                if (local_25c == 0) {
                  if ((*local_2a4 & 1) == 0) {
                    if ((*local_294 & 1) == 0) {
                      local_28 = 1;
                    }
                    else {
                      local_25c = 1;
                    }
                  }
                  else {
                    local_260 = 1;
                  }
                }
                else if ((*local_294 & 1) == 0) {
                  local_28 = 1;
                }
              }
              else if ((*local_2a4 & 1) == 0) {
                local_28 = 1;
              }
              if (local_28 != 0) {
                if (local_20 != (ushort *)0x0) {
                  *local_20 = *local_20 & 0xffef;
                }
                Ordinal_98(DAT_baadab40);
                LeaveCriticalSection(DAT_baadab68);
                local_8 = 0xffffffff;
                uVar6 = FUN_baaac923();
                return uVar6;
              }
            }
            local_370 = param_6[0x15];
            local_36c = param_6[0x16];
            local_80 = 0;
          }
        }
        if ((param_5 & 0x8000) != 0) {
          if (local_30 == 0) {
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
          if ((param_5 & 0x10000) != 0) {
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
          if (((local_24->rdh).rcBound.bottom & 0x800) == 0) {
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
          if ((local_284[1] & 2) == 0) {
            if (local_260 == 0) {
              if (local_25c == 0) {
                if ((local_2a4[1] & 2) == 0) {
                  if ((local_294[1] & 2) == 0) {
                    local_28 = 1;
                  }
                  else {
                    local_25c = 1;
                  }
                }
                else {
                  local_260 = 1;
                }
              }
              else if ((local_294[1] & 2) == 0) {
                local_28 = 1;
              }
            }
            else if ((local_2a4[1] & 2) == 0) {
              local_28 = 1;
            }
            if (local_28 != 0) {
              if (local_20 != (ushort *)0x0) {
                *local_20 = *local_20 & 0xffef;
              }
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              local_8 = 0xffffffff;
              uVar6 = FUN_baaac923();
              return uVar6;
            }
          }
          local_368 = local_24[1].rdh.rcBound.right;
          local_364 = local_24[1].rdh.rcBound.bottom;
          param_5 = param_5 & 0xffff7fff | 0x10000;
        }
        if ((param_5 & 0x2000) != 0) {
          if ((param_5 & 0x4000) != 0) {
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
          if ((*local_bc & 0x200) == 0) {
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
          if ((*local_284 & 1) == 0) {
            if (local_260 == 0) {
              if (local_25c == 0) {
                if ((*local_2a4 & 1) == 0) {
                  if ((*local_294 & 1) == 0) {
                    local_28 = 1;
                  }
                  else {
                    local_25c = 1;
                  }
                }
                else {
                  local_260 = 1;
                }
              }
              else if ((*local_294 & 1) == 0) {
                local_28 = 1;
              }
            }
            else if ((*local_2a4 & 1) == 0) {
              local_28 = 1;
            }
            if (local_28 != 0) {
              if (local_20 != (ushort *)0x0) {
                *local_20 = *local_20 & 0xffef;
              }
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              local_8 = 0xffffffff;
              uVar6 = FUN_baaac923();
              return uVar6;
            }
          }
          p_Var7 = local_24;
          if (((undefined *)*local_78 != &DAT_baada770) && ((undefined *)*local_78 != &DAT_baada6a0)
             ) {
            p_Var7 = local_2c;
          }
          local_370 = p_Var7[1].rdh.rcBound.left;
          local_36c = p_Var7[1].rdh.rcBound.top;
          param_5 = param_5 & 0xffffdfff | 0x4000;
          local_80 = 0;
        }
      }
      if ((param_5 & 0x2061c00) == 0) {
        if (local_30 == 0) {
          if (local_20 != (ushort *)0x0) {
            *local_20 = *local_20 & 0xffef;
          }
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          local_8 = 0xffffffff;
          uVar6 = FUN_baaac923();
          return uVar6;
        }
        goto LAB_baaaaa53;
      }
      if ((param_5 & 0x20000) == 0) {
        if ((param_5 & 0x400) == 0) {
          if ((param_5 & 0x2000000) == 0) {
            if ((param_5 & 0x1000) != 0) {
              if ((param_5 & 0x2040c00) == 0) {
                local_3b8 = param_6[3];
                if (local_20 != (ushort *)0x0) {
                  *local_20 = *local_20 & 0xffef;
                }
                Ordinal_98(DAT_baadab40);
                LeaveCriticalSection(DAT_baadab68);
                local_8 = 0xffffffff;
                uVar6 = FUN_baaac923();
                return uVar6;
              }
              if (local_20 != (ushort *)0x0) {
                *local_20 = *local_20 & 0xffef;
              }
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              local_8 = 0xffffffff;
              uVar6 = FUN_baaac923();
              return uVar6;
            }
            if ((param_5 & 0x800) == 0) {
              if ((param_5 & 0x40000) == 0) {
                if (local_20 != (ushort *)0x0) {
                  *local_20 = *local_20 & 0xffef;
                }
                Ordinal_98(DAT_baadab40);
                LeaveCriticalSection(DAT_baadab68);
                local_8 = 0xffffffff;
                uVar6 = FUN_baaac923();
                return uVar6;
              }
              if ((param_5 & 0x2000400) == 0) {
                local_3b4 = param_6[4];
                if (local_20 != (ushort *)0x0) {
                  *local_20 = *local_20 & 0xffef;
                }
                Ordinal_98(DAT_baadab40);
                LeaveCriticalSection(DAT_baadab68);
                local_8 = 0xffffffff;
                uVar6 = FUN_baaac923();
                return uVar6;
              }
              if (local_20 != (ushort *)0x0) {
                *local_20 = *local_20 & 0xffef;
              }
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              local_8 = 0xffffffff;
              uVar6 = FUN_baaac923();
              return uVar6;
            }
            if ((param_5 & 0x2040400) != 0) {
              if (local_20 != (ushort *)0x0) {
                *local_20 = *local_20 & 0xffef;
              }
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              local_8 = 0xffffffff;
              uVar6 = FUN_baaac923();
              return uVar6;
            }
            local_a4 = param_6[1];
            if ((local_a4 & 1) != 0) {
              if (local_20 != (ushort *)0x0) {
                *local_20 = *local_20 & 0xffef;
              }
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              local_8 = 0xffffffff;
              uVar6 = FUN_baaac923();
              return uVar6;
            }
            if ((local_a4 & 2) != 0) {
              if (local_260 == 0) {
                if (local_25c == 0) {
                  if ((*local_2a8 & 0x40) == 0) {
                    if ((*local_298 & 0x40) == 0) {
                      local_28 = 1;
                    }
                    else {
                      local_25c = 1;
                    }
                  }
                  else {
                    local_260 = 1;
                  }
                }
                else if ((*local_298 & 0x40) == 0) {
                  local_28 = 1;
                }
              }
              else if ((*local_2a8 & 0x40) == 0) {
                local_28 = 1;
              }
              if (local_28 != 0) {
                if (local_20 != (ushort *)0x0) {
                  *local_20 = *local_20 & 0xffef;
                }
                Ordinal_98(DAT_baadab40);
                LeaveCriticalSection(DAT_baadab68);
                local_8 = 0xffffffff;
                uVar6 = FUN_baaac923();
                return uVar6;
              }
            }
            uVar6 = local_a4;
            if ((local_a4 & 4) != 0) {
              if (local_260 == 0) {
                if (local_25c == 0) {
                  if ((*local_2a8 & 0x80) == 0) {
                    if ((*local_298 & 0x80) == 0) {
                      local_28 = 1;
                    }
                    else {
                      local_25c = 1;
                    }
                  }
                  else {
                    local_260 = 1;
                  }
                }
                else if ((*local_298 & 0x80) == 0) {
                  local_28 = 1;
                }
              }
              else if ((*local_2a8 & 0x80) == 0) {
                local_28 = 1;
              }
              if (local_28 != 0) {
                if (local_20 != (ushort *)0x0) {
                  *local_20 = *local_20 & 0xffef;
                }
                Ordinal_98(DAT_baadab40);
                LeaveCriticalSection(DAT_baadab68);
                local_8 = 0xffffffff;
                uVar6 = FUN_baaac923();
                return uVar6;
              }
            }
            goto LAB_baaaaa53;
          }
          if (local_30 != 0) {
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
          if ((local_48[2] & 2U) == 0) {
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
          if ((local_28c[3] & 0x10) == 0) {
            if (local_260 == 0) {
              if (local_25c == 0) {
                if ((local_2ac[3] & 0x10) == 0) {
                  if ((local_29c[3] & 0x10) == 0) {
                    local_28 = 1;
                  }
                  else {
                    local_25c = 1;
                  }
                }
                else {
                  local_260 = 1;
                }
              }
              else if ((local_29c[3] & 0x10) == 0) {
                local_28 = 1;
              }
            }
            else if ((local_2ac[3] & 0x10) == 0) {
              local_28 = 1;
            }
            if (local_28 != 0) {
              if (local_20 != (ushort *)0x0) {
                *local_20 = *local_20 & 0xffef;
              }
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              local_8 = 0xffffffff;
              uVar6 = FUN_baaac923();
              return uVar6;
            }
          }
          local_374 = param_6[0x14];
        }
        else {
          if (local_30 != 0) {
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
          if ((local_48[2] & 2U) != 0) {
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
          if ((local_28c[3] & 4) == 0) {
            if (local_260 == 0) {
              if (local_25c == 0) {
                if ((local_2ac[3] & 4) == 0) {
                  if ((local_29c[3] & 4) == 0) {
                    local_28 = 1;
                  }
                  else {
                    local_25c = 1;
                  }
                }
                else {
                  local_260 = 1;
                }
              }
              else if ((local_29c[3] & 4) == 0) {
                local_28 = 1;
              }
            }
            else if ((local_2ac[3] & 4) == 0) {
              local_28 = 1;
            }
            if (local_28 != 0) {
              if (local_20 != (ushort *)0x0) {
                *local_20 = *local_20 & 0xffef;
              }
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              local_8 = 0xffffffff;
              uVar6 = FUN_baaac923();
              return uVar6;
            }
          }
          local_374 = param_6[0x14];
        }
      }
      else {
        if ((param_5 & 0x2041c00) != 0) {
          if (local_20 != (ushort *)0x0) {
            *local_20 = *local_20 & 0xffef;
          }
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          local_8 = 0xffffffff;
          uVar6 = FUN_baaac923();
          return uVar6;
        }
        local_3bc = param_6[2];
        bVar5 = (byte)((uint)local_3bc >> 0x10);
        local_b8 = (uint)bVar5;
        local_90 = (uint)(bVar5 >> 5);
        local_94 = 1 << (bVar5 & 0x1f);
        if ((*(uint *)(local_280 + local_90 * 4) & local_94) == 0) {
          if (local_260 == 0) {
            if (local_25c == 0) {
              if ((*(uint *)(local_2a0 + local_90 * 4) & local_94) == 0) {
                if ((*(uint *)(local_290 + local_90 * 4) & local_94) == 0) {
                  local_28 = 1;
                }
                else {
                  local_25c = 1;
                }
              }
              else {
                local_260 = 1;
              }
            }
            else if ((*(uint *)(local_290 + local_90 * 4) & local_94) == 0) {
              local_28 = 1;
            }
          }
          else if ((*(uint *)(local_2a0 + local_90 * 4) & local_94) == 0) {
            local_28 = 1;
          }
          if (local_28 != 0) {
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
        }
        local_3c8 = (uint)(char)(&DAT_baad93d0)[local_b8];
        if (((local_3c8 & 1) != 0) && (local_30 == 0)) {
          if (local_20 != (ushort *)0x0) {
            *local_20 = *local_20 & 0xffef;
          }
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          local_8 = 0xffffffff;
          uVar6 = FUN_baaac923();
          return uVar6;
        }
        if ((local_3c8 & 2) != 0) {
          local_ec = 1;
        }
      }
    }
    if (local_ec != 0) {
      local_374 = *(int *)(param_6[0x14] + 4);
      if ((*(byte *)(local_374 + 0x1f) & 0x10) != 0) {
        if (local_20 != (ushort *)0x0) {
          *local_20 = *local_20 & 0xffef;
        }
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        local_8 = 0xffffffff;
        uVar6 = FUN_baaac923();
        return uVar6;
      }
      if ((*(short *)(*(int *)(local_374 + 4) + 0x1c) != 8) ||
         (*(short *)(*(int *)(local_374 + 4) + 0x1e) != 8)) {
        if (local_20 != (ushort *)0x0) {
          *local_20 = *local_20 & 0xffef;
        }
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        local_8 = 0xffffffff;
        uVar6 = FUN_baaac923();
        return uVar6;
      }
      param_5 = param_5 | 0x80000000;
    }
    if (param_2 == (DWORD *)0x0) {
      local_e4 = *(int *)(local_3c + 0x10);
      if (((*(byte *)(local_e4 + 4) & 8) == 0) || ((local_48[1] & 2U) == 0)) {
        local_3ec = 0;
        local_3f8._8_4_ = 0;
        local_3e4 = (uint)*(ushort *)(local_3c + 0x1c);
        local_3e8 = (uint)*(ushort *)(local_3c + 0x1e);
      }
      else {
        local_3ec = *(DWORD *)(local_e4 + 0x5cc);
        local_3f8._8_4_ = *(DWORD *)(*(int *)(local_3c + 0x10) + 0x5c8);
        local_3e8 = *(uint *)(*(int *)(local_3c + 0x10) + 0x5d0);
        local_3e4 = *(uint *)(*(int *)(local_3c + 0x10) + 0x5d4);
      }
    }
    else {
      local_3f8._8_4_ = *param_2;
      local_3ec = param_2[1];
      local_3e8 = param_2[2];
      local_3e4 = param_2[3];
    }
    if (param_4 == (int *)0x0) {
      if (local_30 != 0) {
        local_a0 = (int *)(local_30 + 0x10);
        local_e0 = *local_a0;
        if (((*(byte *)(local_e0 + 4) & 8) == 0) || ((local_24->field_0x21 & 2) == 0)) {
          local_3dc.top = 0;
          local_3dc.left = 0;
          local_3dc.bottom = (LONG)*(ushort *)(local_30 + 0x1c);
          local_3dc.right = (LONG)*(ushort *)(local_30 + 0x1e);
        }
        else {
          local_3dc.top = *(int *)(local_e0 + 0x5cc);
          local_3dc.left = *(int *)(*local_a0 + 0x5c8);
          local_3dc.right = *(uint *)(*local_a0 + 0x5d0);
          local_3dc.bottom = *(uint *)(*local_a0 + 0x5d4);
        }
      }
    }
    else {
      local_3dc.left = *param_4;
      local_3dc.top = param_4[1];
      local_3dc.right = param_4[2];
      local_3dc.bottom = param_4[3];
    }
    local_7c = 0;
    local_268 = local_3e4 - local_3ec;
    local_264 = local_3e8 - local_3f8._8_4_;
    if (((int)local_268 < 1) || (local_264 < 1)) {
      if (local_20 != (ushort *)0x0) {
        *local_20 = *local_20 & 0xffef;
      }
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_8 = 0xffffffff;
      uVar6 = FUN_baaac923();
      return uVar6;
    }
    local_6c = &local_2c[1].rdh.iType;
    if (*local_6c == 0) {
      if (((*local_68 & 8) == 0) || ((local_48[1] & 2U) == 0)) {
        if (((int)local_3f8._8_4_ < 0) ||
           ((((int)local_3ec < 0 || (*(ushort *)(local_3c + 0x1c) < local_3e4)) ||
            (*(ushort *)(local_3c + 0x1e) < local_3e8)))) {
          if (local_20 != (ushort *)0x0) {
            *local_20 = *local_20 & 0xffef;
          }
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          local_8 = 0xffffffff;
          uVar6 = FUN_baaac923();
          return uVar6;
        }
      }
      else if ((((int)local_3f8._8_4_ < *(int *)(local_34 + 0x5c8)) ||
               ((int)local_3ec < *(int *)(local_34 + 0x5cc))) ||
              ((*(int *)(local_34 + 0x5d0) < (int)local_3e8 ||
               (*(int *)(local_34 + 0x5d4) < (int)local_3e4)))) {
        if (local_20 != (ushort *)0x0) {
          *local_20 = *local_20 & 0xffef;
        }
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        local_8 = 0xffffffff;
        uVar6 = FUN_baaac923();
        return uVar6;
      }
    }
    if (local_30 != 0) {
      local_270 = local_3dc.bottom - local_3dc.top;
      local_26c = local_3dc.right - local_3dc.left;
      if (((int)local_270 < 1) || (local_26c < 1)) {
        if (local_20 != (ushort *)0x0) {
          *local_20 = *local_20 & 0xffef;
        }
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        local_8 = 0xffffffff;
        uVar6 = FUN_baaac923();
        return uVar6;
      }
      iVar8 = *(int *)(local_30 + 0x10);
      if (((*(byte *)(iVar8 + 4) & 8) == 0) || ((local_24->field_0x21 & 2) == 0)) {
        if ((local_3dc.left < 0) ||
           (((local_3dc.top < 0 || ((uint)*(ushort *)(local_30 + 0x1c) < (uint)local_3dc.bottom)) ||
            ((uint)*(ushort *)(local_30 + 0x1e) < (uint)local_3dc.right)))) {
          if (local_20 != (ushort *)0x0) {
            *local_20 = *local_20 & 0xffef;
          }
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          local_8 = 0xffffffff;
          uVar6 = FUN_baaac923();
          return uVar6;
        }
      }
      else if (((local_3dc.left < *(int *)(iVar8 + 0x5c8)) ||
               (local_3dc.top < *(int *)(iVar8 + 0x5cc))) ||
              ((*(int *)(iVar8 + 0x5d0) < local_3dc.right ||
               (*(int *)(iVar8 + 0x5d4) < local_3dc.bottom)))) {
        if (local_20 != (ushort *)0x0) {
          *local_20 = *local_20 & 0xffef;
        }
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        local_8 = 0xffffffff;
        uVar6 = FUN_baaac923();
        return uVar6;
      }
      if ((local_268 != local_270) || (local_26c != local_264)) {
        local_c0 = FUN_baaa9820(&local_2ac,&local_270);
        if (local_c0 != 0) {
          if (local_20 != (ushort *)0x0) {
            *local_20 = *local_20 & 0xffef;
          }
          Ordinal_98(DAT_baadab40);
          LeaveCriticalSection(DAT_baadab68);
          local_8 = 0xffffffff;
          uVar6 = FUN_baaac923();
          return uVar6;
        }
        local_7c = 1;
        local_c0 = 0;
      }
    }
    local_8 = 2;
    local_3f8._4_4_ = local_2c;
    local_3e0 = local_24;
    local_84 = (int *)(local_38 + 0x40);
    if (*(int *)(*local_84 + 0xcc) == 0) {
      local_25c = 1;
    }
    local_3cc = param_5;
    if ((local_25c != 0) && (local_260 != 0)) {
      if (local_20 != (ushort *)0x0) {
        *local_20 = *local_20 & 0xffef;
      }
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_8 = 0xffffffff;
      uVar6 = FUN_baaac923();
      return uVar6;
    }
    if ((*local_6c != 0) && ((*local_68 & 0x20) != 0)) {
      local_dc = (int *)(local_34 + 0x460);
      iVar8 = *local_dc;
      local_d8 = iVar8;
      if ((iVar8 != 0) && ((*(byte *)(*local_5c + 1) & 1) == 0)) {
        if (param_3 == param_1) {
          UnionRect(&local_250,(RECT *)(local_3f8 + 8),&local_3dc);
          iVar8 = *local_dc;
        }
        FUN_baac8728(iVar8);
      }
    }
    if (local_25c == 0) {
      local_258 = *(code **)(*local_84 + 0xcc);
      local_35c = *(undefined4 *)(*local_84 + 0x4c);
      local_40 = 0;
      local_44 = 0;
      local_4c = 0;
      local_58 = 0;
      if ((local_27c != 0) && ((*(byte *)(local_34 + 0x15) & 8) == 0)) {
        if (((local_48[1] & 8U) != 0) && (*(int *)((local_2c->rdh).dwSize + 0xc) == 0)) {
          local_74 = FUN_baab6a90((int *)local_2c,local_38);
          if (local_74 < 0) {
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
          local_4c = 1;
        }
        if (((local_24 != (LPRGNDATA)0x0) && ((local_24->field_0x21 & 8) != 0)) &&
           (*(int *)((local_24->rdh).dwSize + 0xc) == 0)) {
          local_74 = FUN_baab6a90((int *)local_24,local_38);
          if (local_74 < 0) {
            if (local_4c != 0) {
              FUN_baab6b90((int *)local_2c,local_38);
            }
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
          local_58 = 1;
        }
      }
    }
    if (*local_6c == 0) {
      local_358 = 0;
      if (local_25c != 0) {
        local_258 = *(code **)(*local_84 + 0x14c);
        if ((local_48[1] & 8U) == 0) {
          while (local_70 = InternalLock((int *)local_2c,&local_118,(RECT *)0x0,local_80),
                local_70 != 0) {
            if (local_70 != 0x8876021c) {
              if ((((*local_6c != 0) && ((*local_68 & 0x20) != 0)) &&
                  (*(int *)(local_34 + 0x460) != 0)) && ((*(byte *)(*local_5c + 1) & 1) == 0)) {
                FUN_baac8749();
              }
              *local_20 = *local_20 & 0xffef;
              Ordinal_98(DAT_baadab40);
              LeaveCriticalSection(DAT_baadab68);
              local_8 = 0xffffffff;
              uVar6 = FUN_baaac923();
              return uVar6;
            }
          }
          local_40 = 1;
          local_70 = 0;
        }
        else {
          if ((*(byte *)(local_3c + 5) & 6) != 0) {
            FUN_baaa8630(local_38,(int)local_2c);
          }
          local_40 = 0;
        }
        if (local_30 != 0) {
          if ((param_3 != param_1) && ((local_24->field_0x21 & 8) == 0)) {
            while (local_70 = InternalLock((int *)local_24,&local_110,(RECT *)0x0,local_b0),
                  local_70 != 0) {
              if (local_70 != 0x8876021c) {
                if (local_40 != 0) {
                  InternalUnlock((int *)local_2c,0,0);
                  local_40 = 0;
                }
                if (((*local_6c != 0) && ((*local_68 & 0x20) != 0)) &&
                   ((*(int *)(local_34 + 0x460) != 0 && ((*(byte *)(*local_5c + 1) & 1) == 0)))) {
                  FUN_baac8749();
                }
                *local_20 = *local_20 & 0xffef;
                Ordinal_98(DAT_baadab40);
                LeaveCriticalSection(DAT_baadab68);
                local_8 = 0xffffffff;
                uVar6 = FUN_baaac923();
                return uVar6;
              }
            }
            local_44 = 1;
            local_70 = 0;
            goto LAB_baaab214;
          }
          if (((local_30 != 0) && ((local_24->field_0x21 & 8) != 0)) &&
             ((*(byte *)(local_30 + 5) & 6) != 0)) {
            FUN_baaa8630(local_38,(int)local_24);
          }
        }
        local_44 = 0;
      }
LAB_baaab214:
      do {
        local_54 = (*local_258)(local_3f8);
        if (local_54 != 1) goto LAB_baaab9d9;
      } while (((param_5 & 0x1000000) != 0) && (local_360 == -0x7789fde4));
      if ((local_25c == 0) && ((local_27c != 0 && (local_360 == 0)))) {
        if ((local_48[1] & 8U) != 0) {
          *(uint *)(local_3c + 4) = *(uint *)(local_3c + 4) | 0x400;
        }
        if ((local_30 != 0) && ((local_24->field_0x21 & 8) != 0)) {
          *(uint *)(local_30 + 4) = *(uint *)(local_30 + 4) | 0x200;
        }
      }
    }
    else {
      local_98 = 0;
      local_344 = local_3dc.left;
      local_340 = local_3dc.top;
      local_33c = local_3dc.right;
      local_338 = local_3dc.bottom;
      local_354 = local_3f8._8_4_;
      local_350 = local_3ec;
      local_34c = local_3e8;
      local_348 = local_3e4;
      local_358 = 1;
      local_50 = local_32c;
      local_88 = 0x80;
      local_70 = FUN_baabd0f0(*(int *)((local_2c->rdh).dwSize + 0x1c),(int *)&local_354,local_50,
                              &local_88,local_34,iVar9,(int)unaff_EDI);
      if ((local_70 != 0) && (local_70 != 0x88760236)) {
        if (local_40 != 0) {
          InternalUnlock((int *)local_2c,0,0);
          local_40 = 0;
        }
        if ((local_44 != 0) && (local_24 != (LPRGNDATA)0x0)) {
          InternalUnlock((int *)local_24,0,0);
          local_44 = 0;
        }
        if ((((local_2c[1].rdh.iType != 0) && ((*(byte *)(local_34 + 4) & 0x20) != 0)) &&
            (*(int *)(local_34 + 0x460) != 0)) && ((*(byte *)(*local_5c + 1) & 1) == 0)) {
          FUN_baac8749();
        }
        if (local_4c != 0) {
          FUN_baab6b90((int *)local_2c,local_38);
        }
        if (local_58 != 0) {
          FUN_baab6b90((int *)local_24,local_38);
        }
        if (local_20 != (ushort *)0x0) {
          *local_20 = *local_20 & 0xffef;
        }
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        local_8 = 0xffffffff;
        uVar6 = FUN_baaac923();
        return uVar6;
      }
      if (local_88 < 0x22) {
        local_54 = 1;
        local_360 = 0;
      }
      else {
        if (0x80 < local_88) {
          local_50 = (LPRGNDATA)FUN_baac8b60(local_88);
          if (local_50 == (LPRGNDATA)0x0) {
            if (local_40 != 0) {
              InternalUnlock((int *)local_2c,0,0);
              local_40 = 0;
            }
            if ((local_44 != 0) && (local_24 != (LPRGNDATA)0x0)) {
              InternalUnlock((int *)local_24,0,0);
              local_44 = 0;
            }
            if (((local_2c[1].rdh.iType != 0) && ((*(byte *)(local_34 + 4) & 0x20) != 0)) &&
               ((*(int *)(local_34 + 0x460) != 0 && ((*(byte *)(*local_5c + 1) & 1) == 0)))) {
              FUN_baac8749();
            }
            if (local_4c != 0) {
              FUN_baab6b90((int *)local_2c,local_38);
            }
            if (local_58 != 0) {
              FUN_baab6b90((int *)local_24,local_38);
            }
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
          local_98 = 1;
          local_70 = FUN_baabd0f0(*(int *)((local_2c->rdh).dwSize + 0x1c),(int *)&local_354,local_50
                                  ,&local_88,local_34,iVar9,(int)unaff_EDI);
          if (local_70 != 0) {
            FUN_baac8b80(local_50);
            if (local_40 != 0) {
              InternalUnlock((int *)local_2c,0,0);
              local_40 = 0;
            }
            if ((local_44 != 0) && (local_24 != (LPRGNDATA)0x0)) {
              InternalUnlock((int *)local_24,0,0);
              local_44 = 0;
            }
            if ((((local_2c[1].rdh.iType != 0) && ((*(byte *)(local_34 + 4) & 0x20) != 0)) &&
                (*(int *)(local_34 + 0x460) != 0)) && ((*(byte *)(*local_5c + 1) & 1) == 0)) {
              FUN_baac8749();
            }
            if (local_4c != 0) {
              FUN_baab6b90((int *)local_2c,local_38);
            }
            if (local_58 != 0) {
              FUN_baab6b90((int *)local_24,local_38);
            }
            if (local_20 != (ushort *)0x0) {
              *local_20 = *local_20 & 0xffef;
            }
            Ordinal_98(DAT_baadab40);
            LeaveCriticalSection(DAT_baadab68);
            local_8 = 0xffffffff;
            uVar6 = FUN_baaac923();
            return uVar6;
          }
        }
        local_d4 = *(int *)(local_3c + 0x10);
        if (((*(byte *)(local_d4 + 4) & 8) == 0) || ((local_48[1] & 2U) == 0)) {
          local_22c = 0;
          local_230 = 0;
          local_224 = (uint)*(ushort *)(local_3c + 0x1c);
          local_228 = (uint)*(ushort *)(local_3c + 0x1e);
        }
        else {
          local_22c = *(undefined4 *)(local_d4 + 0x5cc);
          local_230 = *(int *)(*(int *)(local_3c + 0x10) + 0x5c8);
          local_228 = *(uint *)(*(int *)(local_3c + 0x10) + 0x5d0);
          local_224 = *(uint *)(*(int *)(local_3c + 0x10) + 0x5d4);
        }
        FUN_baaa1160(&local_230,(int)local_50);
        local_ac = (local_50->rdh).nCount;
        pcVar10 = local_50->Buffer;
        local_54 = 1;
        local_360 = 0;
        local_c8 = pcVar10;
        if (local_25c != 0) {
          local_258 = *(code **)(*local_84 + 0x14c);
          if ((local_48[1] & 8U) == 0) {
            local_11c = (LPRGNDATA)(local_80 | 0x200);
            while( true ) {
              iVar9 = 0;
              unaff_EDI = local_11c;
              local_70 = InternalLock((int *)local_2c,&local_118,(RECT *)0x0,(uint)local_11c);
              if (local_70 == 0) break;
              if (local_70 != 0x8876021c) {
                if (local_98 != 0) {
                  FUN_baac8b80(local_50);
                }
                if (local_40 != 0) {
                  InternalUnlock((int *)local_2c,0,0);
                  local_40 = 0;
                }
                if ((local_44 != 0) && (local_24 != (LPRGNDATA)0x0)) {
                  InternalUnlock((int *)local_24,0,0);
                  local_44 = 0;
                }
                if ((((*local_6c != 0) && ((*local_68 & 0x20) != 0)) &&
                    (*(int *)(local_34 + 0x460) != 0)) && ((*(byte *)(*local_5c + 1) & 1) == 0)) {
                  FUN_baac8749();
                }
                *local_20 = *local_20 & 0xffef;
                Ordinal_98();
                LeaveCriticalSection(DAT_baadab68);
                local_8 = 0xffffffff;
                uVar6 = FUN_baaac923();
                return uVar6;
              }
            }
            local_40 = 1;
            local_70 = 0;
          }
          else {
            if ((*(byte *)(local_3c + 5) & 6) != 0) {
              iVar9 = local_38;
              unaff_EDI = local_2c;
              FUN_baaa8630(local_38,(int)local_2c);
            }
            local_40 = 0;
          }
          if (local_30 != 0) {
            if ((param_3 != param_1) && ((local_24->field_0x21 & 8) == 0)) {
              local_114 = (LPRGNDATA)(local_b0 | 0x200);
              while( true ) {
                iVar9 = 0;
                unaff_EDI = local_114;
                local_70 = InternalLock((int *)local_24,&local_110,(RECT *)0x0,(uint)local_114);
                if (local_70 == 0) break;
                if (local_70 != 0x8876021c) {
                  if (local_98 != 0) {
                    FUN_baac8b80(local_50);
                  }
                  if (local_40 != 0) {
                    InternalUnlock((int *)local_2c,0,0);
                    local_40 = 0;
                  }
                  if ((local_44 != 0) && (local_24 != (LPRGNDATA)0x0)) {
                    InternalUnlock((int *)local_24,0,0);
                    local_44 = 0;
                  }
                  if ((((*local_6c != 0) && ((*local_68 & 0x20) != 0)) &&
                      (*(int *)(local_34 + 0x460) != 0)) && ((*(byte *)(*local_5c + 1) & 1) == 0)) {
                    FUN_baac8749();
                  }
                  *local_20 = *local_20 & 0xffef;
                  Ordinal_98();
                  LeaveCriticalSection(DAT_baadab68);
                  local_8 = 0xffffffff;
                  uVar6 = FUN_baaac923();
                  return uVar6;
                }
              }
              local_44 = 1;
              local_70 = 0;
              goto LAB_baaab71a;
            }
            if (((local_30 != 0) && ((local_24->field_0x21 & 8) != 0)) &&
               ((*(byte *)(local_30 + 5) & 6) != 0)) {
              iVar9 = local_38;
              unaff_EDI = local_24;
              FUN_baaa8630(local_38,(int)local_24);
            }
          }
          local_44 = 0;
        }
LAB_baaab71a:
        if (local_7c == 0) {
LAB_baaab736:
          if ((local_2ac[3] & 0x20) != 0) goto LAB_baaab746;
LAB_baaab7e5:
          local_334 = 1;
          local_330 = local_3f8 + 8;
          if (local_7c == 0) {
            local_d0 = local_3dc.left - local_3f8._8_4_;
            local_cc = local_3dc.top - local_3ec;
          }
          else {
            local_108 = ((local_3dc.right - local_3dc.left) * 0x10000) /
                        (int)(local_3e8 - local_3f8._8_4_);
            local_10c = ((local_3dc.bottom - local_3dc.top) * 0x10000) /
                        (int)(local_3e4 - local_3ec);
          }
          local_9c = 0;
          if (local_ac != 0) {
            do {
              local_3f8._8_4_ = *(undefined4 *)pcVar10;
              local_3e8 = *(uint *)(pcVar10 + 8);
              local_3ec = *(DWORD *)(pcVar10 + 4);
              local_3e4 = *(uint *)(pcVar10 + 0xc);
              if (local_7c == 0) {
                local_3dc.left = local_3f8._8_4_ + local_d0;
                local_3dc.right = local_3e8 + local_d0;
                local_3dc.top = local_3ec + local_cc;
                local_3dc.bottom = local_3e4 + local_cc;
              }
              else {
                FUN_baaacac0(&local_344,(int *)&local_354,(int *)pcVar10,&local_3dc.left,local_108,
                             local_10c);
              }
              do {
                unaff_EDI = (LPRGNDATA)local_3f8;
                iVar9 = -0x455546c9;
                local_54 = (*local_258)();
                if (local_54 != 1) goto LAB_baaab9a3;
              } while ((((param_5 & 0x1000000) != 0) || (local_9c != 0)) &&
                      (local_360 == -0x7789fde4));
              if (local_360 != 0) break;
              if ((local_25c == 0) && (local_27c != 0)) {
                if ((local_48[1] & 8U) != 0) {
                  *(uint *)(local_3c + 4) = *(uint *)(local_3c + 4) | 0x400;
                }
                if ((local_30 != 0) && ((local_24->field_0x21 & 8) != 0)) {
                  *(uint *)(local_30 + 4) = *(uint *)(local_30 + 4) | 0x200;
                }
              }
LAB_baaab9a3:
              pcVar10 = pcVar10 + 0x10;
              local_9c = local_9c + 1;
              local_c8 = pcVar10;
            } while (local_9c < local_ac);
          }
        }
        else {
          if ((local_2ac[3] & 0x40) == 0) {
            if (local_7c == 0) goto LAB_baaab736;
            goto LAB_baaab7e5;
          }
LAB_baaab746:
          local_334 = local_ac;
          local_330 = pcVar10;
          iVar8 = local_54;
          do {
            local_54 = iVar8;
            unaff_EDI = (LPRGNDATA)local_3f8;
            iVar9 = -0x4555489b;
            local_54 = (*local_258)();
            if (local_54 != 1) goto LAB_baaab9c4;
          } while (((param_5 & 0x1000000) != 0) && (iVar8 = 1, local_360 == -0x7789fde4));
          if ((local_25c == 0) && ((local_27c != 0 && (local_360 == 0)))) {
            if ((local_48[1] & 8U) != 0) {
              *(uint *)(local_3c + 4) = *(uint *)(local_3c + 4) | 0x400;
            }
            if ((local_30 != 0) && ((local_24->field_0x21 & 8) != 0)) {
              *(uint *)(local_30 + 4) = *(uint *)(local_30 + 4) | 0x200;
            }
          }
        }
LAB_baaab9c4:
        if (local_98 != 0) {
          iVar9 = -0x4555462a;
          unaff_EDI = local_50;
          FUN_baac8b80(local_50);
        }
      }
    }
LAB_baaab9d9:
    if (local_40 != 0) {
      InternalUnlock((int *)local_2c,0,0);
      local_40 = 0;
    }
    if ((local_44 != 0) && (local_24 != (LPRGNDATA)0x0)) {
      InternalUnlock((int *)local_24,0,0);
      local_44 = 0;
    }
    if ((((*local_6c != 0) && ((*local_68 & 0x20) != 0)) &&
        (local_c4 = *(int *)(local_34 + 0x460), local_c4 != 0)) &&
       ((*(byte *)(*local_5c + 1) & 1) == 0)) {
      FUN_baac8749();
    }
    if (local_54 == 1) goto LAB_baaac691;
    if ((local_54 != 2) || ((param_5 & 0x10000) == 0)) {
      local_360 = -0x7fffbfff;
      goto LAB_baaac691;
    }
    local_70 = FUN_baaba970(local_78,0);
    if (local_70 != 0) {
      local_360 = -0x7789ff24;
LAB_baaac691:
      *local_20 = *local_20 & 0xffef;
      if ((local_27c != 0) &&
         (((*(int *)(*(int *)(local_38 + 0x40) + 0x2a8) == 0 || (local_4c != 0)) || (local_58 != 0))
         )) {
        if ((*(byte *)(local_30 + 5) & 6) != 0) {
          do {
            iVar9 = FUN_baab44c0(local_38,(int)local_2c,2);
          } while (iVar9 != 0);
          puVar1 = (uint *)((local_24->rdh).iType + 4);
          *puVar1 = *puVar1 & 0xfffff9ff;
          *(uint *)(*local_a8 + 4) = *(uint *)(*local_a8 + 4) & 0xfffff9ff;
        }
        if (local_4c != 0) {
          FUN_baab6b90((int *)local_2c,local_38);
        }
        if (local_58 != 0) {
          FUN_baab6b90((int *)local_24,local_38);
        }
      }
      Ordinal_98(DAT_baadab40);
      LeaveCriticalSection(DAT_baadab68);
      local_8 = 0xffffffff;
      uVar6 = FUN_baaac923();
      return uVar6;
    }
    local_260 = 0;
    local_25c = 0;
    if (local_58 != 0) {
      local_58 = 0;
      FUN_baab6b90((int *)local_24,local_38);
    }
    if (local_4c != 0) {
      local_4c = 0;
      FUN_baab6b90((int *)local_2c,local_38);
    }
  } while( true );
}


