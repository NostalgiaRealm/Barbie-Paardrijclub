
/* ==== FUN_004b4f50 @ 004b4f50 ==== 
 * signature: undefined __thiscall FUN_004b4f50(void * this, float * param_1, float * param_2, float * param_3)
 * body: 004b4f50-004b5305
 */

void __thiscall FUN_004b4f50(void *this,float *param_1,float *param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  short sVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  short *psVar9;
  short *psVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  int local_34;
  short local_30;
  short local_28;
  short local_26;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  short local_14;
  short sStack_12;
  undefined4 local_10;
  float local_c;
  int local_8;
  int local_4;
  
  pfVar8 = param_2;
  if (param_2[1] < param_1[1]) {
    param_2 = param_1;
    param_1 = pfVar8;
  }
  pfVar8 = param_1;
  if (param_3[1] < param_1[1]) {
    pfVar8 = param_3;
    param_3 = param_1;
  }
  pfVar4 = param_2;
  if (param_3[1] < param_2[1]) {
    pfVar4 = param_3;
    param_3 = param_2;
  }
  param_2 = pfVar4;
  FUN_004c12d0(&local_14,pfVar8,param_3);
  lVar11 = __ftol();
  local_8 = (int)lVar11;
  if (sStack_12 != local_14) {
    uVar12 = __ftol();
    local_4 = (int)((longlong)((ulonglong)(uint)((int)uVar12 >> 0x1f) << 0x20 | uVar12 & 0xffffffff)
                   / (longlong)((int)sStack_12 - (int)local_14));
  }
  FUN_004c12d0(&local_28,pfVar8,param_2);
  lVar11 = __ftol();
  sVar3 = local_26;
  local_1c = (int)lVar11;
  if (local_26 != local_28) {
    uVar12 = __ftol();
    local_18 = (int)((longlong)
                     ((ulonglong)(uint)((int)uVar12 >> 0x1f) << 0x20 | uVar12 & 0xffffffff) /
                    (longlong)((int)sVar3 - (int)local_28));
  }
  lVar11 = __ftol();
  lVar13 = __ftol();
  if ((short)lVar13 == (short)lVar11) {
    if (*param_3 < *param_2) {
      psVar10 = &local_14;
      psVar9 = &local_28;
      goto LAB_004b50ac;
    }
  }
  else if ((param_2[1] - pfVar8[1]) * local_c + *pfVar8 < *param_2) {
    psVar10 = &local_14;
    psVar9 = &local_28;
    goto LAB_004b50ac;
  }
  psVar10 = &local_28;
  psVar9 = &local_14;
LAB_004b50ac:
  lVar11 = __ftol();
  fVar2 = (float)CONCAT22(local_10._2_2_,(undefined2)local_10);
  piVar1 = *(int **)this;
  *piVar1 = piVar1[2] * (int)(short)lVar11 + piVar1[1];
  piVar1[4] = piVar1[5] * (int)(short)lVar11 + piVar1[3];
  local_30 = local_14;
  if (local_14 < local_26) {
    local_34 = (int)local_26 - (int)local_14;
    local_30 = local_14 + (short)local_34;
    do {
      local_10 = fVar2;
      if (*(float *)(psVar10 + 2) < *(float *)(psVar9 + 2)) {
        piVar1 = *(int **)this;
        lVar11 = __ftol();
        iVar5 = (int)lVar11;
        lVar11 = __ftol();
        iVar6 = (int)lVar11;
        if (iVar5 == iVar6) {
          iVar7 = 0;
        }
        else {
          iVar7 = (*(int *)(psVar9 + 6) - *(int *)(psVar10 + 6)) / (iVar6 - iVar5);
        }
        FUN_004c0ac0((ushort *)(*piVar1 + iVar5 * 2),
                     CONCAT22((short)((uint)(iVar6 - iVar5) >> 0x10),(short)piVar1[7]),iVar6 - iVar5
                     ,piVar1[6],(ushort *)(piVar1[4] + iVar5 * 2),*(int *)(psVar10 + 6),iVar7);
      }
      piVar1 = *(int **)this;
      *piVar1 = *piVar1 + piVar1[2];
      piVar1[4] = piVar1[4] + piVar1[5];
      fVar2 = local_10 + local_c;
      local_10._0_2_ = SUB42(fVar2,0);
      local_10._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
      local_34 = local_34 + -1;
      local_8 = local_8 + local_4;
      local_1c = local_1c + local_18;
      local_24 = local_24 + local_20;
    } while (local_34 != 0);
  }
  local_10 = fVar2;
  FUN_004c12d0(&local_28,param_2,param_3);
  lVar11 = __ftol();
  local_1c = (int)lVar11;
  if (local_26 != local_28) {
    uVar12 = __ftol();
    local_18 = (int)((longlong)
                     ((ulonglong)(uint)((int)uVar12 >> 0x1f) << 0x20 | uVar12 & 0xffffffff) /
                    (longlong)((int)local_26 - (int)local_28));
  }
  if (local_30 <= (short)(sStack_12 + -1)) {
    param_3 = (float *)(((int)(short)(sStack_12 + -1) - (int)local_30) + 1);
    fVar2 = local_10;
    do {
      local_10 = fVar2;
      if (*(float *)(psVar10 + 2) < *(float *)(psVar9 + 2)) {
        piVar1 = *(int **)this;
        lVar11 = __ftol();
        iVar5 = (int)lVar11;
        lVar11 = __ftol();
        iVar6 = (int)lVar11;
        if (iVar5 == iVar6) {
          iVar7 = 0;
        }
        else {
          iVar7 = (*(int *)(psVar9 + 6) - *(int *)(psVar10 + 6)) / (iVar6 - iVar5);
        }
        FUN_004c0ac0((ushort *)(*piVar1 + iVar5 * 2),
                     CONCAT22((short)((uint)(iVar6 - iVar5) >> 0x10),(short)piVar1[7]),iVar6 - iVar5
                     ,piVar1[6],(ushort *)(piVar1[4] + iVar5 * 2),*(int *)(psVar10 + 6),iVar7);
      }
      piVar1 = *(int **)this;
      *piVar1 = *piVar1 + piVar1[2];
      piVar1[4] = piVar1[4] + piVar1[5];
      fVar2 = local_10 + local_c;
      local_10._0_2_ = SUB42(fVar2,0);
      local_10._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
      param_3 = (float *)((int)param_3 + -1);
      local_8 = local_8 + local_4;
      local_1c = local_1c + local_18;
      local_24 = local_24 + local_20;
    } while (param_3 != (float *)0x0);
  }
  return;
}


