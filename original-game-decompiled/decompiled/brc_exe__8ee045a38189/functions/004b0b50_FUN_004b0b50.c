
/* ==== FUN_004b0b50 @ 004b0b50 ==== 
 * signature: undefined __thiscall FUN_004b0b50(void * this, float * param_1, float * param_2, float * param_3)
 * body: 004b0b50-004b0e4f
 */

void __thiscall FUN_004b0b50(void *this,float *param_1,float *param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  float *pfVar3;
  short sVar4;
  short sVar5;
  float *pfVar6;
  short *psVar7;
  short *psVar8;
  longlong lVar9;
  longlong lVar10;
  short local_20;
  short local_18;
  short sStack_16;
  undefined4 local_14;
  float local_10;
  short local_c;
  short local_a;
  float local_8;
  float local_4;
  
  pfVar6 = param_2;
  if (param_2[1] < param_1[1]) {
    param_2 = param_1;
    param_1 = pfVar6;
  }
  pfVar6 = param_1;
  if (param_3[1] < param_1[1]) {
    pfVar6 = param_3;
    param_3 = param_1;
  }
  pfVar3 = param_2;
  if (param_3[1] < param_2[1]) {
    pfVar3 = param_3;
    param_3 = param_2;
  }
  param_2 = pfVar3;
  lVar9 = __ftol();
  sVar4 = (short)lVar9;
  local_18 = sVar4;
  lVar9 = __ftol();
  sStack_16 = (short)lVar9;
  local_14._0_2_ = SUB42(*pfVar6,0);
  local_14._2_2_ = (undefined2)((uint)*pfVar6 >> 0x10);
  if (sStack_16 != local_18) {
    local_10 = (*param_3 - *pfVar6) / (float)((int)sStack_16 - (int)local_18);
  }
  local_c = sVar4;
  lVar9 = __ftol();
  local_8 = *pfVar6;
  sVar5 = (short)lVar9;
  if (sVar5 != local_c) {
    local_4 = (*param_2 - *pfVar6) / (float)((int)sVar5 - (int)local_c);
  }
  local_a = sVar5;
  lVar9 = __ftol();
  lVar10 = __ftol();
  fVar2 = (float)CONCAT22(local_14._2_2_,(undefined2)local_14);
  if ((short)lVar10 == (short)lVar9) {
    if (*param_3 < *param_2) {
      psVar7 = &local_18;
      psVar8 = &local_c;
      goto LAB_004b0cab;
    }
  }
  else if ((param_2[1] - pfVar6[1]) * local_10 + *pfVar6 < *param_2) {
    psVar7 = &local_18;
    psVar8 = &local_c;
    goto LAB_004b0cab;
  }
  psVar7 = &local_c;
  psVar8 = &local_18;
LAB_004b0cab:
  piVar1 = *(int **)this;
  *piVar1 = piVar1[2] * (int)sVar4 + piVar1[1];
  local_20 = local_18;
  if (local_18 < sVar5) {
    param_1 = (float *)((int)sVar5 - (int)sVar4);
    local_20 = local_18 + (short)param_1;
    do {
      local_14 = fVar2;
      if (*(float *)(psVar7 + 2) < *(float *)(psVar8 + 2)) {
        piVar1 = *(int **)this;
        lVar9 = __ftol();
        lVar10 = __ftol();
        FUN_004be7a0((ushort *)(*piVar1 + (int)lVar9 * 2),
                     CONCAT22((short)((ulonglong)lVar10 >> 0x10),(short)piVar1[4]),
                     ((short)lVar9 * 0x7fff + (short)lVar10) * 2,piVar1[3]);
      }
      piVar1 = *(int **)this;
      fVar2 = local_10 + local_14;
      local_14._0_2_ = SUB42(fVar2,0);
      local_14._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
      *piVar1 = *piVar1 + piVar1[2];
      local_8 = local_4 + local_8;
      param_1 = (float *)((int)param_1 + -1);
    } while (param_1 != (float *)0x0);
  }
  local_14 = fVar2;
  lVar9 = __ftol();
  sVar4 = (short)lVar9;
  local_c = sVar4;
  lVar9 = __ftol();
  local_a = (short)lVar9;
  local_8 = *param_2;
  if (local_a != sVar4) {
    local_4 = (*param_3 - *param_2) / (float)((int)local_a - (int)sVar4);
  }
  if (local_20 <= (short)(sStack_16 + -1)) {
    param_2 = (float *)(((int)(short)(sStack_16 + -1) - (int)local_20) + 1);
    fVar2 = local_14;
    do {
      local_14 = fVar2;
      if (*(float *)(psVar7 + 2) < *(float *)(psVar8 + 2)) {
        piVar1 = *(int **)this;
        lVar9 = __ftol();
        lVar10 = __ftol();
        FUN_004be7a0((ushort *)(*piVar1 + (int)lVar9 * 2),
                     CONCAT22((short)((uint)piVar1[3] >> 0x10),(short)piVar1[4]),
                     ((short)lVar9 * 0x7fff + (short)lVar10) * 2,piVar1[3]);
      }
      piVar1 = *(int **)this;
      fVar2 = local_10 + local_14;
      local_14._0_2_ = SUB42(fVar2,0);
      local_14._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
      *piVar1 = *piVar1 + piVar1[2];
      local_8 = local_4 + local_8;
      param_2 = (float *)((int)param_2 + -1);
    } while (param_2 != (float *)0x0);
  }
  return;
}


