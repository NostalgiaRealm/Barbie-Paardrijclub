
/* ==== FUN_2001ace0 @ 2001ace0 ==== 
 * signature: undefined4 __fastcall FUN_2001ace0(LPCVOID param_1, undefined4 * param_2, char * param_3)
 * body: 2001ace0-2001b3cc
 */

undefined4 __fastcall FUN_2001ace0(LPCVOID param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  byte *pbVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 *puVar6;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  bool bVar16;
  uint local_8;
  int local_4;
  
  piVar4 = FUN_2001bfd0(DAT_200370e0);
  if (piVar4 == (int *)0x0) {
    _AIL_mem_free_lock_4(param_1);
    return 8;
  }
  uVar7 = 0xffffffff;
  do {
    pcVar10 = param_3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar10 = param_3 + 1;
    cVar1 = *param_3;
    param_3 = pcVar10;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  piVar13 = (int *)(pcVar10 + -uVar7);
  piVar14 = piVar4 + 6;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *piVar14 = *piVar13;
    piVar13 = piVar13 + 1;
    piVar14 = piVar14 + 1;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(char *)piVar14 = (char)*piVar13;
    piVar13 = (int *)((int)piVar13 + 1);
    piVar14 = (int *)((int)piVar14 + 1);
  }
  piVar4[0x46] = (int)param_1;
  piVar13 = DAT_200370e0;
  if ((*(int *)((int)param_1 + 8) == 0x20534c44) || (*(int *)((int)param_1 + 8) == 0x20534c4d)) {
    piVar13 = (int *)((int)param_1 + 0xc);
    bVar16 = FUN_2001b3d0((uint)piVar13,(int)param_1);
    iVar9 = CONCAT31(extraout_var,bVar16);
    while (iVar9 != 0) {
      if (*piVar13 == 0x6c627470) {
        piVar14 = piVar13 + 2;
        piVar4[0x48] = (int)piVar14;
        piVar4[0x49] = *piVar14 + (int)piVar14;
      }
      piVar13 = (int *)((int)piVar13 + (piVar13[1] & 1U) + piVar13[1] + 8);
      bVar16 = FUN_2001b3d0((uint)piVar13,(int)param_1);
      iVar9 = CONCAT31(extraout_var_00,bVar16);
    }
    puVar6 = _AIL_mem_alloc_lock_4(*(int *)(piVar4[0x48] + 4) * 0x3c);
    iVar9 = 0;
    piVar4[0x4a] = (int)puVar6;
    piVar13 = DAT_200370e0;
    if (puVar6 != (undefined4 *)0x0) {
      for (uVar7 = (uint)(*(int *)(piVar4[0x48] + 4) * 0x3c) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
        *(undefined1 *)puVar6 = 0;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      piVar13 = (int *)((int)param_1 + 0xc);
      bVar16 = FUN_2001b3d0((uint)piVar13,(int)param_1);
      iVar9 = CONCAT31(extraout_var_01,bVar16);
      while (iVar9 != 0) {
        if (*piVar13 == 0x5453494c) {
          if (piVar13[2] == 0x6c707677) {
            piVar14 = piVar13 + 3;
            bVar16 = FUN_2001b3d0((uint)piVar14,(int)piVar13);
            iVar9 = CONCAT31(extraout_var_02,bVar16);
            while (iVar9 != 0) {
              if ((*piVar14 == 0x5453494c) && (piVar14[2] == 0x65766177)) {
                FUN_2001ba90((int)piVar4,(int)piVar14,(-0xc - (int)piVar13) + (int)piVar14);
              }
              piVar14 = (int *)((int)piVar14 + (piVar14[1] & 1U) + piVar14[1] + 8);
              bVar16 = FUN_2001b3d0((uint)piVar14,(int)piVar13);
              iVar9 = CONCAT31(extraout_var_03,bVar16);
            }
          }
          else if (piVar13[2] == 0x736e696c) {
            piVar14 = piVar13 + 3;
            bVar16 = FUN_2001b3d0((uint)piVar14,(int)piVar13);
            iVar9 = CONCAT31(extraout_var_04,bVar16);
            while (iVar9 != 0) {
              if ((*piVar14 == 0x5453494c) && (piVar14[2] == 0x20736e69)) {
                FUN_2001b3f0((int)piVar4,(int)piVar14);
              }
              piVar14 = (int *)((int)piVar14 + (piVar14[1] & 1U) + piVar14[1] + 8);
              bVar16 = FUN_2001b3d0((uint)piVar14,(int)piVar13);
              iVar9 = CONCAT31(extraout_var_05,bVar16);
            }
          }
        }
        else if (*piVar13 == 0x686c6f63) {
          piVar4[0x47] = piVar13[2];
        }
        piVar13 = (int *)((int)piVar13 + (piVar13[1] & 1U) + piVar13[1] + 8);
        bVar16 = FUN_2001b3d0((uint)piVar13,(int)param_1);
        iVar9 = CONCAT31(extraout_var_06,bVar16);
      }
      for (puVar6 = *(undefined4 **)((int)DAT_200370e4 + 4); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)*puVar6) {
        iVar9 = 0;
        local_8 = 0;
        if (puVar6[7] != 0) {
          do {
            iVar12 = puVar6[0xd] + iVar9;
            if (*(int *)(iVar12 + 0xc) == 0) {
              iVar15 = *(int *)(iVar12 + 0x38) * 0x3c;
              piVar13 = (int *)(piVar4[0x4a] + 0x18 + iVar15);
              if (*piVar13 == 0) {
                piVar13 = &DAT_20030458;
                piVar14 = (int *)(iVar12 + 0xc);
                for (iVar15 = 5; iVar15 != 0; iVar15 = iVar15 + -1) {
                  *piVar14 = *piVar13;
                  piVar13 = piVar13 + 1;
                  piVar14 = piVar14 + 1;
                }
              }
              else {
                piVar14 = (int *)(iVar12 + 0xc);
                for (iVar11 = 5; iVar11 != 0; iVar11 = iVar11 + -1) {
                  *piVar14 = *piVar13;
                  piVar13 = piVar13 + 1;
                  piVar14 = piVar14 + 1;
                }
                iVar15 = piVar4[0x4a] + iVar15;
                *(undefined4 *)(iVar12 + 0x20) = *(undefined4 *)(iVar15 + 0x2c);
                *(undefined4 *)(iVar12 + 0x24) = *(undefined4 *)(iVar15 + 0x30);
                *(undefined4 *)(iVar12 + 0x28) = *(undefined4 *)(iVar15 + 0x34);
                *(undefined4 *)(iVar12 + 0x2c) = *(undefined4 *)(iVar15 + 0x38);
              }
            }
            iVar9 = iVar9 + 0x40;
            local_8 = local_8 + 1;
          } while (local_8 < (uint)puVar6[7]);
        }
      }
      *param_2 = piVar4;
      return 0;
    }
    local_4 = 0;
    if ((DAT_2003e370 != 0) && (iVar12 = 0, 0 < *(int *)(DAT_2003e370 + 0x8a88))) {
      do {
        piVar14 = (int *)(*(int *)(DAT_2003e370 + 0x8a84) + iVar9);
        if ((piVar14 != (int *)0x0) &&
           ((*piVar14 != 0 &&
            (*(int *)(*(int *)((int)DAT_200370e4 + 0x10) + 0x18 + piVar14[5] * 0x38) == piVar4[5])))
           ) {
          *piVar14 = 0;
          local_4 = local_4 + 1;
        }
        iVar9 = iVar9 + 0xb0;
        iVar12 = iVar12 + 1;
      } while (iVar12 < *(int *)(DAT_2003e370 + 0x8a88));
    }
    if (local_4 != 0) {
      _AIL_delay_4(1);
    }
    piVar14 = *(int **)((int)DAT_200370e4 + 4);
    while (piVar3 = piVar14, piVar3 != (int *)0x0) {
      piVar14 = (int *)*piVar3;
      if (piVar3[6] == piVar4[5]) {
        FUN_2001bf20(DAT_200370e4,piVar3);
      }
    }
    if (piVar4[0x48] != 0) {
      piVar4[0x48] = 0;
    }
    if (piVar4[0x49] != 0) {
      piVar4[0x49] = 0;
    }
    if (piVar4[0x46] != 0) {
      pbVar5 = (byte *)(piVar4 + 6);
      pcVar10 = s__Memory_file__200370d0;
      do {
        bVar2 = *pbVar5;
        bVar16 = bVar2 < (byte)*pcVar10;
        if (bVar2 != *pcVar10) {
LAB_2001b0bd:
          iVar9 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
          goto LAB_2001b0c2;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar5[1];
        bVar16 = bVar2 < (byte)pcVar10[1];
        if (bVar2 != pcVar10[1]) goto LAB_2001b0bd;
        pbVar5 = pbVar5 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar2 != 0);
      iVar9 = 0;
LAB_2001b0c2:
      if (iVar9 != 0) {
        _AIL_mem_free_lock_4((LPCVOID)piVar4[0x46]);
        piVar4[0x46] = 0;
      }
    }
    if ((LPCVOID)piVar4[0x4a] != (LPCVOID)0x0) {
      _AIL_mem_free_lock_4((LPCVOID)piVar4[0x4a]);
      piVar4[0x4a] = 0;
    }
    if (piVar4[2] != 0) {
      *(int *)(piVar4[2] + 0xc) = piVar4[3];
    }
    if (piVar4[3] != 0) {
      *(int *)(piVar4[3] + 8) = piVar4[2];
    }
    piVar4[5] = -1;
    if (*piVar4 != 0) {
      *(int *)(*piVar4 + 4) = piVar4[1];
    }
    if ((int *)piVar4[1] != (int *)0x0) {
      *(int *)piVar4[1] = *piVar4;
    }
    if ((int *)piVar13[1] == piVar4) {
      piVar13[1] = *piVar4;
    }
    if ((int *)piVar13[piVar4[4] + 3] == piVar4) {
      piVar13[piVar4[4] + 3] = piVar4[2];
    }
    *piVar4 = piVar13[2];
    piVar4[1] = 0;
    if (piVar13[2] != 0) {
      *(int **)(piVar13[2] + 4) = piVar4;
    }
    piVar13[2] = (int)piVar4;
    return 8;
  }
  iVar9 = 0;
  local_4 = 0;
  if ((DAT_2003e370 != 0) && (0 < *(int *)(DAT_2003e370 + 0x8a88))) {
    iVar12 = 0;
    do {
      piVar14 = (int *)(*(int *)(DAT_2003e370 + 0x8a84) + iVar12);
      if (((piVar14 != (int *)0x0) && (*piVar14 != 0)) &&
         (*(int *)(*(int *)((int)DAT_200370e4 + 0x10) + 0x18 + piVar14[5] * 0x38) == piVar4[5])) {
        *piVar14 = 0;
        local_4 = local_4 + 1;
      }
      iVar12 = iVar12 + 0xb0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(DAT_2003e370 + 0x8a88));
  }
  if (local_4 != 0) {
    _AIL_delay_4(1);
  }
  piVar14 = *(int **)((int)DAT_200370e4 + 4);
  while (piVar3 = piVar14, piVar3 != (int *)0x0) {
    piVar14 = (int *)*piVar3;
    if (piVar3[6] == piVar4[5]) {
      FUN_2001bf20(DAT_200370e4,piVar3);
    }
  }
  if (piVar4[0x48] != 0) {
    piVar4[0x48] = 0;
  }
  if (piVar4[0x49] != 0) {
    piVar4[0x49] = 0;
  }
  if (piVar4[0x46] != 0) {
    pbVar5 = (byte *)(piVar4 + 6);
    pcVar10 = s__Memory_file__200370d0;
    do {
      bVar2 = *pbVar5;
      bVar16 = bVar2 < (byte)*pcVar10;
      if (bVar2 != *pcVar10) {
LAB_2001ae64:
        iVar9 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
        goto LAB_2001ae69;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar16 = bVar2 < (byte)pcVar10[1];
      if (bVar2 != pcVar10[1]) goto LAB_2001ae64;
      pbVar5 = pbVar5 + 2;
      pcVar10 = pcVar10 + 2;
    } while (bVar2 != 0);
    iVar9 = 0;
LAB_2001ae69:
    if (iVar9 != 0) {
      _AIL_mem_free_lock_4((LPCVOID)piVar4[0x46]);
      piVar4[0x46] = 0;
    }
  }
  if ((LPCVOID)piVar4[0x4a] != (LPCVOID)0x0) {
    _AIL_mem_free_lock_4((LPCVOID)piVar4[0x4a]);
    piVar4[0x4a] = 0;
  }
  if (piVar4[2] != 0) {
    *(int *)(piVar4[2] + 0xc) = piVar4[3];
  }
  if (piVar4[3] != 0) {
    *(int *)(piVar4[3] + 8) = piVar4[2];
  }
  piVar4[5] = -1;
  if (*piVar4 != 0) {
    *(int *)(*piVar4 + 4) = piVar4[1];
  }
  if ((int *)piVar4[1] != (int *)0x0) {
    *(int *)piVar4[1] = *piVar4;
  }
  if ((int *)piVar13[1] == piVar4) {
    piVar13[1] = *piVar4;
  }
  if ((int *)piVar13[piVar4[4] + 3] == piVar4) {
    piVar13[piVar4[4] + 3] = piVar4[2];
  }
  *piVar4 = piVar13[2];
  piVar4[1] = 0;
  if (piVar13[2] != 0) {
    *(int **)(piVar13[2] + 4) = piVar4;
  }
  piVar13[2] = (int)piVar4;
  return 0xb;
}


