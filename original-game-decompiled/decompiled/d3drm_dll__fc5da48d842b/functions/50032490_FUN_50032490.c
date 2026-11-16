
/* ==== FUN_50032490 @ 50032490 ==== 
 * signature: undefined __cdecl FUN_50032490(int param_1, int param_2, int param_3, int param_4, int param_5, float param_6, float param_7, float param_8, float param_9, int param_10, float param_11, uint param_12)
 * body: 50032490-50032b72
 */

void __cdecl
FUN_50032490(int param_1,int param_2,int param_3,int param_4,int param_5,float param_6,float param_7
            ,float param_8,float param_9,int param_10,float param_11,uint param_12)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  uint local_1c;
  int local_8;
  uint local_4;
  
  uVar14 = 0;
  iVar16 = 0;
  iVar15 = param_2 + 0x10;
  iVar8 = param_3 + 0x10;
  local_1c = 0;
  fVar17 = (float10)param_8 - (float10)param_7;
  iVar12 = param_4 + 0x10;
  if (DAT_5004fce4 == 0) {
    fVar18 = ((float10)param_11 - (float10)param_7) / fVar17;
  }
  else {
    fVar18 = FUN_5003fd87();
    fVar17 = extraout_ST1;
  }
  iVar9 = param_5 + 0x10;
  fVar2 = (float)fVar18;
  fVar18 = fVar18 * (float10)fVar2;
  fVar19 = (float10)fVar2 * fVar18;
  if (DAT_5004fce4 == 0) {
    fVar20 = fVar17 / ((float10)param_8 - (float10)param_6);
  }
  else {
    fVar20 = FUN_5003fd87();
    fVar19 = extraout_ST1_00;
  }
  fVar21 = (float10)fVar2 * fVar20;
  if (DAT_5004fce4 == 0) {
    fVar17 = fVar17 / ((float10)param_9 - (float10)param_7);
  }
  else {
    fVar17 = FUN_5003fd87();
    fVar21 = extraout_ST1_01;
  }
  fVar3 = (float)(-(float10)(float)fVar21 + -(fVar19 * fVar20) + fVar18 * fVar20 * (float10)2.0);
  fVar4 = (float)((fVar17 - (float10)3.0) * fVar18 + ((float10)2.0 - fVar17) * fVar19 + (float10)1.0
                 );
  fVar5 = (float)((fVar20 - (float10)2.0) * fVar19 +
                  ((float10)-2.0 * fVar20 + (float10)3.0) * fVar18 + (float10)(float)fVar21);
  fVar6 = (float)(-(fVar18 * fVar17) + fVar19 * fVar17);
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      puVar13 = (undefined1 *)(uVar14 * 5 + *(int *)(param_1 + 0xc));
      switch(*puVar13) {
      case 0x26:
        local_1c = *(uint *)(iVar15 + iVar16);
        local_8 = *(int *)(puVar13 + 1);
        local_4 = uVar14 + 1;
        break;
      default:
        goto switchD_50032611_caseD_27;
      case 0x49:
        *(undefined4 *)(param_10 + iVar16) = *(undefined4 *)(iVar15 + iVar16);
        break;
      case 0x4f:
        *(undefined4 *)(param_10 + iVar16) = *(undefined4 *)(iVar15 + iVar16);
        break;
      case 99:
        if ((local_1c == 0) || ((param_12 & 0x40) != 0)) {
          lVar25 = __ftol();
          lVar22 = __ftol();
          lVar23 = __ftol();
          lVar24 = __ftol();
          *(uint *)(param_10 + iVar16) =
               ((int)lVar25 << 0x10 | (uint)lVar22) << 8 | (int)lVar23 << 0x10 | (uint)lVar24;
        }
        break;
      case 0x69:
        _floor((double)((float)*(int *)(iVar12 + iVar16) * fVar5 +
                        (float)*(int *)(iVar9 + iVar16) * fVar6 +
                        (float)*(int *)(iVar8 + iVar16) * fVar4 +
                        (float)*(int *)(iVar15 + iVar16) * fVar3 + 0.5));
        lVar25 = __ftol();
        *(int *)(param_10 + iVar16) = (int)lVar25;
        break;
      case 0x6e:
        fVar7 = 1.0 - fVar2;
        pfVar1 = (float *)(param_10 + iVar16);
        pfVar10 = (float *)(iVar8 + iVar16);
        pfVar11 = (float *)(iVar12 + iVar16);
        iVar16 = iVar16 + 0xc;
        *pfVar1 = *pfVar10 * fVar7 + *pfVar11 * fVar2;
        pfVar1[1] = pfVar10[1] * fVar7 + pfVar11[1] * fVar2;
        pfVar1[2] = pfVar11[2] * fVar2 + pfVar10[2] * fVar7;
        D3DRMVectorNormalize(pfVar1);
        goto switchD_50032611_caseD_27;
      case 0x71:
        pfVar1 = (float *)(param_10 + iVar16);
        pfVar10 = (float *)(iVar12 + iVar16);
        pfVar11 = (float *)(iVar8 + iVar16);
        iVar16 = iVar16 + 0x10;
        D3DRMQuaternionSlerp(pfVar1,pfVar11,pfVar10,fVar2);
        goto switchD_50032611_caseD_27;
      case 0x75:
        _floor((double)((float)*(uint *)(iVar9 + iVar16) * fVar6 +
                        (float)*(uint *)(iVar12 + iVar16) * fVar5 +
                        (float)*(uint *)(iVar8 + iVar16) * fVar4 +
                        (float)*(uint *)(iVar15 + iVar16) * fVar3 + 0.5));
        lVar25 = __ftol();
        *(int *)(param_10 + iVar16) = (int)lVar25;
        break;
      case 0x76:
        *(float *)(param_10 + iVar16) =
             *(float *)(iVar8 + iVar16) * fVar4 +
             *(float *)(iVar12 + iVar16) * fVar5 +
             *(float *)(iVar15 + iVar16) * fVar3 + *(float *)(iVar9 + iVar16) * fVar6;
      }
      iVar16 = iVar16 + 4;
switchD_50032611_caseD_27:
      uVar14 = uVar14 + 1;
      if ((local_1c != 0) && (*(int *)(uVar14 * 5 + 1 + *(int *)(param_1 + 0xc)) != local_8)) {
        if (1 < local_1c) {
          uVar14 = local_4;
        }
        local_1c = local_1c - 1;
      }
    } while (uVar14 < *(uint *)(param_1 + 0x14));
  }
  return;
}


