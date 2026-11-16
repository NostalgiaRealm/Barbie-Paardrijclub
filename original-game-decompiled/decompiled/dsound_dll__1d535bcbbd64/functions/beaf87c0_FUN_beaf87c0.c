
/* ==== FUN_beaf87c0 @ beaf87c0 ==== 
 * signature: uint __cdecl FUN_beaf87c0(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: beaf87c0-beaf93c0
 */

uint __cdecl FUN_beaf87c0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint *puVar1;
  LPVOID pvVar2;
  int *piVar3;
  LPVOID pvVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
  DWORD DVar8;
  int iVar9;
  undefined3 extraout_var;
  LPVOID pvVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  SIZE_T SVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int unaff_retaddr;
  int *piVar19;
  short *psVar20;
  uint local_74;
  uint local_6c;
  int local_68;
  int *local_64;
  undefined4 local_60 [8];
  int iStack_40;
  int iStack_38;
  int iStack_28;
  int iStack_20;
  
  iVar14 = *(int *)(param_1 + 4);
  if ((iVar14 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return 0x80070057;
  }
  uVar18 = 0;
  *param_3 = 0;
  uVar17 = param_2[1];
  uVar6 = uVar17 & 4;
  uVar15 = uVar17 & 1;
  if ((uVar15 == 0) && (uVar6 == 0)) {
    local_68 = 1;
  }
  else {
    local_68 = 0;
  }
  local_74 = param_2[2];
  if (((*(uint *)(iVar14 + 8) & 0x10) != 0) && (uVar6 != 0)) {
    return 0x80070057;
  }
  local_6c = uVar6;
  if (uVar15 != 0) {
    if ((uVar17 & 8) != 0) {
      return 0x80070057;
    }
    local_6c = 1;
    if (local_74 != 0) {
      return 0x80070057;
    }
    local_74 = 0x8000;
    if (param_2[4] != 0) {
      return 0x88780032;
    }
  }
  if (((uVar17 & 0x100) != 0) && (uVar6 != 0)) {
    return 0x88780078;
  }
  if (local_74 < 5) {
    return 0x80070057;
  }
  if (0xfffffff < local_74) {
    return 0x80070057;
  }
  if (uVar15 == 0) {
    uVar17 = local_74 % (uint)*(ushort *)(param_2[4] + 0xc);
    if (uVar17 != 0) {
      local_74 = (local_74 - uVar17) + (uint)*(ushort *)(param_2[4] + 0xc);
    }
  }
  else {
    piVar7 = *(int **)(param_1 + 0x14);
    if (piVar7 != (int *)0x0) {
      do {
        if ((piVar7[0x6a] & 1U) != 0) break;
        piVar7 = (int *)piVar7[7];
      } while (piVar7 != (int *)0x0);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))(piVar7);
        *param_2 = piVar7;
        return 0;
      }
    }
  }
  piVar7 = (int *)FUN_beb08f20(0x1ac);
  iVar9 = DAT_beb0d000;
  if (piVar7 == (int *)0x0) goto LAB_beaf93a1;
  piVar7[2] = 1;
  iVar9 = *(int *)(iVar9 + 0x24);
  piVar7[10] = param_1;
  *piVar7 = iVar9;
  DVar8 = GetCurrentProcessId();
  piVar7[9] = DVar8;
  puVar1 = (uint *)(piVar7 + 0x6a);
  piVar7[0xc] = *(int *)(param_1 + 0x20);
  *puVar1 = param_2[1];
  iVar9 = FUN_beb08670();
  iVar9 = FUN_beafa980(iVar9);
  if ((iVar9 == 0) ||
     ((bVar5 = FUN_beb08630(*(int *)(param_1 + 0x1c)), CONCAT31(extraout_var,bVar5) != 0 &&
      ((*puVar1 & 1) != 0)))) {
    piVar7[0xd] = 0;
  }
  else {
    piVar7[0xd] = 2;
  }
  iVar16 = DAT_beb0d000;
  piVar7[0xf] = (int)piVar7;
  piVar7[0x20] = 0;
  iVar9 = *(int *)(iVar16 + 0x20);
  piVar7[0x3e] = (int)piVar7;
  iVar16 = *(int *)(iVar16 + 0x28);
  piVar7[0xe] = iVar9;
  piVar7[0x3d] = iVar16;
  piVar7[0x4f] = 0;
  piVar7[7] = 0;
  local_64 = (int *)(param_1 + 0x14);
  iVar9 = *local_64;
  if (*local_64 == 0) {
    *local_64 = (int)piVar7;
  }
  else {
    do {
      iVar16 = iVar9;
      iVar9 = *(int *)(iVar16 + 0x1c);
    } while (iVar9 != 0);
    *(int **)(iVar16 + 0x1c) = piVar7;
  }
  uVar17 = *puVar1;
  if (((uVar17 & 1) != 0) && (iVar9 = *(int *)(iVar14 + 0x40), iVar9 != 0)) {
    uVar6 = *(uint *)(iVar9 + 0x20);
    piVar7[1] = iVar9;
    if ((uVar6 & 4) == 0) {
      *puVar1 = uVar17 & 0xfffffffb;
      uVar17 = uVar17 & 0xfffffffb | 8;
    }
    else {
      *puVar1 = uVar17 & 0xfffffff7;
      uVar17 = uVar17 & 0xfffffff7 | 4;
    }
    *puVar1 = uVar17;
    if ((*puVar1 & 0x4000) != 0) {
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    }
    if ((*(uint *)(*(int *)(iVar9 + 0x1c) + 8) & 0x10) == 0) {
      iVar9 = FUN_beb05830();
      piVar7[8] = iVar9;
    }
    else {
      piVar7[8] = 0;
    }
    FUN_beaf80b0(piVar7 + 6,(int)piVar7);
    if ((piVar7[0x6a] & 0x10U) != 0) {
      FUN_beb03dd0((int)(piVar7 + 0xe));
    }
    (**(code **)(*piVar7 + 4))(piVar7);
    piVar7[2] = 1;
    iVar9 = FUN_beb085b0(*(int *)(unaff_retaddr + 0x1c));
    if (iVar9 != 0) {
      if (3 < *(uint *)(unaff_retaddr + 0x20)) {
        FUN_beb011a0(*(int *)(iVar14 + 0x40));
      }
      piVar19 = *(int **)(unaff_retaddr + 0x28);
      if (piVar19 == (int *)0x0) {
        piVar19 = (int *)(iVar14 + 0x1cc);
        iVar14 = *(int *)(iVar14 + 0x40);
      }
      else {
        iVar14 = *(int *)(iVar14 + 0x40);
      }
      FUN_beb00f90(iVar14,piVar19,0);
    }
    FUN_beb08590();
    *param_2 = piVar7;
    return 0;
  }
  pvVar10 = (LPVOID)FUN_beb08f20(0x6c);
  if (pvVar10 != (LPVOID)0x0) {
    piVar7[1] = (int)pvVar10;
    *(uint *)((int)pvVar10 + 0xc) = local_74;
    *(int *)((int)pvVar10 + 0x1c) = iVar14;
    uVar11 = *(undefined4 *)(iVar14 + 0x3c);
    *(LPVOID *)pvVar10 = pvVar10;
    *(undefined4 *)((int)pvVar10 + 0x18) = uVar11;
    *(LPVOID *)(iVar14 + 0x3c) = pvVar10;
    *(LPVOID *)((int)pvVar10 + 4) = pvVar10;
    *(undefined4 *)((int)pvVar10 + 0x68) = 0x15263748;
    *(undefined4 *)((int)pvVar10 + 0x20) = 1;
    *(undefined4 *)((int)pvVar10 + 0x24) = 1;
    uVar11 = FUN_beb08f20(0x5c);
    *(undefined4 *)((int)pvVar10 + 0x44) = uVar11;
    iVar9 = FUN_beb08f20(0x5c);
    *(int *)((int)pvVar10 + 0x48) = iVar9;
    if ((*(int *)((int)pvVar10 + 0x44) != 0) && (iVar9 != 0)) {
      if ((*puVar1 & 1) != 0) {
        *(LPVOID *)(iVar14 + 0x40) = pvVar10;
      }
      puVar12 = (undefined4 *)FUN_beb08f20(0xc);
      if (puVar12 != (undefined4 *)0x0) {
        uVar11 = FUN_beb07480();
        *(undefined4 **)((int)pvVar10 + 0x28) = puVar12;
        puVar12[1] = 1;
        puVar12[2] = 0;
        *puVar12 = uVar11;
        local_60[0] = 0x60;
        FUN_beaf9df0(*(UINT_PTR **)(param_1 + 4),(int)local_60);
        psVar20 = (short *)param_2[4];
        if (psVar20 == (short *)0x0) {
          SVar13 = 0x10;
          if (*(short *)(iVar14 + 0x1cc) != 1) {
            SVar13 = *(ushort *)(iVar14 + 0x1dc) + 0x12;
          }
        }
        else if (*psVar20 == 1) {
          SVar13 = 0x20;
        }
        else {
          SVar13 = (ushort)psVar20[8] + 0x22;
        }
        iVar9 = FUN_beb08f20(SVar13);
        *(int *)((int)pvVar10 + 0x10) = iVar9;
        if (iVar9 != 0) {
          if ((short *)param_2[4] == (short *)0x0) {
            psVar20 = (short *)(iVar14 + 0x1cc);
            iVar16 = 0x10;
            if (*psVar20 != 1) {
              iVar16 = *(ushort *)(iVar14 + 0x1dc) + 0x12;
            }
LAB_beaf8d10:
            uVar18 = 0;
            RtlMoveMemory(iVar9,psVar20,iVar16);
            if ((*puVar1 & 1) != 0) {
              if ((*(uint *)(iVar14 + 8) & 0x10) == 0) {
                if (*(int *)(DAT_beb0d000 + 0x14) == 0) {
                  puVar12 = FUN_beaf46c0();
                }
                else {
                  puVar12 = FUN_beaf37f0();
                }
              }
              else {
                puVar12 = FUN_beaf33c0();
              }
              *(undefined4 **)(iVar14 + 0x1e2) = puVar12;
              if (*(int *)(iVar14 + 0x1e2) == 0) {
                uVar18 = 0x8007000e;
              }
            }
            if (uVar18 == 0) {
              if (**(short **)((int)pvVar10 + 0x10) != 1) goto LAB_beaf9250;
              if ((*puVar1 & 1) != 0) {
                FUN_beaf1070(*(int **)(iVar14 + 0x1e2),*(short **)((int)pvVar10 + 0x10));
              }
              psVar20 = *(short **)((int)pvVar10 + 0x10);
              uVar17 = *(uint *)(iVar14 + 8);
              *(undefined4 *)((int)pvVar10 + 0x14) = *(undefined4 *)(psVar20 + 2);
              if (((uVar17 & 0x10) == 0) || ((*puVar1 & 1) == 0)) {
                if ((*puVar1 & 0x100) != 0) {
                  *puVar1 = *puVar1 | 8;
                }
                uVar17 = *puVar1;
                if ((((uVar17 & 1) == 0) && ((uVar17 & 0x10) != 0)) &&
                   (iVar9 = *local_64, iVar9 != 0)) {
                  do {
                    if (((*(uint *)(iVar9 + 0x1a8) & 1) != 0) &&
                       ((*(uint *)(iVar9 + 0x1a8) & 0x10) != 0)) break;
                    iVar9 = *(int *)(iVar9 + 0x1c);
                  } while (iVar9 != 0);
                  if ((iVar9 != 0) && ((*(byte *)(*(int *)(iVar9 + 4) + 0x21) & 0x20) == 0)) {
                    *puVar1 = uVar17 | 8;
                  }
                }
                uVar17 = *puVar1;
                if ((uVar17 & 8) == 0) {
                  if ((uVar17 & 0x10) == 0) {
                    if ((((uVar17 & 2) != 0) && (iStack_40 != 0)) || (iStack_38 != 0)) {
                      iVar9 = FUN_beaf83e0((int)local_60,psVar20);
                      goto joined_r0xbeaf8f2c;
                    }
                  }
                  else if ((((uVar17 & 2) != 0) && (iStack_28 != 0)) || (iStack_20 != 0)) {
                    iVar9 = FUN_beaf83e0((int)local_60,psVar20);
joined_r0xbeaf8f2c:
                    if (iVar9 != 0) {
                      local_6c = 1;
                    }
                  }
                }
                if (local_6c == 0) {
                  if (local_68 == 0) {
                    uVar18 = 0x88780032;
                    goto LAB_beaf9255;
                  }
                }
                else {
                  if ((*puVar1 & 1) == 0) {
                    uVar18 = FUN_beb014f0(iVar14,(int)pvVar10,*puVar1,&local_68);
                  }
                  else {
                    uVar18 = FUN_beb013d0(iVar14,(int)pvVar10);
                  }
                  if (uVar18 == 0) {
                    FUN_beaf80b0(piVar7 + 6,(int)piVar7);
                    if (((piVar7[6] != 0) && ((piVar7[0x6a] & 1U) != 0)) &&
                       (iVar9 = FUN_beaf8010(piVar7[6],&DAT_beb0c730), -1 < iVar9)) {
                      *(uint *)(piVar7[1] + 0x20) = *(uint *)(piVar7[1] + 0x20) | 0x4000;
                    }
                  }
                  if (uVar18 == 0) {
                    uVar17 = piVar7[0x6a];
                    piVar7[0x6a] = uVar17 | 4;
                    piVar7[0x6a] = uVar17 & 0xfffffff7 | 4;
                    if ((piVar7[0x6a] & 0x10U) != 0) {
                      if ((piVar7[0x6a] & 1U) == 0) {
                        uVar18 = FUN_beb01720((int)(piVar7 + 0x3d),1);
                      }
                      else {
                        FUN_beb03dd0((int)(piVar7 + 0xe));
                      }
                    }
                  }
                  if (uVar18 == 0) {
                    local_68 = 0;
                  }
                  else {
                    if (piVar7[6] != 0) {
                      FUN_beaf8130(piVar7 + 6);
                    }
                    if (*(int *)((int)pvVar10 + 0x3c) != 0) {
                      FUN_beb05d10();
                      *(undefined4 *)((int)pvVar10 + 0x3c) = 0;
                    }
                    if (*(int *)((int)pvVar10 + 0x40) != 0) {
                      VidMemFree(*(undefined4 *)(iVar14 + 0x24),*(int *)((int)pvVar10 + 0x40));
                      *(undefined4 *)((int)pvVar10 + 0x40) = 0;
                    }
                    if (*(LPVOID *)((int)pvVar10 + 8) != (LPVOID)0x0) {
                      if (((*(uint *)(iVar14 + 0x1c) & 4) != 0) && ((piVar7[0x6a] & 1U) == 0)) {
                        FUN_beb08f40(*(LPVOID *)((int)pvVar10 + 8));
                      }
                      *(undefined4 *)((int)pvVar10 + 8) = 0;
                    }
                  }
                }
                if ((local_68 != 0) && (uVar18 = FUN_beb01640(iVar14,(int)pvVar10), uVar18 == 0)) {
                  uVar17 = piVar7[0x6a];
                  piVar7[0x6a] = uVar17 | 8;
                  piVar7[0x6a] = uVar17 & 0xfffffffb | 8;
                  if ((piVar7[0x6a] & 0x10U) != 0) {
                    if ((piVar7[0x6a] & 1U) == 0) {
                      uVar18 = FUN_beb01720((int)(piVar7 + 0x3d),1);
                    }
                    else {
                      FUN_beb03dd0((int)(piVar7 + 0xe));
                    }
                  }
                }
                if (uVar18 == 0) {
                  if ((piVar7[0x6a] & 0x4000U) != 0) {
                    if ((piVar7[0x6a] & 1U) == 0) {
                      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
                    }
                    else {
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                    }
                  }
                  FUN_beb08590();
                  iVar9 = FUN_beb086b0((int)piVar7);
                  if (iVar9 == 0) {
                    FUN_beaf7c10((int)piVar7);
                  }
                  FUN_beb00ec0((int)pvVar10);
                  if (((piVar7[0x6a] & 1U) != 0) &&
                     (uVar18 = FUN_beaf1030(*(undefined4 **)(iVar14 + 0x1e2),pvVar10), uVar18 == 0))
                  {
                    FUN_beaf1070(*(int **)(iVar14 + 0x1e2),*(undefined4 *)((int)pvVar10 + 0x10));
                    uVar18 = FUN_beaf1090(*(int **)(iVar14 + 0x1e2),iVar14 + 0x1de);
                    if (uVar18 == 0) {
                      FUN_beaf1210(*(int **)(iVar14 + 0x1de));
                    }
                    else {
                      FUN_beaf1040(*(int **)(iVar14 + 0x1e2));
                    }
                  }
                  *(undefined4 *)((int)pvVar10 + 0x14) =
                       *(undefined4 *)(*(int *)((int)pvVar10 + 0x10) + 4);
                  if (uVar18 == 0) {
                    if (piVar7[7] == 0) {
                      if ((piVar7[0x6a] & 1U) == 0) {
                        iVar9 = FUN_beb085b0(*(int *)(param_1 + 0x1c));
                        if (iVar9 != 0) {
                          piVar19 = *(int **)(param_1 + 0x28);
                          if (piVar19 == (int *)0x0) {
                            piVar19 = (int *)(iVar14 + 0x1cc);
                            iVar14 = *(int *)(iVar14 + 0x40);
                          }
                          else {
                            iVar14 = *(int *)(iVar14 + 0x40);
                          }
                          FUN_beb00f90(iVar14,piVar19,0);
                        }
                        goto LAB_beaf9216;
                      }
                    }
                    else {
LAB_beaf9216:
                      if ((piVar7[0x6a] & 1U) == 0) {
                        piVar7[8] = 0;
                        goto LAB_beaf923c;
                      }
                    }
                    iVar14 = FUN_beb05830();
                    piVar7[8] = iVar14;
LAB_beaf923c:
                    *param_3 = piVar7;
                    return 0;
                  }
                }
              }
              else {
                uVar18 = FUN_beaf1030(*(undefined4 **)(iVar14 + 0x1e2),pvVar10);
                if (uVar18 == 0) {
                  uVar11 = *(undefined4 *)((int)pvVar10 + 0x10);
                  piVar19 = *(int **)(iVar14 + 0x1e2);
                  piVar7[0x6a] = piVar7[0x6a] | 8;
                  FUN_beaf1070(piVar19,uVar11);
                  uVar18 = FUN_beaf1090(*(int **)(iVar14 + 0x1e2),iVar14 + 0x1de);
                  if (uVar18 == 0) {
                    piVar7[8] = 0;
                    if ((piVar7[0x6a] & 0x4000U) != 0) {
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                    }
                    FUN_beaf1210(*(int **)(iVar14 + 0x1de));
                    FUN_beb08590();
                    FUN_beb00ec0((int)pvVar10);
                    *param_4 = piVar7;
                    return 0;
                  }
                  FUN_beaf1040(*(int **)(iVar14 + 0x1e2));
                  if (uVar18 == 0) {
                    return 0;
                  }
                }
              }
            }
          }
          else {
            iVar9 = FUN_beafab00((short *)param_2[4]);
            if (iVar9 != 0) {
              iVar16 = 0x10;
              psVar20 = (short *)param_2[4];
              if (*psVar20 != 1) {
                iVar16 = (ushort)psVar20[8] + 0x12;
              }
              iVar9 = *(int *)((int)pvVar10 + 0x10);
              goto LAB_beaf8d10;
            }
LAB_beaf9250:
            uVar18 = 0x88780064;
          }
LAB_beaf9255:
          FUN_beb08f40(*(LPVOID *)((int)pvVar10 + 0x10));
          if (((piVar7[0x6a] & 1U) == 0) || (*(int **)(iVar14 + 0x1e2) == (int *)0x0)) {
            if (*(LPVOID *)((int)pvVar10 + 0x4c) != (LPVOID)0x0) {
              FUN_beaf2290(*(LPVOID *)((int)pvVar10 + 0x4c));
              *(undefined4 *)((int)pvVar10 + 0x4c) = 0;
            }
          }
          else {
            if (*(int *)(iVar14 + 0x1de) != 0) {
              FUN_beaf10b0(*(int **)(iVar14 + 0x1e2));
              *(undefined4 *)(iVar14 + 0x1de) = 0;
            }
            FUN_beaf1020(*(LPVOID *)(iVar14 + 0x1e2));
            *(undefined4 *)(iVar14 + 0x1e2) = 0;
          }
        }
        FUN_beb08f40(*(LPVOID *)((int)pvVar10 + 0x28));
      }
    }
    if (*(LPVOID *)((int)pvVar10 + 0x44) != (LPVOID)0x0) {
      FUN_beb08f40(*(LPVOID *)((int)pvVar10 + 0x44));
    }
    if (*(LPVOID *)((int)pvVar10 + 0x48) != (LPVOID)0x0) {
      FUN_beb08f40(*(LPVOID *)((int)pvVar10 + 0x48));
    }
    pvVar4 = *(LPVOID *)(iVar14 + 0x3c);
    if (pvVar10 == *(LPVOID *)(iVar14 + 0x3c)) {
      *(undefined4 *)(iVar14 + 0x3c) = *(undefined4 *)((int)pvVar10 + 0x18);
    }
    else {
      do {
        pvVar2 = pvVar4;
        if (pvVar2 == (LPVOID)0x0) goto LAB_beaf931f;
        pvVar4 = *(LPVOID *)((int)pvVar2 + 0x18);
      } while (pvVar10 != *(LPVOID *)((int)pvVar2 + 0x18));
      *(undefined4 *)((int)pvVar2 + 0x18) = *(undefined4 *)((int)pvVar10 + 0x18);
      *(undefined4 *)((int)pvVar10 + 0x18) = 0;
    }
LAB_beaf931f:
    *(undefined4 *)((int)pvVar10 + 0x68) = 0xdeaddead;
    FUN_beb08f40(pvVar10);
  }
  if (*(int **)(iVar14 + 0x38) == piVar7) {
    *(undefined4 *)(iVar14 + 0x40) = 0;
    *(undefined4 *)(iVar14 + 0x38) = 0;
  }
  piVar19 = *(int **)(param_1 + 0x14);
  if (piVar7 == *(int **)(param_1 + 0x14)) {
    *(int *)(param_1 + 0x14) = piVar7[7];
  }
  else {
    do {
      piVar3 = piVar19;
      if (piVar3 == (int *)0x0) goto LAB_beaf9381;
      piVar19 = (int *)piVar3[7];
    } while (piVar7 != (int *)piVar3[7]);
    piVar3[7] = piVar7[7];
    piVar7[7] = 0;
  }
LAB_beaf9381:
  if (*(LPVOID *)(param_1 + 0x28) != (LPVOID)0x0) {
    FUN_beb08f40(*(LPVOID *)(param_1 + 0x28));
  }
  FUN_beb08f40(piVar7);
LAB_beaf93a1:
  if (uVar18 != 0) {
    return uVar18;
  }
  return 0x8007000e;
}


