
/* ==== FUN_50015d80 @ 50015d80 ==== 
 * signature: undefined4 __cdecl FUN_50015d80(float * param_1, int param_2, float * param_3, float * param_4, float * param_5)
 * body: 50015d80-5001661f
 */

undefined4 __cdecl
FUN_50015d80(float *param_1,int param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *pfVar10;
  float *extraout_ECX_01;
  float *extraout_ECX_02;
  float *extraout_ECX_03;
  float *extraout_ECX_04;
  float *extraout_ECX_05;
  float *extraout_ECX_06;
  float *extraout_ECX_07;
  float *extraout_ECX_08;
  float *pfVar11;
  float *extraout_ECX_09;
  float *extraout_ECX_10;
  char cVar12;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  int extraout_EDX_05;
  int extraout_EDX_06;
  int extraout_EDX_07;
  int extraout_EDX_08;
  int extraout_EDX_09;
  int extraout_EDX_10;
  int iVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  float local_28;
  float local_1c;
  float local_18;
  
  fVar1 = ABS(*param_4);
  iVar13 = 2;
  fVar2 = ABS(param_4[1]);
  local_1c = fVar1;
  if (fVar1 < fVar2) {
    local_1c = fVar2;
  }
  cVar12 = fVar1 < fVar2;
  if (local_1c < ABS(param_4[2])) {
    cVar12 = '\x02';
  }
  param_5[3] = *param_5 * *param_1 + param_1[3];
  bVar9 = false;
  param_5[4] = param_1[1] * *param_5 + param_1[4];
  fVar1 = param_1[2] * *param_5 + param_1[5];
  if (cVar12 == '\0') {
    param_5[5] = fVar1;
    fVar1 = param_5[5];
    fVar2 = param_3[2];
    fVar5 = param_5[4] - param_3[1];
    pfVar10 = param_3 + 10;
    do {
      fVar6 = *pfVar10 - param_3[1];
      fVar7 = pfVar10[1] - param_3[2];
      fVar8 = pfVar10[9] - param_3[1];
      fVar3 = pfVar10[10];
      fVar4 = param_3[2];
      if (ABS(fVar6) == 0.0) {
        if (DAT_5004fce4 == 0) {
          fVar14 = (float10)fVar5 / (float10)fVar8;
        }
        else {
          __adj_fdiv_m32((uint)fVar8);
          pfVar10 = extraout_ECX;
          param_2 = extraout_EDX;
          fVar14 = extraout_ST0;
        }
        local_28 = (float)fVar14;
        if (((uint)local_28 < 0x80000001) && (local_28 <= 1.0)) {
          if (DAT_5004fce4 == 0) {
            fVar14 = ((float10)(fVar1 - fVar2) - (float10)local_28 * (float10)(fVar3 - fVar4)) /
                     (float10)fVar7;
          }
          else {
            __adj_fdiv_m32((uint)fVar7);
            pfVar10 = extraout_ECX_00;
            param_2 = extraout_EDX_00;
            fVar14 = extraout_ST0_00;
          }
          local_18 = (float)fVar14;
          if ((fVar14 < (float10)0.0) || (1.0 < local_28 + local_18)) {
LAB_50015fb3:
            bVar9 = false;
          }
          else {
            bVar9 = true;
          }
        }
      }
      else {
        if (DAT_5004fce4 == 0) {
          fVar14 = ((float10)(fVar1 - fVar2) * (float10)fVar6 - (float10)fVar7 * (float10)fVar5) /
                   ((float10)(fVar3 - fVar4) * (float10)fVar6 - (float10)fVar7 * (float10)fVar8);
        }
        else {
          fVar14 = FUN_5003fd87();
          pfVar10 = extraout_ECX_01;
          param_2 = extraout_EDX_01;
        }
        local_28 = (float)fVar14;
        if (((uint)local_28 < 0x80000001) && (local_28 <= 1.0)) {
          if (DAT_5004fce4 == 0) {
            fVar14 = ((float10)fVar5 - (float10)local_28 * (float10)fVar8) / (float10)fVar6;
          }
          else {
            __adj_fdiv_m32((uint)fVar6);
            pfVar10 = extraout_ECX_02;
            param_2 = extraout_EDX_02;
            fVar14 = extraout_ST0_01;
          }
          local_18 = (float)fVar14;
          if ((fVar14 < (float10)0.0) || (bVar9 = true, 1.0 < local_28 + local_18))
          goto LAB_50015fb3;
        }
      }
      if (bVar9) {
LAB_50016380:
        fVar1 = 1.0 - (local_28 + local_18);
        if (((uint)param_5[0xc] & 8) != 0) {
          lVar15 = __ftol();
          lVar16 = __ftol();
          lVar17 = __ftol();
          lVar18 = __ftol();
          param_5[8] = (float)(((uint)lVar15 | (int)lVar16 << 0x10) << 8 | (int)lVar17 << 0x10 |
                              (uint)lVar18);
        }
        if (((uint)param_5[0xc] & 4) != 0) {
          param_5[6] = param_3[iVar13 * 9 + -0xc] * fVar1 +
                       param_3[iVar13 * 9 + -3] * local_18 + param_3[iVar13 * 9 + 6] * local_28;
          param_5[7] = param_3[iVar13 * 9 + -0xb] * fVar1 +
                       param_3[iVar13 * 9 + 7] * local_28 + param_3[iVar13 * 9 + -2] * local_18;
        }
        if (((uint)param_5[0xc] & 0x10) != 0) {
          param_5[9] = param_3[iVar13 * 9 + 3] * local_28 +
                       param_3[iVar13 * 9 + -0xf] * fVar1 + param_3[iVar13 * 9 + -6] * local_18;
          param_5[10] = param_3[iVar13 * 9 + 4] * local_28 +
                        param_3[iVar13 * 9 + -0xe] * fVar1 + param_3[iVar13 * 9 + -5] * local_18;
          param_5[0xb] = param_3[iVar13 * 9 + -0xd] * fVar1 +
                         param_3[iVar13 * 9 + -4] * local_18 + param_3[iVar13 * 9 + 5] * local_28;
        }
        return 1;
      }
      pfVar10 = pfVar10 + 9;
      iVar13 = iVar13 + 1;
    } while (iVar13 < param_2);
  }
  else {
    param_5[5] = fVar1;
    if (cVar12 == '\x01') {
      fVar1 = param_5[5];
      fVar2 = param_3[2];
      fVar5 = param_5[3] - *param_3;
      pfVar10 = param_3;
      do {
        pfVar11 = pfVar10 + 9;
        fVar6 = *pfVar11 - *param_3;
        fVar7 = pfVar10[0xb] - param_3[2];
        fVar8 = pfVar10[0x12] - *param_3;
        fVar3 = pfVar10[0x14];
        fVar4 = param_3[2];
        if (ABS(fVar6) == 0.0) {
          if (DAT_5004fce4 == 0) {
            fVar14 = (float10)fVar5 / (float10)fVar8;
          }
          else {
            __adj_fdiv_m32((uint)fVar8);
            pfVar11 = extraout_ECX_03;
            param_2 = extraout_EDX_03;
            fVar14 = extraout_ST0_02;
          }
          local_28 = (float)fVar14;
          if (((uint)local_28 < 0x80000001) && (local_28 <= 1.0)) {
            if (DAT_5004fce4 == 0) {
              fVar14 = ((float10)(fVar1 - fVar2) - (float10)local_28 * (float10)(fVar3 - fVar4)) /
                       (float10)fVar7;
            }
            else {
              __adj_fdiv_m32((uint)fVar7);
              pfVar11 = extraout_ECX_04;
              param_2 = extraout_EDX_04;
              fVar14 = extraout_ST0_03;
            }
            local_18 = (float)fVar14;
            if ((fVar14 < (float10)0.0) || (1.0 < local_28 + local_18)) {
LAB_5001618b:
              bVar9 = false;
            }
            else {
              bVar9 = true;
            }
          }
        }
        else {
          if (DAT_5004fce4 == 0) {
            fVar14 = ((float10)(fVar1 - fVar2) * (float10)fVar6 - (float10)fVar7 * (float10)fVar5) /
                     ((float10)(fVar3 - fVar4) * (float10)fVar6 - (float10)fVar7 * (float10)fVar8);
          }
          else {
            fVar14 = FUN_5003fd87();
            pfVar11 = extraout_ECX_05;
            param_2 = extraout_EDX_05;
          }
          local_28 = (float)fVar14;
          if (((uint)local_28 < 0x80000001) && (local_28 <= 1.0)) {
            if (DAT_5004fce4 == 0) {
              fVar14 = ((float10)fVar5 - (float10)local_28 * (float10)fVar8) / (float10)fVar6;
            }
            else {
              __adj_fdiv_m32((uint)fVar6);
              pfVar11 = extraout_ECX_06;
              param_2 = extraout_EDX_06;
              fVar14 = extraout_ST0_04;
            }
            local_18 = (float)fVar14;
            if ((fVar14 < (float10)0.0) || (bVar9 = true, 1.0 < local_28 + local_18))
            goto LAB_5001618b;
          }
        }
        if (bVar9) goto LAB_50016380;
        iVar13 = iVar13 + 1;
        pfVar10 = pfVar11;
      } while (iVar13 < param_2);
    }
    else if (cVar12 == '\x02') {
      fVar1 = param_5[4];
      fVar2 = param_3[1];
      fVar5 = param_5[3] - *param_3;
      pfVar10 = param_3;
      do {
        pfVar11 = pfVar10 + 9;
        fVar6 = *pfVar11 - *param_3;
        fVar7 = pfVar10[10] - param_3[1];
        fVar8 = pfVar10[0x12] - *param_3;
        fVar3 = pfVar10[0x13];
        fVar4 = param_3[1];
        if (ABS(fVar6) == 0.0) {
          if (DAT_5004fce4 == 0) {
            fVar14 = (float10)fVar5 / (float10)fVar8;
          }
          else {
            __adj_fdiv_m32((uint)fVar8);
            pfVar11 = extraout_ECX_07;
            param_2 = extraout_EDX_07;
            fVar14 = extraout_ST0_05;
          }
          local_28 = (float)fVar14;
          if (((uint)local_28 < 0x80000001) && (local_28 <= 1.0)) {
            if (DAT_5004fce4 == 0) {
              fVar14 = ((float10)(fVar1 - fVar2) - (float10)local_28 * (float10)(fVar3 - fVar4)) /
                       (float10)fVar7;
            }
            else {
              __adj_fdiv_m32((uint)fVar7);
              pfVar11 = extraout_ECX_08;
              param_2 = extraout_EDX_08;
              fVar14 = extraout_ST0_06;
            }
            local_18 = (float)fVar14;
            if ((fVar14 < (float10)0.0) || (1.0 < local_28 + local_18)) {
LAB_50016360:
              bVar9 = false;
            }
            else {
              bVar9 = true;
            }
          }
        }
        else {
          if (DAT_5004fce4 == 0) {
            fVar14 = ((float10)(fVar1 - fVar2) * (float10)fVar6 - (float10)fVar7 * (float10)fVar5) /
                     ((float10)(fVar3 - fVar4) * (float10)fVar6 - (float10)fVar7 * (float10)fVar8);
          }
          else {
            fVar14 = FUN_5003fd87();
            pfVar11 = extraout_ECX_09;
            param_2 = extraout_EDX_09;
          }
          local_28 = (float)fVar14;
          if (((uint)local_28 < 0x80000001) && (local_28 <= 1.0)) {
            if (DAT_5004fce4 == 0) {
              fVar14 = ((float10)fVar5 - (float10)local_28 * (float10)fVar8) / (float10)fVar6;
            }
            else {
              __adj_fdiv_m32((uint)fVar6);
              pfVar11 = extraout_ECX_10;
              param_2 = extraout_EDX_10;
              fVar14 = extraout_ST0_07;
            }
            local_18 = (float)fVar14;
            if ((fVar14 < (float10)0.0) || (bVar9 = true, 1.0 < local_28 + local_18))
            goto LAB_50016360;
          }
        }
        if (bVar9) goto LAB_50016380;
        iVar13 = iVar13 + 1;
        pfVar10 = pfVar11;
      } while (iVar13 < param_2);
    }
  }
  return 0;
}


