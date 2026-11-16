
/* ==== FUN_baab09d0 @ baab09d0 ==== 
 * signature: undefined4 __stdcall FUN_baab09d0(int param_1, uint param_2, int * param_3, undefined4 param_4, FARPROC param_5)
 * body: baab09d0-baab1131
 */

undefined4 FUN_baab09d0(int param_1,uint param_2,int *param_3,undefined4 param_4,FARPROC param_5)

{
  uint uVar1;
  bool bVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar3;
  undefined4 uVar4;
  int *piVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_118 [40];
  uint local_78;
  uint local_70;
  int local_6c;
  ushort *local_68;
  int local_64;
  uint local_60;
  int local_5c;
  undefined4 *local_58;
  int local_54;
  uint local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  int *local_3c;
  int *local_38;
  LPVOID local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8358;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffedc;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  local_5c = param_1;
  local_4c = *(int *)(param_1 + 4);
  local_20 = *(int *)(local_4c + 4);
  BVar3 = IsBadCodePtr(param_5);
  if (BVar3 == 0) {
    if ((param_2 & 0xffffffe0) == 0) {
      if (param_3 != (int *)0x0) {
        if (*param_3 != 0x6c) {
          LeaveCriticalSection(DAT_baadab68);
          uVar4 = 0x80070057;
          goto LAB_baab1153;
        }
        local_78 = param_3[0x1a];
      }
      local_50 = param_2 & 1;
      if (local_50 == 0) {
        if (param_3 == (int *)0x0) {
          LeaveCriticalSection(DAT_baadab68);
          uVar4 = 0x80070057;
          goto LAB_baab1153;
        }
        if (((param_2 & 2) != 0) && ((param_2 & 4) != 0)) {
          LeaveCriticalSection(DAT_baadab68);
          uVar4 = 0x80070057;
          goto LAB_baab1153;
        }
      }
      else if ((param_2 & 6) != 0) {
        LeaveCriticalSection(DAT_baadab68);
        uVar4 = 0x80070057;
        goto LAB_baab1153;
      }
      uVar10 = param_2 & 8;
      if ((uVar10 == 0) || (((param_2 & 2) != 0 && ((param_2 & 5) == 0)))) {
        if (param_3 != (int *)0x0) {
          uVar1 = param_3[1];
          if ((uVar1 & 0x800) != 0) {
            LeaveCriticalSection(DAT_baadab68);
            uVar4 = 0x80070057;
            goto LAB_baab1153;
          }
          if ((local_78 & 0x3000000) != 0) {
            LeaveCriticalSection(DAT_baadab68);
            uVar4 = 0x80070057;
            goto LAB_baab1153;
          }
          if ((local_78 & 0x800000) != 0) {
            LeaveCriticalSection(DAT_baadab68);
            uVar4 = 0x80070057;
            goto LAB_baab1153;
          }
          if ((((uVar1 & 2) != 0) && ((uVar1 & 4) == 0)) ||
             (((uVar1 & 2) == 0 && ((uVar1 & 4) != 0)))) {
            LeaveCriticalSection(DAT_baadab68);
            uVar4 = 0x80070057;
            goto LAB_baab1153;
          }
          if ((uVar10 != 0) && ((uVar1 & 0x1e000) != 0)) {
            LeaveCriticalSection(DAT_baadab68);
            uVar4 = 0x80070057;
            goto LAB_baab1153;
          }
        }
        local_8 = 0xffffffff;
        bVar2 = false;
        if (uVar10 == 0) {
          if ((param_2 & 0x10) == 0) {
            LeaveCriticalSection(DAT_baadab68);
            uVar4 = 0x80070057;
          }
          else {
            for (iVar9 = *(int *)(local_20 + 0x174); iVar9 != 0; iVar9 = *(int *)(iVar9 + 8)) {
              piVar12 = *(int **)(iVar9 + 4);
              if (*(int *)(*piVar12 + 8) == local_4c) {
                uVar10 = 0;
                if ((piVar12[8] & 0x800000U) == 0) {
                  if (local_50 == 0) {
                    uVar10 = FUN_baab1170(piVar12,(int)param_3);
                    if ((param_2 & 4) != 0) {
                      uVar10 = (uint)(uVar10 == 0);
                    }
                  }
                  else {
                    uVar10 = 1;
                  }
                }
                if (uVar10 != 0) {
                  FUN_baab07d0(piVar12,local_118);
                  FUN_baabb6d0(iVar9);
                  iVar8 = (*param_5)(iVar9,local_118,param_4);
                  if (iVar8 == 0) break;
                }
              }
            }
            LeaveCriticalSection(DAT_baadab68);
            uVar4 = 0;
          }
        }
        else {
          local_6c = 0;
          local_64 = 0;
          local_38 = (int *)FUN_baac8b60(*(int *)(local_20 + 0x40c) << 3);
          local_34 = (LPVOID)FUN_baac8b60((*(int *)(local_20 + 0x404) + *(int *)(local_20 + 0x40c))
                                          * 0x20);
          piVar12 = param_3 + 0x12;
          local_60 = (param_3[0x1a] & 0x200U) >> 9;
          if ((param_3[1] & 0x1000U) != 0) {
            if ((param_3[0x13] & 0x200U) != 0) {
              local_64 = 1;
            }
            if ((param_3[0x13] & 0x40U) != 0) {
              local_6c = 1;
            }
          }
          if (((param_3[1] & 2U) == 0) && (local_60 == 0)) {
            bVar2 = true;
          }
          if (bVar2) {
            local_28 = 0;
            local_2c = 0;
            if (*(int *)(local_20 + 0x40c) != 0) {
              local_40 = 0;
              local_48 = local_38;
              do {
                uVar10 = 0;
                if (local_2c == 0) {
LAB_baab0d27:
                  *local_48 = *(int *)(*(int *)(local_20 + 0x410) + local_40);
                  local_2c = local_2c + 1;
                  local_48[1] = *(int *)(*(int *)(local_20 + 0x410) + 4 + local_40);
                  local_48 = local_48 + 2;
                }
                else {
                  piVar5 = (int *)(*(int *)(local_20 + 0x410) + local_40);
                  piVar13 = local_38;
                  do {
                    if ((*piVar13 == *piVar5) && (piVar5[1] == piVar13[1])) break;
                    piVar13 = piVar13 + 2;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < local_2c);
                  if (local_2c == uVar10) goto LAB_baab0d27;
                }
                local_40 = local_40 + 0x24;
                local_28 = local_28 + 1;
                local_3c = piVar12;
              } while (local_28 < *(uint *)(local_20 + 0x40c));
            }
          }
          else {
            local_2c = 1;
            *local_38 = param_3[3];
            local_38[1] = param_3[2];
          }
          local_24 = 0;
          if ((local_6c != 0) && (local_28 = 0, *(int *)(local_20 + 0x40c) != 0)) {
            local_30 = 0;
            local_68 = (ushort *)((int)local_34 + 0xc);
            puVar11 = local_68;
            do {
              uVar10 = 0;
              if (local_24 == 0) {
LAB_baab0e3e:
                *(undefined4 *)puVar11 =
                     *(undefined4 *)(*(int *)(local_20 + 0x410) + 0xc + local_30);
                *(undefined4 *)(puVar11 + 2) =
                     *(undefined4 *)(*(int *)(local_20 + 0x410) + 0x14 + local_30);
                *(undefined4 *)(puVar11 + 4) =
                     *(undefined4 *)(*(int *)(local_20 + 0x410) + 0x18 + local_30);
                puVar6 = puVar11 + 0x10;
                local_24 = local_24 + 1;
                *(undefined4 *)(puVar11 + 6) =
                     *(undefined4 *)(*(int *)(local_20 + 0x410) + 0x1c + local_30);
                *(undefined4 *)(puVar11 + 8) =
                     *(undefined4 *)(*(int *)(local_20 + 0x410) + 0x20 + local_30);
                puVar11[-0xffffffff00000004] = 0;
                puVar11[-0xffffffff00000003] = 0;
                puVar11[-0xffffffff00000002] = 1;
                puVar11[-0xffffffff00000001] = 0;
              }
              else {
                iVar9 = local_30 + *(int *)(local_20 + 0x410);
                local_70 = *(uint *)(iVar9 + 0xc);
                puVar6 = local_68;
                do {
                  if ((((*puVar6 == local_70) && (*(int *)(iVar9 + 0x14) == *(int *)(puVar6 + 2)))
                      && (*(int *)(iVar9 + 0x18) == *(int *)(puVar6 + 4))) &&
                     ((*(int *)(iVar9 + 0x1c) == *(int *)(puVar6 + 6) &&
                      (*(int *)(iVar9 + 0x20) == *(int *)(puVar6 + 8))))) break;
                  puVar6 = puVar6 + 0x10;
                  uVar10 = uVar10 + 1;
                } while (uVar10 < local_24);
                puVar6 = puVar11;
                if (local_24 == uVar10) goto LAB_baab0e3e;
              }
              local_30 = local_30 + 0x24;
              local_28 = local_28 + 1;
              puVar11 = puVar6;
              local_3c = piVar12;
            } while (local_28 < *(uint *)(local_20 + 0x40c));
          }
          if ((local_64 != 0) && (uVar10 = 0, *(int *)(local_20 + 0x404) != 0)) {
            iVar9 = 0;
            puVar7 = (undefined4 *)(local_24 * 0x20 + (int)local_34);
            do {
              iVar9 = iVar9 + 4;
              uVar10 = uVar10 + 1;
              *puVar7 = *(undefined4 *)(*(int *)(local_20 + 0x408) + -4 + iVar9);
              puVar7[1] = 1;
              local_24 = local_24 + 1;
              puVar7[2] = 0;
              puVar7 = puVar7 + 8;
              local_3c = piVar12;
            } while (uVar10 < *(uint *)(local_20 + 0x404));
          }
          if (local_24 == 0) {
            local_24 = 1;
            *(undefined4 *)((int)local_34 + 8) = 0;
            *(undefined4 *)((int)local_34 + 4) = 0;
          }
          if (local_60 == 0) {
            uVar10 = param_3[1];
            param_3[1] = uVar10 | 2;
            param_3[1] = uVar10 | 6;
          }
          local_54 = 0;
          local_28 = 0;
          if (local_2c != 0) {
            local_44 = local_38;
            do {
              param_3[3] = *local_44;
              param_3[2] = local_44[1];
              if (local_24 != 0) {
                local_54 = 0;
                piVar12 = (int *)((int)local_34 + 0xc);
                uVar10 = local_24;
                do {
                  if (piVar12[-2] == 0) {
                    if (piVar12[-1] != 0) {
                      param_3[0x13] = 0x40;
                      if (*piVar12 == 8) {
                        param_3[0x13] = 0x60;
                      }
                      param_3[0x15] = *piVar12;
                      param_3[0x16] = piVar12[1];
                      param_3[0x17] = piVar12[2];
                      param_3[0x18] = piVar12[3];
                      param_3[0x19] = piVar12[4];
                    }
                  }
                  else {
                    param_3[0x13] = 0x200;
                    param_3[0x14] = piVar12[-3];
                  }
                  iVar9 = FUN_baab0480(local_4c,param_3,(int *)&local_58,local_5c);
                  if (iVar9 == 0) {
                    FUN_baab07d0((int *)local_58[1],local_118);
                    (*param_5)(0,local_118,param_4);
                    FUN_baabb9b0(local_58);
                  }
                  piVar12 = piVar12 + 8;
                  uVar10 = uVar10 - 1;
                } while (uVar10 != 0);
              }
              if (local_54 != 0) break;
              local_44 = local_44 + 2;
              local_28 = local_28 + 1;
            } while (local_28 < local_2c);
          }
          LeaveCriticalSection(DAT_baadab68);
          FUN_baac8b80(local_38);
          FUN_baac8b80(local_34);
          uVar4 = 0;
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        uVar4 = 0x80070057;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar4 = 0x80070057;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar4 = 0x80070057;
  }
LAB_baab1153:
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


