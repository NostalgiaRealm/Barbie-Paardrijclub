
/* ==== FUN_004b3970 @ 004b3970 ==== 
 * signature: undefined __thiscall FUN_004b3970(void * this, float * param_1, float * param_2, float * param_3)
 * body: 004b3970-004b3f33
 */

void __thiscall FUN_004b3970(void *this,float *param_1,float *param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  short *psVar7;
  short *psVar8;
  longlong lVar9;
  longlong lVar10;
  short *local_7c;
  uint local_78;
  uint local_74;
  int *local_70;
  uint local_6c;
  uint local_68;
  int *local_64;
  ushort *local_60;
  float *local_5c;
  ushort *local_58;
  float *local_54;
  uint local_50;
  uint local_4c;
  short local_48;
  short local_46;
  float local_44;
  float local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  short local_24;
  short sStack_22;
  undefined4 local_20;
  float local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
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
  local_70 = this;
  FUN_004c12d0(&local_24,pfVar6,param_3);
  FUN_004c13d0((ushort *)(pfVar6 + 4),(ushort *)((int)pfVar6 + 0x16),(undefined2 *)&local_74,
               (undefined2 *)&local_78,(undefined2 *)&local_7c);
  local_58 = (ushort *)((int)param_3 + 0x16);
  local_54 = param_3 + 4;
  FUN_004c13d0((ushort *)local_54,local_58,(undefined2 *)&local_6c,(undefined2 *)&local_68,
               (undefined2 *)&local_64);
  uVar5 = local_74 & 0xffff;
  local_18 = local_74 << 0x10;
  local_74 = (uint)local_7c & 0xffff;
  local_14 = local_78 << 0x10;
  local_10 = (int)local_7c << 0x10;
  iVar4 = (int)sStack_22 - (int)local_24;
  if (iVar4 != 0) {
    local_c = (int)(((local_6c & 0xffff) - uVar5) * 0x10000) / iVar4;
    local_8 = (int)(((local_68 & 0xffff) - (local_78 & 0xffff)) * 0x10000) / iVar4;
    local_4 = (int)((((uint)local_64 & 0xffff) - local_74) * 0x10000) / iVar4;
  }
  FUN_004c12d0(&local_48,pfVar6,param_2);
  FUN_004c13d0((ushort *)(pfVar6 + 4),(ushort *)((int)pfVar6 + 0x16),(undefined2 *)&local_64,
               (undefined2 *)&local_68,(undefined2 *)&local_6c);
  local_60 = (ushort *)((int)param_2 + 0x16);
  local_5c = param_2 + 4;
  FUN_004c13d0((ushort *)local_5c,local_60,(undefined2 *)&local_74,(undefined2 *)&local_78,
               (undefined2 *)&local_7c);
  uVar5 = (uint)local_64 & 0xffff;
  local_3c = (int)local_64 << 0x10;
  local_64 = (int *)(local_6c & 0xffff);
  local_38 = local_68 << 0x10;
  local_34 = local_6c << 0x10;
  iVar4 = (int)local_46 - (int)local_48;
  if (iVar4 != 0) {
    local_30 = (int)(((local_74 & 0xffff) - uVar5) * 0x10000) / iVar4;
    local_2c = (int)(((local_78 & 0xffff) - (local_68 & 0xffff)) * 0x10000) / iVar4;
    local_28 = (int)((((uint)local_7c & 0xffff) - (int)local_64) * 0x10000) / iVar4;
  }
  lVar9 = __ftol();
  lVar10 = __ftol();
  if ((short)lVar10 == (short)lVar9) {
    if (*param_3 < *param_2) {
      local_7c = &local_48;
      psVar7 = &local_24;
      goto LAB_004b3c25;
    }
  }
  else if ((param_2[1] - pfVar6[1]) * local_1c + *pfVar6 < *param_2) {
    local_7c = &local_48;
    psVar7 = &local_24;
    goto LAB_004b3c25;
  }
  local_7c = &local_24;
  psVar7 = &local_48;
LAB_004b3c25:
  psVar8 = local_7c;
  local_64 = *(int **)this;
  lVar9 = __ftol();
  fVar2 = (float)CONCAT22(local_20._2_2_,(undefined2)local_20);
  *local_64 = local_64[2] * (int)(short)lVar9 + local_64[1];
  local_74 = CONCAT22(sStack_22,local_24);
  if (local_24 < local_46) {
    local_78 = (int)local_46 - (int)local_24;
    local_74 = local_74 + local_78;
    do {
      local_20 = fVar2;
      if (*(float *)(psVar7 + 2) < *(float *)(psVar8 + 2)) {
        piVar1 = *(int **)this;
        lVar9 = __ftol();
        iVar4 = (int)lVar9;
        lVar9 = __ftol();
        FUN_004c1a80((int)lVar9 - iVar4,(int)psVar7,(int)local_7c,(int *)&local_6c,(int *)&local_68,
                     (int *)&local_64);
        FUN_004c02f0((byte *)(*piVar1 + iVar4 * 4),(int)lVar9 - iVar4,(int)(short)piVar1[3],
                     *(int *)(psVar7 + 6),*(int *)(psVar7 + 8),*(int *)(psVar7 + 10),local_6c,
                     local_68,(int)local_64);
        this = local_70;
        psVar8 = local_7c;
      }
      piVar1 = *(int **)this;
      *piVar1 = *piVar1 + piVar1[2];
      fVar2 = local_20 + local_1c;
      local_14 = local_14 + local_8;
      local_18 = local_18 + local_c;
      local_20._0_2_ = SUB42(fVar2,0);
      local_20._2_2_ = (undefined2)((uint)fVar2 >> 0x10);
      local_10 = local_10 + local_4;
      local_38 = local_38 + local_2c;
      local_44 = local_44 + local_40;
      local_78 = local_78 - 1;
      local_3c = local_3c + local_30;
      local_34 = local_34 + local_28;
    } while (local_78 != 0);
  }
  local_20 = fVar2;
  FUN_004c12d0(&local_48,param_2,param_3);
  FUN_004c13d0((ushort *)local_5c,local_60,(undefined2 *)&local_64,(undefined2 *)&local_68,
               (undefined2 *)&local_6c);
  FUN_004c13d0((ushort *)local_54,local_58,(undefined2 *)&local_78,(undefined2 *)&local_50,
               (undefined2 *)&local_4c);
  local_3c = (int)local_64 << 0x10;
  local_38 = local_68 << 0x10;
  local_34 = local_6c << 0x10;
  iVar4 = (int)local_46 - (int)local_48;
  if (iVar4 != 0) {
    local_30 = (int)(((local_78 & 0xffff) - ((uint)local_64 & 0xffff)) * 0x10000) / iVar4;
    local_2c = (int)(((local_50 & 0xffff) - (local_68 & 0xffff)) * 0x10000) / iVar4;
    local_28 = (int)(((local_4c & 0xffff) - (local_6c & 0xffff)) * 0x10000) / iVar4;
  }
  if ((short)local_74 <= (short)(sStack_22 + -1)) {
    local_74 = ((int)(short)(sStack_22 + -1) - (int)(short)local_74) + 1;
    do {
      if (*(float *)(psVar7 + 2) < *(float *)(local_7c + 2)) {
        piVar1 = *(int **)this;
        lVar9 = __ftol();
        iVar4 = (int)lVar9;
        lVar9 = __ftol();
        FUN_004c1a80((int)lVar9 - iVar4,(int)psVar7,(int)local_7c,(int *)&local_54,(int *)&local_50,
                     (int *)&local_4c);
        FUN_004c02f0((byte *)(*piVar1 + iVar4 * 4),(int)lVar9 - iVar4,(int)(short)piVar1[3],
                     *(int *)(psVar7 + 6),*(int *)(psVar7 + 8),*(int *)(psVar7 + 10),(int)local_54,
                     local_50,local_4c);
        this = local_70;
      }
      piVar1 = *(int **)this;
      *piVar1 = *piVar1 + piVar1[2];
      FUN_004c1740((int)&local_24);
      FUN_004c1740((int)&local_48);
      local_74 = local_74 - 1;
    } while (local_74 != 0);
  }
  return;
}


