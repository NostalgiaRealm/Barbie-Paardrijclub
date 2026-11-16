
/* ==== FUN_004b4ba0 @ 004b4ba0 ==== 
 * signature: undefined __thiscall FUN_004b4ba0(void * this, float * param_1, float * param_2, float * param_3)
 * body: 004b4ba0-004b4f4f
 */

void __thiscall FUN_004b4ba0(void *this,float *param_1,float *param_2,float *param_3)

{
  ushort *puVar1;
  int *piVar2;
  float fVar3;
  short sVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  short *psVar10;
  short *psVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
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
  
  pfVar9 = param_2;
  if (param_2[1] < param_1[1]) {
    param_2 = param_1;
    param_1 = pfVar9;
  }
  pfVar9 = param_1;
  if (param_3[1] < param_1[1]) {
    pfVar9 = param_3;
    param_3 = param_1;
  }
  pfVar5 = param_2;
  if (param_3[1] < param_2[1]) {
    pfVar5 = param_3;
    param_3 = param_2;
  }
  param_2 = pfVar5;
  FUN_004c12d0(&local_14,pfVar9,param_3);
  lVar12 = __ftol();
  local_8 = (int)lVar12;
  if (sStack_12 != local_14) {
    uVar13 = __ftol();
    local_4 = (int)((longlong)((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff)
                   / (longlong)((int)sStack_12 - (int)local_14));
  }
  FUN_004c12d0(&local_28,pfVar9,param_2);
  lVar12 = __ftol();
  sVar4 = local_26;
  local_1c = (int)lVar12;
  if (local_26 != local_28) {
    uVar13 = __ftol();
    local_18 = (int)((longlong)
                     ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                    (longlong)((int)sVar4 - (int)local_28));
  }
  lVar12 = __ftol();
  lVar14 = __ftol();
  if ((short)lVar14 == (short)lVar12) {
    if (*param_3 < *param_2) {
      psVar11 = &local_14;
      psVar10 = &local_28;
      goto LAB_004b4cfc;
    }
  }
  else if ((param_2[1] - pfVar9[1]) * local_c + *pfVar9 < *param_2) {
    psVar11 = &local_14;
    psVar10 = &local_28;
    goto LAB_004b4cfc;
  }
  psVar11 = &local_28;
  psVar10 = &local_14;
LAB_004b4cfc:
  lVar12 = __ftol();
  fVar3 = (float)CONCAT22(local_10._2_2_,(undefined2)local_10);
  piVar2 = *(int **)this;
  *piVar2 = piVar2[2] * (int)(short)lVar12 + piVar2[1];
  piVar2[4] = piVar2[5] * (int)(short)lVar12 + piVar2[3];
  local_30 = local_14;
  if (local_14 < local_26) {
    local_34 = (int)local_26 - (int)local_14;
    local_30 = local_14 + (short)local_34;
    do {
      local_10 = fVar3;
      if (*(float *)(psVar11 + 2) < *(float *)(psVar10 + 2)) {
        piVar2 = *(int **)this;
        lVar12 = __ftol();
        iVar6 = (int)lVar12;
        lVar12 = __ftol();
        iVar7 = (int)lVar12;
        if (iVar6 == iVar7) {
          iVar8 = 0;
        }
        else {
          iVar8 = (*(int *)(psVar10 + 6) - *(int *)(psVar11 + 6)) / (iVar7 - iVar6);
        }
        puVar1 = (ushort *)(piVar2[4] + iVar6 * 2);
        FUN_004c08a0((byte *)(*piVar2 + iVar6),CONCAT31((int3)((uint)puVar1 >> 8),(char)piVar2[7]),
                     iVar7 - iVar6,piVar2[6],puVar1,*(int *)(psVar11 + 6),iVar8);
      }
      piVar2 = *(int **)this;
      *piVar2 = *piVar2 + piVar2[2];
      piVar2[4] = piVar2[4] + piVar2[5];
      fVar3 = local_c + local_10;
      local_10._0_2_ = SUB42(fVar3,0);
      local_10._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
      local_34 = local_34 + -1;
      local_8 = local_8 + local_4;
      local_1c = local_1c + local_18;
      local_24 = local_20 + local_24;
    } while (local_34 != 0);
  }
  local_10 = fVar3;
  FUN_004c12d0(&local_28,param_2,param_3);
  lVar12 = __ftol();
  local_1c = (int)lVar12;
  if (local_26 != local_28) {
    uVar13 = __ftol();
    local_18 = (int)((longlong)
                     ((ulonglong)(uint)((int)uVar13 >> 0x1f) << 0x20 | uVar13 & 0xffffffff) /
                    (longlong)((int)local_26 - (int)local_28));
  }
  if (local_30 <= (short)(sStack_12 + -1)) {
    param_3 = (float *)(((int)(short)(sStack_12 + -1) - (int)local_30) + 1);
    fVar3 = local_10;
    do {
      local_10 = fVar3;
      if (*(float *)(psVar11 + 2) < *(float *)(psVar10 + 2)) {
        piVar2 = *(int **)this;
        lVar12 = __ftol();
        iVar6 = (int)lVar12;
        lVar12 = __ftol();
        iVar7 = (int)lVar12;
        if (iVar6 == iVar7) {
          iVar8 = 0;
        }
        else {
          iVar8 = (*(int *)(psVar10 + 6) - *(int *)(psVar11 + 6)) / (iVar7 - iVar6);
        }
        FUN_004c08a0((byte *)(*piVar2 + iVar6),
                     CONCAT31((int3)((uint)(iVar7 - iVar6) >> 8),(char)piVar2[7]),iVar7 - iVar6,
                     piVar2[6],(ushort *)(piVar2[4] + iVar6 * 2),*(int *)(psVar11 + 6),iVar8);
      }
      piVar2 = *(int **)this;
      *piVar2 = *piVar2 + piVar2[2];
      piVar2[4] = piVar2[4] + piVar2[5];
      fVar3 = local_c + local_10;
      local_10._0_2_ = SUB42(fVar3,0);
      local_10._2_2_ = (undefined2)((uint)fVar3 >> 0x10);
      param_3 = (float *)((int)param_3 + -1);
      local_8 = local_8 + local_4;
      local_1c = local_1c + local_18;
      local_24 = local_20 + local_24;
    } while (param_3 != (float *)0x0);
  }
  return;
}


