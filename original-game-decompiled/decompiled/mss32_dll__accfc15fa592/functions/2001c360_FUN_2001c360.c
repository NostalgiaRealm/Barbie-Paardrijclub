
/* ==== FUN_2001c360 @ 2001c360 ==== 
 * signature: uint __stdcall FUN_2001c360(int param_1)
 * body: 2001c360-2001ccc3
 */

uint FUN_2001c360(int param_1)

{
  float *pfVar1;
  int *piVar2;
  char *pcVar3;
  char cVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  bool bVar18;
  float10 fVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined8 uVar22;
  int *local_34;
  float local_30;
  float local_2c;
  int *local_28;
  uint uStack_24;
  float fStack_20;
  int local_1c;
  int iStack_18;
  int local_14;
  int local_10;
  uint local_c;
  float local_8;
  int *local_4;
  
  uVar20 = _AIL_us_count_0();
  local_c = (uint)uVar20;
  iVar6 = (int)((uVar20 & 0xffffffff) / 1000);
  local_34 = (int *)(iVar6 - *(int *)(param_1 + 0x30));
  *(int *)(param_1 + 0x30) = iVar6;
  lVar21 = __ftol();
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + (int)lVar21 * *(int *)(param_1 + 0xc) * 4;
  if (*(int *)(param_1 + 0x8a7c) != *(int *)(param_1 + 0x8a80)) {
    do {
      pcVar3 = (char *)(param_1 + 0xa7c + *(int *)(param_1 + 0x8a80) * 8);
      if (*(int *)(*(int *)(DAT_200370e4 + 0x10) + 0x14 +
                  *(int *)(param_1 + 0xa80 + *(int *)(param_1 + 0x8a80) * 8) * 0x38) != -1) {
        cVar4 = *pcVar3;
        if (cVar4 == -0x80) {
          FUN_2001d5b0((int)pcVar3);
        }
        else if (cVar4 == -0x70) {
          FUN_2001cd40((undefined4 *)pcVar3);
        }
        else if ((cVar4 == -0x50) && (pcVar3[2] == '{')) {
          FUN_2001ccd0();
        }
      }
      if (*(int *)(param_1 + 0x8a80) == 0xfff) {
        *(undefined4 *)(param_1 + 0x8a80) = 0;
      }
      else {
        *(int *)(param_1 + 0x8a80) = *(int *)(param_1 + 0x8a80) + 1;
      }
    } while (*(int *)(param_1 + 0x8a7c) != *(int *)(param_1 + 0x8a80));
  }
  local_28 = (int *)(param_1 + 0x3c + *(int *)(param_1 + 0x58) * 8);
  if (local_28[1] == -1) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    if (local_28[1] == 0) {
      iVar6 = AIL_get_preference(0x1a);
      if (iVar6 == 0) {
        iVar6 = 0;
        uVar9 = *(uint *)(param_1 + 0x4c);
        piVar14 = (int *)0x0;
        puVar10 = (uint *)*local_28;
      }
      else {
        iVar6 = AIL_get_preference(0x1d);
        piVar14 = *(int **)(*(int *)(param_1 + 0x50) + -4 + *(int *)(param_1 + 0x54) * 4);
        uVar9 = *(uint *)(param_1 + 0x4c);
        puVar10 = (uint *)*local_28;
      }
      FUN_2001e3ad(puVar10,uVar9,piVar14,iVar6);
    }
    local_4 = (int *)(*local_28 + local_28[1]);
    local_1c = *(int *)(param_1 + 0x4c) - local_28[1];
    if (*(int *)(param_1 + 0x38) <= local_1c) {
      local_1c = *(int *)(param_1 + 0x38);
    }
    local_10 = 0;
    if (0 < *(int *)(param_1 + 0x8a88)) {
      local_14 = 0;
      do {
        piVar14 = (int *)(*(int *)(param_1 + 0x8a84) + local_14);
        if (*piVar14 != 0) {
          uVar9 = piVar14[2];
          iVar6 = (uint)*(byte *)((int)piVar14 + 0x11) * 0xa0 + 0x7c + param_1;
          if ((uVar9 != 0) && (*(char *)(iVar6 + 0x50) < '@')) {
            piVar14[2] = 0;
            piVar14[0x19] = 3;
            piVar14[0x23] = 3;
          }
          local_8 = 0.0;
          if (piVar14[0x18] != 0) {
            iVar7 = piVar14[0x19];
            if (iVar7 == 0) {
              if (piVar14[0x1d] < 1) {
                piVar14[0x1b] = 0;
                piVar14[0x19] = 1;
              }
              else {
                piVar14[0x1b] = (int)((float)piVar14[0x1b] - (float)piVar14[0x1c]);
                if (0x80000000 < (uint)piVar14[0x1b]) {
                  piVar14[0x1b] = 0;
                }
                piVar14[0x1d] = piVar14[0x1d] + -1;
              }
            }
            else if (iVar7 == 1) {
              if ((float)piVar14[0x1f] <= (float)piVar14[0x1b]) {
                piVar14[0x1b] = piVar14[0x1f];
                piVar14[0x19] = 2;
              }
              else {
                piVar14[0x1b] = (int)((float)piVar14[0x1e] + (float)piVar14[0x1b]);
              }
            }
            else if (iVar7 == 3) {
              if (piVar14[0x21] < 1) {
                *piVar14 = 0;
              }
              else {
                piVar14[0x1b] = (int)((float)piVar14[0x20] + (float)piVar14[0x1b]);
                piVar14[0x21] = piVar14[0x21] + -1;
              }
            }
            if (0x42bfffff < piVar14[0x1b]) {
              *piVar14 = 0;
            }
            if (*piVar14 == 0) goto LAB_2001cb1a;
            local_8 = (float)piVar14[0x1b];
          }
          local_30 = 0.0;
          if (piVar14[0x22] != 0) {
            iVar7 = piVar14[0x23];
            if (iVar7 == 0) {
              if (piVar14[0x27] < 1) {
                piVar14[0x25] = 0;
                piVar14[0x23] = 1;
              }
              else {
                piVar14[0x25] = (int)((float)piVar14[0x25] - (float)piVar14[0x26]);
                if (0x80000000 < (uint)piVar14[0x25]) {
                  piVar14[0x25] = 0;
                }
                piVar14[0x27] = piVar14[0x27] + -1;
              }
            }
            else if (iVar7 == 1) {
              pfVar1 = (float *)(piVar14 + 0x25);
              if (piVar14[0x24] < 1) {
                bVar18 = (float)piVar14[0x29] < *pfVar1;
              }
              else {
                bVar18 = *pfVar1 < (float)piVar14[0x29];
              }
              uVar9 = (uint)bVar18;
              if (uVar9 == 0) {
                *pfVar1 = (float)piVar14[0x29];
                piVar14[0x23] = 2;
              }
              else {
                *pfVar1 = (float)piVar14[0x28] + *pfVar1;
              }
            }
            else if (iVar7 == 3) {
              pfVar1 = (float *)(piVar14 + 0x25);
              if (piVar14[0x24] < 1) {
                bVar18 = (float)piVar14[0x24] < *pfVar1;
              }
              else {
                bVar18 = *pfVar1 < (float)piVar14[0x24];
              }
              uVar9 = (uint)bVar18;
              if (piVar14[0x2b] < 1) {
                *pfVar1 = (float)piVar14[0x24];
              }
              else {
                if (uVar9 != 0) {
                  *pfVar1 = (float)piVar14[0x2a] + *pfVar1;
                }
                piVar14[0x2b] = piVar14[0x2b] + -1;
              }
            }
            local_30 = (float)piVar14[0x24] - (float)piVar14[0x25];
          }
          if (piVar14[0x11] < 1) {
            fVar19 = (float10)fsin((float10)(float)piVar14[0x13]);
            fStack_20 = (float)fVar19;
            piVar14[0x13] = (int)((float)piVar14[0x12] + (float)piVar14[0x13]);
            if (0x40c90fda < piVar14[0x13]) {
              piVar14[0x13] = (int)((float)piVar14[0x13] - 6.2831855);
            }
            local_2c = ((float)piVar14[0x16] * (float)(int)*(char *)(iVar6 + 0x11) * 0.0078125 +
                       (float)piVar14[0x14]) * fStack_20;
            local_34 = (int *)(((float)(int)*(char *)(iVar6 + 0x11) * (float)piVar14[0x17] *
                                0.0078125 + (float)piVar14[0x15]) * fStack_20);
          }
          else {
            local_2c = 0.0;
            local_34 = (int *)0x0;
            piVar14[0x11] = piVar14[0x11] + -1;
          }
          FUN_200259a2(uVar9);
          lVar21 = __ftol();
          fStack_20 = (float)lVar21;
          iVar11 = (int)*(char *)(iVar6 + 0x1b);
          iVar7 = (int)*(char *)(iVar6 + 0x17);
          iVar6 = (int)*(char *)(iVar6 + 0x1a);
          if (iVar7 == 0) {
            local_30 = 999.0;
          }
          else {
            fVar19 = (float10)log2((float10)16129.0 / (float10)(iVar7 * iVar7));
            local_30 = (float)((float10)0.3010299956639812 * fVar19 * (float10)20.0);
          }
          if (iVar11 == 0) {
            local_34 = (int *)0x4479c000;
          }
          else {
            fVar19 = (float10)log2((float10)16129.0 / (float10)(iVar11 * iVar11));
            local_34 = (int *)(float)((float10)0.3010299956639812 * fVar19 * (float10)20.0);
          }
          local_2c = (float)piVar14[0xf] + (float)local_34 + local_30 + local_2c + local_8;
          local_34 = (int *)AIL_get_preference(0x18);
          local_2c = local_2c - (float)(int)local_34;
          if (local_2c < 0.0) {
            local_2c = 0.0;
          }
          if ((piVar14[7] & 1U) == 0) {
            if ((int)local_2c < 1) {
              local_30 = 2.86846e-42;
            }
            else {
              FUN_200259a2(extraout_ECX);
              lVar21 = __ftol();
              local_30 = (float)lVar21;
            }
            fVar5 = local_30;
            if (piVar14[0x19] != 0) goto joined_r0x2001ca3a;
LAB_2001ca40:
            iVar6 = AIL_get_preference(0x19);
            if (iVar6 == 0) {
              uVar9 = piVar14[7] & 0xfffffffb;
            }
            else {
              uVar9 = piVar14[7] | 4;
            }
            piVar14[7] = uVar9;
            if (0 < local_1c) {
              local_34 = local_4;
              piVar2 = (int *)(local_1c + (int)local_4);
              do {
                uVar9 = 0;
                uStack_24 = *(int *)(piVar14[3] + 0xc) + piVar14[8];
                iVar6 = piVar14[8];
                if (iVar6 < piVar14[0xc]) {
                  iVar6 = piVar14[0xc] - iVar6;
                  uVar9 = uStack_24 + iVar6;
                }
                else {
                  iVar6 = *(int *)(piVar14[3] + 0x10) - iVar6;
                }
                FUN_2001e3fd(piVar14 + 9,&uStack_24,piVar14 + 9,(byte *)(iVar6 + uStack_24),
                             (uint *)&local_34,piVar2,piVar14 + 10,(uint)fStack_20,(int)local_30,
                             iStack_18,piVar14[7]);
                piVar14[8] = uStack_24 - *(int *)(piVar14[3] + 0xc);
              } while ((uVar9 != 0) &&
                      (((uVar9 <= uStack_24 || (local_34 < piVar2)) &&
                       (piVar14[8] = piVar14[0xb], local_34 < piVar2))));
            }
            if (piVar14[8] < *(int *)(piVar14[3] + 0x10)) goto LAB_2001cb1a;
          }
          else {
            if (iVar6 == 0x7f) {
              local_30 = 999.0;
            }
            else {
              fVar19 = (float10)log2(SQRT((float10)127.0 / (float10)(0x7f - iVar6)));
              local_30 = (float)((float10)0.3010299956639812 * fVar19 * (float10)20.0);
            }
            if (iVar6 == 0) {
              local_34 = (int *)0x4479c000;
            }
            else {
              fVar19 = (float10)log2(SQRT((float10)127.0 / (float10)iVar6));
              local_34 = (int *)(float)((float10)0.3010299956639812 * fVar19 * (float10)20.0);
            }
            local_30 = local_2c + local_30;
            local_34 = (int *)(local_2c + (float)local_34);
            if ((int)local_30 < 1) {
              local_30 = 2.86846e-42;
              uVar12 = extraout_ECX;
            }
            else {
              FUN_200259a2(extraout_ECX);
              lVar21 = __ftol();
              local_30 = (float)lVar21;
              uVar12 = extraout_ECX_00;
            }
            if ((int)local_34 < 1) {
              iStack_18 = 0x7ff;
            }
            else {
              FUN_200259a2(uVar12);
              lVar21 = __ftol();
              iStack_18 = (int)lVar21;
            }
            if ((piVar14[0x19] == 0) || (fVar5 = (float)iStack_18, local_30 != 0.0))
            goto LAB_2001ca40;
joined_r0x2001ca3a:
            if (fVar5 != 0.0) goto LAB_2001ca40;
          }
          *piVar14 = 0;
        }
LAB_2001cb1a:
        local_14 = local_14 + 0xb0;
        local_10 = local_10 + 1;
      } while (local_10 < *(int *)(param_1 + 0x8a88));
    }
    local_28[1] = local_28[1] + local_1c;
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - local_1c;
    if (*(int *)(param_1 + 0x4c) <= local_28[1]) {
      local_28[1] = -1;
      *(int **)(param_1 + 0x5c + *(int *)(param_1 + 0x68) * 4) = local_28;
      iVar6 = AIL_get_preference(0x1a);
      if (iVar6 != 0) {
        uVar9 = *(uint *)(param_1 + 0x4c);
        puVar8 = (undefined4 *)*local_28;
        puVar16 = (undefined4 *)**(undefined4 **)(param_1 + 0x50);
        for (uVar13 = uVar9 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar16 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar16 = puVar16 + 1;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined1 *)puVar16 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar16 = (undefined4 *)((int)puVar16 + 1);
        }
        iVar6 = *(int *)(param_1 + 0x54) + -2;
        if (-1 < iVar6) {
          iVar6 = iVar6 * 4;
          do {
            puVar8 = (undefined4 *)(*(int *)(param_1 + 0x50) + iVar6);
            iVar6 = iVar6 + -4;
            puVar15 = (undefined1 *)*puVar8;
            puVar17 = (undefined1 *)puVar8[1];
            for (iVar7 = *(int *)(param_1 + 0x4c); iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar17 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar17 = puVar17 + 1;
            }
          } while (-1 < iVar6);
        }
      }
      if (*(int *)(param_1 + 0x68) == 2) {
        *(undefined4 *)(param_1 + 0x68) = 0;
      }
      else {
        *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      }
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      if (*(int *)(param_1 + 0x58) == 1) {
        *(undefined4 *)(param_1 + 0x58) = 0;
      }
      else {
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
      }
    }
  }
  if ((1 < *(int *)(param_1 + 0x70)) || (uVar9 = AIL_get_preference(0x17), uVar9 == 0)) {
    if (*(int *)(param_1 + 0x68) != *(int *)(param_1 + 0x6c)) {
      do {
        iVar6 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x1c));
        if (iVar6 == -1) break;
        puVar8 = *(undefined4 **)(param_1 + 0x5c + *(int *)(param_1 + 0x6c) * 4);
        piVar14 = (int *)*puVar8;
        puVar10 = (uint *)(**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x1c),iVar6);
        FUN_2001e8b5(piVar14,*(uint *)(param_1 + 0x4c),puVar10,*(uint *)(param_1 + 4),
                     *(int *)(param_1 + 0x8a8c));
        (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x1c),iVar6);
        puVar8[1] = 0;
        if (*(int *)(param_1 + 0x6c) == 2) {
          *(undefined4 *)(param_1 + 0x6c) = 0;
        }
        else {
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
        }
      } while (*(int *)(param_1 + 0x68) != *(int *)(param_1 + 0x6c));
    }
    uVar22 = _AIL_us_count_0();
    uVar9 = (uint)uVar22;
    if (uVar9 < local_c) {
      iVar6 = (uVar9 - local_c) + -1;
    }
    else {
      iVar6 = uVar9 - local_c;
    }
    uVar9 = iVar6 + *(int *)(param_1 + 0x8a98);
    *(uint *)(param_1 + 0x8a98) = uVar9;
    if (10000000 < uVar9) {
      *(uint *)(param_1 + 0x8a94) = *(int *)(param_1 + 0x8a94) + uVar9 / 1000;
      uVar9 = *(uint *)(param_1 + 0x8a98) / 1000;
      *(uint *)(param_1 + 0x8a98) = *(uint *)(param_1 + 0x8a98) % 1000;
    }
  }
  return uVar9;
}


