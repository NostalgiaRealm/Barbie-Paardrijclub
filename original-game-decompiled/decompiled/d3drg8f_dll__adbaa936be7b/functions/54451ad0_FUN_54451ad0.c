
/* ==== FUN_54451ad0 @ 54451ad0 ==== 
 * signature: undefined __cdecl FUN_54451ad0(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, uint param_13)
 * body: 54451ad0-544520ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54451ad0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,uint param_12,
            uint param_13)

{
  ushort *puVar1;
  double dVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong local_5c;
  float local_54;
  float local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  float local_34;
  float local_30;
  float local_2c;
  int local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  puVar7 = &DAT_544725c0;
  if ((DAT_544757c8 & 0x10) == 0) {
    puVar7 = &DAT_544725d0;
  }
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    uVar12 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_44 = 0;
    break;
  case 2:
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    goto LAB_54451bb5;
  case 3:
    uVar12 = 0x80000000;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0x7fffffff;
    break;
  case 4:
    uVar12 = 0;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = -1;
    break;
  case 5:
    local_4c = 0xffffffff;
    local_44 = 1;
    uVar12 = 0;
    local_48 = 0;
    break;
  case 6:
    local_4c = 0x7fffffff;
    local_44 = 1;
    uVar12 = 0;
    local_48 = 0;
    break;
  default:
    local_4c = 0xffffffff;
    goto LAB_54451bb1;
  case 8:
    local_4c = 0;
LAB_54451bb1:
    local_48 = 0;
LAB_54451bb5:
    uVar12 = 0;
    local_44 = 0;
  }
  lVar13 = __ftol();
  lVar14 = __ftol();
  local_18 = 0.0;
  local_1c = 0.0;
  local_20 = 0.0;
  local_34 = 1.0;
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(uint *)(param_2 + 0x14);
  }
  local_5c = (ulonglong)((param_12 & 0xff0000) >> 0x10);
  local_54 = (float)local_5c * 0.003921569;
  local_50 = (float)(param_12 >> 8 & 0xff) * 0.003921569;
  local_5c = (ulonglong)(param_12 & 0xff);
  local_2c = (float)local_5c * 0.003921569;
  local_5c = (ulonglong)(param_12 >> 0x18);
  fVar4 = (float)local_5c;
  local_30 = (float)(DAT_544757c8 & 1);
  if (local_30 != 0.0) {
    local_5c = (ulonglong)(param_13 >> 0x18);
    local_34 = (float)local_5c * 0.003921569;
  }
  if ((DAT_544757c8 & 2) != 0) {
    local_5c = (ulonglong)((param_13 & 0xff0000) >> 0x10);
    local_20 = (float)local_5c;
    local_5c = (ulonglong)(param_13 >> 8 & 0xff);
    local_1c = (float)local_5c;
    local_5c = (ulonglong)(param_13 & 0xff);
    local_18 = (float)local_5c;
  }
  uVar8 = *(uint *)(param_1 + 0xf0);
  uVar3 = *(uint *)(param_1 + 0xf4);
  iVar9 = *(int *)(param_1 + 0xf8) + uVar8;
  iVar10 = uVar3 + *(int *)(param_1 + 0xfc);
  local_40 = (uint)lVar13;
  if ((int)(uint)lVar13 < (int)uVar8) {
    local_40 = uVar8;
  }
  uVar8 = (uint)lVar14;
  if ((int)(uint)lVar14 < (int)uVar3) {
    uVar8 = uVar3;
  }
  if (iVar9 <= (int)local_40) {
    local_40 = iVar9 - 1;
  }
  if (iVar10 <= (int)uVar8) {
    uVar8 = iVar10 - 1;
  }
  if ((DAT_544757c8 & 0x20) == 0) {
    local_54 = local_54 * 255.0;
    local_50 = local_50 * 255.0;
    local_2c = local_2c * 255.0;
  }
  fVar6 = local_54;
  dVar2 = (double)(*(float *)(param_2 + 8) + (float)_DAT_54470518);
  if (local_30 != 0.0) {
    fVar5 = 1.0 - local_34;
    uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_5c = (ulonglong)((uVar3 & 0xff0000) >> 0x10);
    local_30 = (float)local_5c * fVar5;
    local_14 = (float)(uVar3 >> 8 & 0xff) * fVar5;
    local_5c = (ulonglong)(uVar3 & 0xff);
    local_10 = (float)local_5c * fVar5;
  }
  iVar10 = *(int *)(param_3 + 0x2c);
  puVar1 = (ushort *)(*(int *)(param_4 + 0x2c) + (param_10 * uVar8 + local_40) * 2);
  iVar9 = (local_40 & 3) * 4 + (uVar8 & 3) * 4;
  local_5c._0_4_ =
       SUB84(*(double *)(&DAT_54470458 + param_8 * 8) + (double)*(float *)(param_2 + 0x1c),0);
  if ((DAT_544757c8 & 0x20) == 0) {
    local_54 = local_50;
    local_50 = local_2c;
  }
  else {
    local_3c = SUB84(*(double *)(&DAT_54470458 + param_7 * 8) + (double)*(float *)(param_2 + 0x18),0
                    );
    local_5c._0_4_ = (*DAT_544758a0)(local_3c,(uint)local_5c,param_6,param_5);
    fVar6 = (float)(((uint)local_5c & 0xff0000) >> 0x10) * local_54;
    local_54 = (float)((uint)local_5c >> 8 & 0xff) * local_50;
    local_50 = (float)((uint)local_5c & 0xff) * local_2c;
  }
  if ((DAT_544757c8 & 2) != 0) {
    fVar6 = local_20 + fVar6;
    local_54 = local_1c + local_54;
    local_50 = local_50 + local_18;
  }
  if ((DAT_544757c8 & 1) != 0) {
    fVar6 = local_34 * fVar6 + local_30;
    local_54 = local_34 * local_54 + local_14;
    local_50 = local_34 * local_50 + local_10;
  }
  if ((DAT_544757c8 & 4) != 0) {
    if ((DAT_544757c8 & 0x20) == 0) {
      local_5c._0_4_ = SUB84((double)(fVar4 * 0.003921569 + (float)_DAT_54470498),0);
    }
    else {
      local_5c._0_4_ = (uint)local_5c >> 0x18;
    }
    if ((int)(uint)local_5c < (int)(uint)(byte)(&DAT_544725c0)[iVar9]) {
      return;
    }
  }
  local_28 = SUB84(dVar2,0);
  if (-1 < (int)((((local_28 >> 8 & 0xffffU) - (uint)*puVar1 | uVar12) & local_4c ^ local_48) -
                local_44)) {
    *puVar1 = (ushort)((ulonglong)dVar2 >> 8);
    if ((DAT_544757c8 & 2) != 0) {
      if (0x437f0000 < (int)fVar6) {
        fVar6 = 255.0;
      }
      if (0x437f0000 < (int)local_54) {
        local_54 = 255.0;
      }
      if (0x437f0000 < (int)local_50) {
        local_50 = 255.0;
      }
    }
    local_5c._0_4_ = SUB84((double)(fVar6 * 5.0 + (float)_DAT_54470458),0);
    uVar12 = (uint)local_5c;
    local_5c._0_4_ = SUB84((double)(local_54 * 5.0 + (float)_DAT_54470458),0);
    uVar3 = (uint)local_5c;
    local_5c._0_4_ = SUB84((double)(local_50 * 5.0 + (float)_DAT_54470458),0);
    uVar11 = (uint)(byte)puVar7[iVar9];
    *(undefined1 *)(local_40 + param_9 * uVar8 + iVar10) =
         *(undefined1 *)
          (param_1 + 0x348 +
           ((uint)(uVar11 < (uVar3 & 0xff)) + (uVar3 >> 8) +
           ((uVar12 >> 8) + (uint)(uVar11 < (uVar12 & 0xff))) * 6) * 6 +
          ((uint)local_5c >> 8) + (uint)(uVar11 < ((uint)local_5c & 0xff)));
  }
  return;
}


