
/* ==== FUN_54445500 @ 54445500 ==== 
 * signature: undefined __cdecl FUN_54445500(float param_1, float param_2, float param_3, int param_4, float * param_5, int param_6, uint * param_7, int param_8, int param_9, undefined4 * param_10, int param_11, float param_12, int param_13)
 * body: 54445500-54445ed6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54445500(float param_1,float param_2,float param_3,int param_4,float *param_5,int param_6,
            uint *param_7,int param_8,int param_9,undefined4 *param_10,int param_11,float param_12,
            int param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  float *pfVar14;
  uint *puVar15;
  int iVar16;
  float10 fVar17;
  float10 extraout_ST0;
  longlong lVar18;
  int local_8c;
  int local_88;
  int local_84;
  int local_7c;
  int local_78;
  int local_70;
  int local_6c;
  float local_68;
  int iStack_60;
  int iStack_58;
  uint uStack_50;
  int iStack_48;
  int iStack_40;
  uint uStack_38;
  int iStack_30;
  int iStack_28;
  int iStack_20;
  int iStack_18;
  int iStack_10;
  int iStack_8;
  
  uVar7 = (uint)(param_13 != 0);
  iVar9 = FUN_54442ea0((float *)(param_11 + 4));
  if ((iVar9 == 0) ||
     ((uVar7 != 0 && (iVar9 = FUN_54442ea0((float *)(param_11 + 0x24)), iVar9 == 0)))) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  lVar18 = __ftol();
  local_88 = (int)lVar18;
  if (local_88 < 0) {
    local_88 = 0;
  }
  else if (0xff < local_88) {
    local_88 = 0xff;
  }
  fVar1 = *(float *)(param_11 + 0x14);
  fVar2 = *(float *)(param_11 + 0x18);
  fVar3 = *(float *)(param_11 + 0x34);
  fVar4 = *(float *)(param_11 + 0x1c);
  fVar5 = *(float *)(param_11 + 0x38);
  fVar6 = *(float *)(param_11 + 0x3c);
  uVar10 = local_88 << 0x18;
  lVar18 = __ftol();
  iVar9 = (int)lVar18;
  lVar18 = __ftol();
  iVar16 = (int)lVar18;
  lVar18 = __ftol();
  uVar11 = (uint)lVar18;
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  else if (0xff < iVar9) {
    iVar9 = 0xff;
  }
  if (iVar16 < 0) {
    iVar16 = 0;
  }
  else if (0xff < iVar16) {
    iVar16 = 0xff;
  }
  if ((int)uVar11 < 0) {
    uVar11 = 0;
  }
  else if (0xff < (int)uVar11) {
    uVar11 = 0xff;
  }
  local_7c = 0;
  local_6c = 0;
  uVar11 = iVar16 << 8 | iVar9 << 0x10 | uVar11 | uVar10;
  puVar12 = param_10;
  iVar9 = param_9;
  if (0 < param_9) {
    do {
      if ((puVar12[2] != 0) && ((puVar12[0x24] & 1) != 0)) {
        if (puVar12[1] == 1) {
          local_6c = local_6c + 1;
        }
        else {
          local_7c = local_7c + 1;
        }
      }
      iVar9 = iVar9 + -1;
      puVar12 = puVar12 + 0x25;
    } while (iVar9 != 0);
  }
  do {
    if (param_4 < 1) {
      return;
    }
    local_8c = param_4;
    if (local_7c != 0) {
      if (0x100 < param_4) {
        local_8c = 0x100;
      }
      if (local_7c != 0) {
        if (local_6c == 0) {
          if (0 < local_8c) {
            iVar9 = local_8c;
            pfVar14 = (float *)&DAT_54473fc0;
            do {
              *pfVar14 = (fVar1 * param_1 + fVar3) * param_12;
              pfVar14[1] = (fVar2 * param_2 + fVar5) * param_12;
              iVar9 = iVar9 + -1;
              pfVar14[2] = (fVar4 * param_3 + fVar6) * param_12;
              pfVar14 = pfVar14 + 3;
            } while (iVar9 != 0);
          }
        }
        else if (0 < local_8c) {
          iVar9 = local_8c;
          puVar12 = &DAT_54473fc0;
          do {
            *puVar12 = 0;
            iVar9 = iVar9 + -1;
            puVar12[1] = 0;
            puVar12[2] = 0;
            puVar12 = puVar12 + 3;
          } while (iVar9 != 0);
        }
        if ((param_13 != 0) && (0 < local_8c)) {
          iVar9 = local_8c;
          puVar12 = &DAT_54474bc0;
          do {
            *puVar12 = 0;
            iVar9 = iVar9 + -1;
            puVar12[1] = 0;
            puVar12[2] = 0;
            puVar12 = puVar12 + 3;
          } while (iVar9 != 0);
        }
      }
    }
    iVar9 = 0;
    local_70 = 0;
    if (0 < param_9) {
      local_84 = param_9;
      puVar12 = param_10;
      do {
        local_68 = param_12;
        if ((puVar12[2] != 0) && ((puVar12[0x24] & 1) != 0)) {
          if (puVar12[1] == 1) {
            if (((!bVar8) || (0.001 <= ABS((float)puVar12[3] - (float)puVar12[4]))) ||
               (0.001 <= ABS((float)puVar12[3] - (float)puVar12[5]))) {
              local_78 = 0;
            }
            else {
              local_78 = 1;
            }
            switch(*puVar12) {
            case 1:
              iVar16 = iVar9 * 2;
              iVar9 = 1;
              (*(code *)(&PTR_FUN_5446f3f0)[uVar7 + (local_78 + iVar16) * 2])
                        (local_8c,param_5,param_6,param_7,param_8,puVar12,param_11,uVar11,param_12,
                         param_13);
              break;
            case 2:
              if (iVar9 == 0) {
                FUN_54445f00(param_4,param_7,param_8,uVar11);
              }
              iVar16 = iVar9 * 2;
              iVar9 = 1;
              (*(code *)(&PTR_FUN_5446f410)[uVar7 + (local_78 + iVar16) * 2])
                        (local_8c,param_5,param_6,param_7,param_8,puVar12,param_11,uVar11,param_12,
                         param_13);
              break;
            case 4:
              fVar17 = FUN_54443ea0((float)puVar12[10],(float)puVar12[0xb],(float)puVar12[0xc]);
              if (DAT_544727ec == 0) {
                fVar17 = (float10)1.0 /
                         (SQRT(fVar17) * (float10)(float)puVar12[0x20] +
                          (float10)(float)puVar12[0x21] * fVar17 + (float10)(float)puVar12[0x1f]);
              }
              else {
                __adj_fdivr_m32(0x3f800000);
                fVar17 = extraout_ST0;
              }
              local_68 = (float)fVar17;
              if ((float10)1.0 < fVar17) {
                local_68 = 1.0;
              }
            case 3:
              iVar16 = iVar9 * 2;
              iVar9 = 1;
              (*(code *)(&PTR_FUN_5446f3d0)[uVar7 + (local_78 + iVar16) * 2])
                        (local_8c,param_5,param_6,param_7,param_8,puVar12,param_11,uVar11,local_68,
                         param_13);
            }
          }
          else {
            switch(*puVar12) {
            case 1:
              FUN_544461a0(local_8c,param_5,param_6,param_7,param_8,(int)puVar12,param_11,uVar11,
                           param_12,param_13);
              break;
            case 2:
              FUN_54446610(local_8c,param_5,param_6,param_7,param_8,(int)puVar12,param_11,uVar11,
                           param_12,param_13);
              break;
            case 3:
            case 4:
              FUN_54445f30(local_8c,param_5,param_6,param_7,param_8,(int)puVar12,param_11,uVar11,
                           param_12,param_13);
              break;
            default:
              goto switchD_5444583b_default;
            }
            local_70 = 2;
          }
        }
switchD_5444583b_default:
        puVar12 = puVar12 + 0x25;
        local_84 = local_84 + -1;
      } while (local_84 != 0);
    }
    iVar9 = iVar9 + local_70;
    if (iVar9 == 0) {
      FUN_54445f00(param_4,param_7,param_8,uVar11);
    }
    else if (iVar9 == 2) {
      if (0 < local_8c) {
        iVar9 = 0;
        local_84 = local_8c;
        puVar15 = param_7;
        do {
          iStack_60 = SUB84((double)(*(float *)((int)&DAT_54473fc0 + iVar9) * 255.0 +
                                    (float)_DAT_5446f458),0);
          iStack_58 = SUB84((double)(*(float *)((int)&DAT_54473fc4 + iVar9) * 255.0 +
                                    (float)_DAT_5446f458),0);
          uStack_50 = SUB84((double)(*(float *)((int)&DAT_54473fc8 + iVar9) * 255.0 +
                                    (float)_DAT_5446f458),0);
          if (iStack_60 < 0) {
            iStack_60 = 0;
          }
          else if (0xff < iStack_60) {
            iStack_60 = 0xff;
          }
          if (iStack_58 < 0) {
            iStack_58 = 0;
          }
          else if (0xff < iStack_58) {
            iStack_58 = 0xff;
          }
          if ((int)uStack_50 < 0) {
            uStack_50 = 0;
          }
          else if (0xff < (int)uStack_50) {
            uStack_50 = 0xff;
          }
          *puVar15 = iStack_58 << 8 | iStack_60 << 0x10 | uStack_50 | uVar10;
          if (param_13 == 0) {
            puVar15[1] = uVar10;
          }
          else {
            iStack_48 = SUB84((double)(*(float *)((int)&DAT_54474bc0 + iVar9) *
                                       *(float *)(param_11 + 0x24) * 255.0 + (float)_DAT_5446f458),0
                             );
            iStack_40 = SUB84((double)(*(float *)((int)&DAT_54474bc4 + iVar9) *
                                       *(float *)(param_11 + 0x28) * 255.0 + (float)_DAT_5446f458),0
                             );
            uStack_38 = SUB84((double)(*(float *)((int)&DAT_54474bc8 + iVar9) *
                                       *(float *)(param_11 + 0x2c) * 255.0 + (float)_DAT_5446f458),0
                             );
            if (iStack_48 < 0) {
              iStack_48 = 0;
            }
            else if (0xff < iStack_48) {
              iStack_48 = 0xff;
            }
            if (iStack_40 < 0) {
              iStack_40 = 0;
            }
            else if (0xff < iStack_40) {
              iStack_40 = 0xff;
            }
            if ((int)uStack_38 < 0) {
              uStack_38 = 0;
            }
            else if (0xff < (int)uStack_38) {
              uStack_38 = 0xff;
            }
            puVar15[1] = iStack_40 << 8 | iStack_48 << 0x10 | uStack_38 | uVar10;
          }
          puVar15 = (uint *)((int)puVar15 + param_8);
          iVar9 = iVar9 + 0xc;
          local_84 = local_84 + -1;
        } while (local_84 != 0);
      }
    }
    else if ((iVar9 == 3) && (0 < local_8c)) {
      iVar9 = 0;
      local_84 = local_8c;
      puVar15 = param_7;
      do {
        uVar13 = *puVar15;
        iStack_30 = SUB84((double)(*(float *)((int)&DAT_54473fc0 + iVar9) * 255.0 +
                                  (float)_DAT_5446f458),0);
        iStack_30 = ((uVar13 & 0xff0000) >> 0x10) + iStack_30;
        iStack_28 = SUB84((double)(*(float *)((int)&DAT_54473fc4 + iVar9) * 255.0 +
                                  (float)_DAT_5446f458),0);
        iStack_28 = (uVar13 >> 8 & 0xff) + iStack_28;
        iStack_20 = SUB84((double)(*(float *)((int)&DAT_54473fc8 + iVar9) * 255.0 +
                                  (float)_DAT_5446f458),0);
        uVar13 = (uVar13 & 0xff) + iStack_20;
        if (iStack_30 < 0) {
          iStack_30 = 0;
        }
        else if (0xff < iStack_30) {
          iStack_30 = 0xff;
        }
        if (iStack_28 < 0) {
          iStack_28 = 0;
        }
        else if (0xff < iStack_28) {
          iStack_28 = 0xff;
        }
        if ((int)uVar13 < 0) {
          uVar13 = 0;
        }
        else if (0xff < (int)uVar13) {
          uVar13 = 0xff;
        }
        uVar13 = iStack_28 << 8 | iStack_30 << 0x10 | uVar13 | uVar10;
        *puVar15 = uVar13;
        if (param_13 == 0) {
          puVar15[1] = uVar10;
        }
        else {
          uVar13 = uVar13 + 1;
          iStack_18 = SUB84((double)(*(float *)((int)&DAT_54474bc0 + iVar9) *
                                     *(float *)(param_11 + 0x24) * 255.0 + (float)_DAT_5446f458),0);
          iStack_18 = ((uVar13 & 0xff0000) >> 0x10) + iStack_18;
          iStack_10 = SUB84((double)(*(float *)((int)&DAT_54474bc4 + iVar9) *
                                     *(float *)(param_11 + 0x28) * 255.0 + (float)_DAT_5446f458),0);
          iStack_10 = (uVar13 >> 8 & 0xff) + iStack_10;
          iStack_8 = SUB84((double)(*(float *)((int)&DAT_54474bc8 + iVar9) *
                                    *(float *)(param_11 + 0x2c) * 255.0 + (float)_DAT_5446f458),0);
          uVar13 = (uVar13 & 0xff) + iStack_8;
          if (iStack_18 < 0) {
            iStack_18 = 0;
          }
          else if (0xff < iStack_18) {
            iStack_18 = 0xff;
          }
          if (iStack_10 < 0) {
            iStack_10 = 0;
          }
          else if (0xff < iStack_10) {
            iStack_10 = 0xff;
          }
          if ((int)uVar13 < 0) {
            uVar13 = 0;
          }
          else if (0xff < (int)uVar13) {
            uVar13 = 0xff;
          }
          puVar15[1] = iStack_10 << 8 | iStack_18 << 0x10 | uVar13 | uVar10;
        }
        puVar15 = (uint *)((int)puVar15 + param_8);
        iVar9 = iVar9 + 0xc;
        local_84 = local_84 + -1;
      } while (local_84 != 0);
    }
    param_5 = (float *)((int)param_5 + param_6 * local_8c);
    param_4 = param_4 - local_8c;
    param_7 = (uint *)((int)param_7 + param_8 * local_8c);
  } while( true );
}


