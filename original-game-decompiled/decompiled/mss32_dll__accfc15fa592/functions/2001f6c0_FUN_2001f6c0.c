
/* ==== FUN_2001f6c0 @ 2001f6c0 ==== 
 * signature: undefined4 __stdcall FUN_2001f6c0(int * param_1, undefined4 * param_2, uint * param_3)
 * body: 2001f6c0-2001fbec
 */

undefined4 FUN_2001f6c0(int *param_1,undefined4 *param_2,uint *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int **ppiVar15;
  uint local_84;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  LPCVOID local_58;
  int *local_54;
  int *local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_38;
  int *local_34;
  int *local_30 [2];
  short local_26;
  undefined4 local_24;
  short local_1c;
  short local_1a;
  
  piVar12 = (int *)0x0;
  local_6c = (int *)0x0;
  if (param_1[2] == 0x20534c44) {
    local_84 = param_1[1] + 8;
    piVar3 = _AIL_mem_alloc_lock_4(local_84);
    if (piVar3 != (int *)0x0) {
      piVar9 = piVar3;
      for (uVar8 = local_84 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *piVar9 = *param_1;
        param_1 = param_1 + 1;
        piVar9 = piVar9 + 1;
      }
      for (uVar8 = local_84 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(char *)piVar9 = (char)*param_1;
        param_1 = (int *)((int)param_1 + 1);
        piVar9 = (int *)((int)piVar9 + 1);
      }
      piVar3[2] = 0x20534c4d;
      local_54 = (int *)((int)piVar3 + piVar3[1] + (piVar3[1] & 1U) + 8);
      piVar9 = piVar3 + 3;
      for (piVar10 = piVar9; piVar10 < local_54;
          piVar10 = (int *)((int)piVar10 + (piVar10[1] & 1U) + piVar10[1] + 8)) {
        if (*piVar10 == 0x6c627470) {
          piVar12 = piVar10 + 2;
          local_6c = (int *)(piVar10[2] + (int)piVar12);
          break;
        }
      }
      if (piVar12 == (int *)0x0) {
        _AIL_set_error_4(s_No_PTBL_chunk_found__200378ec);
      }
      else {
        iVar11 = 0;
        for (piVar10 = piVar9; local_34 = piVar12, piVar10 < local_54;
            piVar10 = (int *)((int)piVar10 + (piVar10[1] & 1U) + piVar10[1] + 8)) {
          if ((*piVar10 == 0x5453494c) && (piVar10[2] == 0x6c707677)) {
            local_30[0] = (int *)((int)piVar10 + piVar10[1] + (piVar10[1] & 1U) + 8);
            for (piVar14 = piVar10 + 3; piVar14 < local_30[0];
                piVar14 = (int *)((int)piVar14 + (piVar14[1] & 1U) + piVar14[1] + 8)) {
              if ((*piVar14 == 0x5453494c) && (piVar14[2] == 0x65766177)) {
                uVar8 = 0;
                piVar13 = local_6c;
                if (piVar12[1] != 0) {
                  do {
                    if (*piVar13 == (-0xc - (int)piVar10) + (int)piVar14) {
                      *piVar13 = iVar11;
                    }
                    uVar8 = uVar8 + 1;
                    piVar13 = piVar13 + 1;
                  } while (uVar8 < (uint)piVar12[1]);
                }
                iVar11 = iVar11 + 1;
              }
            }
          }
        }
        while( true ) {
          local_74 = (int *)0x0;
          local_78 = (int *)0x0;
          local_70 = (int *)0x0;
          for (piVar10 = piVar9; piVar10 < (int *)((int)piVar3 + piVar3[1] + (piVar3[1] & 1U) + 8);
              piVar10 = (int *)((int)piVar10 + (piVar10[1] & 1U) + piVar10[1] + 8)) {
            if ((*piVar10 == 0x5453494c) && (piVar10[2] == 0x6c707677)) {
              for (piVar12 = piVar10 + 3;
                  piVar12 < (int *)((piVar10[1] & 1U) + piVar10[1] + 8 + (int)piVar10);
                  piVar12 = (int *)((int)piVar12 + (piVar12[1] & 1U) + piVar12[1] + 8)) {
                if ((*piVar12 == 0x5453494c) && (piVar12[2] == 0x65766177)) {
                  piVar14 = (int *)0x0;
                  local_68 = (int *)0x0;
                  local_64 = (int *)0x0;
                  piVar1 = local_68;
                  piVar2 = local_64;
                  for (piVar13 = piVar12 + 3;
                      piVar13 < (int *)((int)piVar12 + piVar12[1] + (piVar12[1] & 1U) + 8);
                      piVar13 = (int *)((int)piVar13 + (piVar13[1] & 1U) + piVar13[1] + 8)) {
                    iVar11 = *piVar13;
                    local_68 = piVar13;
                    local_64 = piVar2;
                    if (((iVar11 != 0x61746164) &&
                        (local_68 = piVar1, local_64 = piVar13, iVar11 != 0x20746d66)) &&
                       (local_64 = piVar2, iVar11 == 0x206d6370)) {
                      piVar14 = piVar13;
                    }
                    piVar1 = local_68;
                    piVar2 = local_64;
                  }
                  if (piVar14 == (int *)0x0) {
                    local_78 = piVar1;
                    local_74 = piVar2;
                    local_70 = piVar12 + 3;
                  }
                }
              }
            }
            piVar12 = local_34;
          }
          if (((local_74 == (int *)0x0) || (local_78 == (int *)0x0)) || (local_70 == (int *)0x0)) {
            iVar11 = 0;
            local_54 = (int *)((int)piVar3 + piVar3[1] + (piVar3[1] & 1U) + 8);
            for (; piVar9 < local_54;
                piVar9 = (int *)((int)piVar9 + (piVar9[1] & 1U) + piVar9[1] + 8)) {
              if ((*piVar9 == 0x5453494c) && (piVar9[2] == 0x6c707677)) {
                local_30[0] = (int *)((int)piVar9 + piVar9[1] + (piVar9[1] & 1U) + 8);
                for (piVar10 = piVar9 + 3; piVar10 < local_30[0];
                    piVar10 = (int *)((int)piVar10 + (piVar10[1] & 1U) + piVar10[1] + 8)) {
                  if ((*piVar10 == 0x5453494c) && (piVar10[2] == 0x65766177)) {
                    uVar8 = 0;
                    piVar14 = local_6c;
                    if (piVar12[1] != 0) {
                      do {
                        if (*piVar14 == iVar11) {
                          *piVar14 = (-0xc - (int)piVar9) + (int)piVar10;
                        }
                        uVar8 = uVar8 + 1;
                        piVar14 = piVar14 + 1;
                      } while (uVar8 < (uint)piVar12[1]);
                    }
                    iVar11 = iVar11 + 1;
                  }
                }
              }
            }
            if (param_3 != (uint *)0x0) {
              *param_3 = local_84;
            }
            if (param_2 == (undefined4 *)0x0) {
              _AIL_mem_free_lock_4(piVar3);
            }
            else {
              *param_2 = piVar3;
            }
            return 1;
          }
          iVar11 = local_74[1];
          piVar10 = local_74;
          ppiVar15 = local_30;
          for (uVar8 = iVar11 + 8U >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *ppiVar15 = (int *)*piVar10;
            piVar10 = piVar10 + 1;
            ppiVar15 = ppiVar15 + 1;
          }
          for (uVar8 = iVar11 + 8U & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(char *)ppiVar15 = (char)*piVar10;
            piVar10 = (int *)((int)piVar10 + 1);
            ppiVar15 = (int **)((int)ppiVar15 + 1);
          }
          local_50 = local_78 + 2;
          local_30[0] = DAT_20037904;
          local_54 = (int *)0x1;
          local_4c = local_78[1];
          local_48 = local_24;
          local_44 = (int)local_1a;
          local_40 = (int)local_26;
          local_38 = (int)local_1c;
          iVar11 = _AIL_compress_ADPCM_12((int *)&local_54,&local_58,(int *)0x0);
          if (iVar11 == 0) break;
          piVar14 = (int *)((int)local_58 + 0xc);
          piVar10 = (int *)(*(int *)((int)local_58 + 0x10) + 8 + (int)piVar14);
          iVar11 = FUN_2001f5d0(local_78,piVar3,
                                (int *)(*(int *)(*(int *)((int)local_58 + 0x10) + 0xc + (int)piVar14
                                                ) + 8 + (int)piVar10));
          iVar4 = FUN_2001f420(local_74,piVar3);
          iVar5 = FUN_2001f4e0(local_70,piVar3,piVar10);
          iVar6 = FUN_2001f4e0(local_70,piVar3,piVar14);
          _AIL_mem_free_lock_4(local_58);
          iVar7 = FUN_2001f4e0(local_70,piVar3,(int *)local_30);
          local_84 = ((local_84 + iVar11) - iVar4) + iVar5 + iVar6 + iVar7;
        }
        _AIL_mem_free_lock_4(piVar3);
      }
    }
  }
  else {
    _AIL_set_error_4(s_Not_a_DLS_file__200378dc);
  }
  return 0;
}


