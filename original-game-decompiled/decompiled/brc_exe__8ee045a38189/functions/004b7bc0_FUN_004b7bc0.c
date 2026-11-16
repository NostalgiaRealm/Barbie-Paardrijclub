
/* ==== FUN_004b7bc0 @ 004b7bc0 ==== 
 * signature: undefined __thiscall FUN_004b7bc0(void * this, float * param_1, float * param_2, float * param_3)
 * body: 004b7bc0-004b8094
 */

void __thiscall FUN_004b7bc0(void *this,float *param_1,float *param_2,float *param_3)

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
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  short *local_78;
  int local_74;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  short local_58;
  short local_56;
  float local_54;
  float local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  short local_2c;
  short sStack_2a;
  undefined4 local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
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
  FUN_004c14d0(&local_2c,pfVar8,param_3);
  lVar10 = __ftol();
  local_8 = (int)lVar10;
  if (sStack_2a != local_2c) {
    uVar11 = __ftol();
    local_4 = (int)((longlong)((ulonglong)(uint)((int)uVar11 >> 0x1f) << 0x20 | uVar11 & 0xffffffff)
                   / (longlong)((int)sStack_2a - (int)local_2c));
  }
  FUN_004c14d0(&local_58,pfVar8,param_2);
  lVar10 = __ftol();
  sVar3 = local_56;
  local_34 = (int)lVar10;
  if (local_56 != local_58) {
    uVar11 = __ftol();
    local_30 = (int)((longlong)
                     ((ulonglong)(uint)((int)uVar11 >> 0x1f) << 0x20 | uVar11 & 0xffffffff) /
                    (longlong)((int)sVar3 - (int)local_58));
  }
  lVar10 = __ftol();
  lVar12 = __ftol();
  if ((short)lVar12 == (short)lVar10) {
    if (*param_3 < *param_2) {
      local_78 = &local_58;
      psVar9 = &local_2c;
      goto LAB_004b7d4f;
    }
  }
  else if ((param_2[1] - pfVar8[1]) * local_24 + *pfVar8 < *param_2) {
    local_78 = &local_58;
    psVar9 = &local_2c;
    goto LAB_004b7d4f;
  }
  local_78 = &local_2c;
  psVar9 = &local_58;
LAB_004b7d4f:
  lVar10 = __ftol();
  fVar2 = (float)CONCAT22(local_28._2_2_,(undefined2)local_28);
  piVar1 = *(int **)this;
  *piVar1 = piVar1[2] * (int)(short)lVar10 + piVar1[1];
  piVar1[4] = piVar1[5] * (int)(short)lVar10 + piVar1[3];
  iVar5 = CONCAT22(sStack_2a,local_2c);
  if (local_2c < local_56) {
    local_74 = (int)local_56 - (int)local_2c;
    local_5c = CONCAT22(sStack_2a,local_2c) + local_74;
    do {
      local_28 = fVar2;
      if (*(float *)(psVar9 + 2) < *(float *)(local_78 + 2)) {
        piVar1 = *(int **)this;
        lVar10 = __ftol();
        iVar5 = (int)lVar10;
        lVar10 = __ftol();
        iVar6 = (int)lVar10;
        FUN_004c1a80(iVar6 - iVar5,(int)psVar9,(int)local_78,&local_60,&local_64,&local_68);
        if (iVar5 == iVar6) {
          iVar7 = 0;
        }
        else {
          iVar7 = (*(int *)(local_78 + 0x12) - *(int *)(psVar9 + 0x12)) / (iVar6 - iVar5);
        }
        FUN_004c10b0((byte *)(*piVar1 + iVar5 * 4),iVar6 - iVar5,(int)(short)piVar1[6],
                     *(int *)(psVar9 + 6),*(int *)(psVar9 + 8),*(int *)(psVar9 + 10),local_60,
                     local_64,local_68,(ushort *)(piVar1[4] + iVar5 * 2),*(int *)(psVar9 + 0x12),
                     iVar7);
      }
      piVar1 = *(int **)this;
      *piVar1 = *piVar1 + piVar1[2];
      piVar1[4] = piVar1[4] + piVar1[5];
      local_1c = local_1c + local_10;
      local_20 = local_20 + local_14;
      local_18 = local_18 + local_c;
      fVar2 = local_28 + local_24;
      local_4c = local_4c + local_40;
      local_28._0_2_ = SUB42(fVar2,0);
      local_28._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
      local_8 = local_8 + local_4;
      local_48 = local_48 + local_3c;
      local_54 = local_54 + local_50;
      local_74 = local_74 + -1;
      local_44 = local_44 + local_38;
      local_34 = local_34 + local_30;
      iVar5 = local_5c;
    } while (local_74 != 0);
  }
  local_28 = fVar2;
  FUN_004c14d0(&local_58,param_2,param_3);
  lVar10 = __ftol();
  local_34 = (int)lVar10;
  if (local_56 != local_58) {
    uVar11 = __ftol();
    local_30 = (int)((longlong)
                     ((ulonglong)(uint)((int)uVar11 >> 0x1f) << 0x20 | uVar11 & 0xffffffff) /
                    (longlong)((int)local_56 - (int)local_58));
  }
  if ((short)iVar5 <= (short)(sStack_2a + -1)) {
    local_74 = ((int)(short)(sStack_2a + -1) - (int)(short)iVar5) + 1;
    do {
      if (*(float *)(psVar9 + 2) < *(float *)(local_78 + 2)) {
        piVar1 = *(int **)this;
        lVar10 = __ftol();
        iVar5 = (int)lVar10;
        lVar10 = __ftol();
        iVar6 = (int)lVar10;
        local_5c = iVar6 - iVar5;
        FUN_004c1a80(local_5c,(int)psVar9,(int)local_78,&local_68,&local_64,&local_60);
        if (iVar5 == iVar6) {
          iVar7 = 0;
        }
        else {
          iVar7 = (*(int *)(local_78 + 0x12) - *(int *)(psVar9 + 0x12)) / local_5c;
        }
        FUN_004c10b0((byte *)(*piVar1 + iVar5 * 4),iVar6 - iVar5,(int)(short)piVar1[6],
                     *(int *)(psVar9 + 6),*(int *)(psVar9 + 8),*(int *)(psVar9 + 10),local_68,
                     local_64,local_60,(ushort *)(piVar1[4] + iVar5 * 2),*(int *)(psVar9 + 0x12),
                     iVar7);
      }
      piVar1 = *(int **)this;
      *piVar1 = *piVar1 + piVar1[2];
      piVar1[4] = piVar1[4] + piVar1[5];
      FUN_004c1740((int)&local_2c);
      local_8 = local_8 + local_4;
      FUN_004c1740((int)&local_58);
      local_74 = local_74 + -1;
      local_34 = local_34 + local_30;
    } while (local_74 != 0);
  }
  return;
}


