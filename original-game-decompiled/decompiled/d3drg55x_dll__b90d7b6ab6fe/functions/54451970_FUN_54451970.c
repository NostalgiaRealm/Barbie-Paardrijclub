
/* ==== FUN_54451970 @ 54451970 ==== 
 * signature: undefined __cdecl FUN_54451970(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, uint param_13)
 * body: 54451970-54451f3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54451970(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,uint param_12,
            uint param_13)

{
  short *psVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong local_64;
  float local_5c;
  float local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  undefined4 local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    uVar10 = 0xffffffff;
    local_54 = 0xffffffff;
    local_50 = 0;
    local_4c = 0;
    break;
  case 2:
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    goto LAB_54451a34;
  case 3:
    uVar10 = 0x80000000;
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    local_4c = 0x7fffffff;
    break;
  case 4:
    uVar10 = 0;
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    local_4c = -1;
    break;
  case 5:
    local_54 = 0xffffffff;
    local_4c = 1;
    uVar10 = 0;
    local_50 = 0;
    break;
  case 6:
    local_54 = 0x7fffffff;
    local_4c = 1;
    uVar10 = 0;
    local_50 = 0;
    break;
  default:
    local_54 = 0xffffffff;
    goto LAB_54451a30;
  case 8:
    local_54 = 0;
LAB_54451a30:
    local_50 = 0;
LAB_54451a34:
    uVar10 = 0;
    local_4c = 0;
  }
  lVar14 = __ftol();
  lVar15 = __ftol();
  local_2c = 0.0;
  local_30 = 0.0;
  local_34 = 0.0;
  local_3c = 1.0;
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(uint *)(param_2 + 0x14);
  }
  local_64 = (ulonglong)((param_12 & 0xff0000) >> 0x10);
  local_5c = (float)local_64;
  local_64 = (ulonglong)(param_12 >> 8 & 0xff);
  local_5c = local_5c * 0.003921569;
  local_58 = (float)local_64;
  local_64 = (ulonglong)(param_12 & 0xff);
  local_58 = local_58 * 0.003921569;
  local_38 = (float)local_64 * 0.003921569;
  local_64 = (ulonglong)(param_12 >> 0x18);
  fVar3 = (float)local_64;
  if ((DAT_54485788 & 1) != 0) {
    local_64 = (ulonglong)(param_13 >> 0x18);
    local_3c = (float)local_64 * 0.003921569;
  }
  if ((DAT_54485788 & 2) != 0) {
    local_64 = (ulonglong)((param_13 & 0xff0000) >> 0x10);
    local_34 = (float)local_64;
    local_64 = (ulonglong)(param_13 >> 8 & 0xff);
    local_30 = (float)local_64;
    local_64 = (ulonglong)(param_13 & 0xff);
    local_2c = (float)local_64;
  }
  uVar9 = *(uint *)(param_1 + 0xf0);
  uVar11 = *(uint *)(param_1 + 0xf4);
  iVar13 = *(int *)(param_1 + 0xf8) + uVar9;
  iVar12 = *(int *)(param_1 + 0xfc) + uVar11;
  local_48 = (uint)lVar14;
  if ((int)(uint)lVar14 < (int)uVar9) {
    local_48 = uVar9;
  }
  uVar9 = (uint)lVar15;
  if ((int)(uint)lVar15 < (int)uVar11) {
    uVar9 = uVar11;
  }
  if (iVar13 <= (int)local_48) {
    local_48 = iVar13 - 1;
  }
  if (iVar12 <= (int)uVar9) {
    uVar9 = iVar12 - 1;
  }
  if ((DAT_54485788 & 0x20) == 0) {
    local_5c = local_5c * 255.0;
    local_58 = local_58 * 255.0;
    local_38 = local_38 * 255.0;
  }
  fVar6 = local_5c;
  fVar2 = *(float *)(param_2 + 8);
  fVar7 = (float)_DAT_5447f518;
  if ((DAT_54485788 & 1) != 0) {
    fVar4 = 1.0 - local_3c;
    uVar11 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_64 = (ulonglong)((uVar11 & 0xff0000) >> 0x10);
    fVar5 = (float)local_64;
    local_64 = (ulonglong)(uVar11 >> 8 & 0xff);
    local_28 = fVar5 * fVar4;
    fVar5 = (float)local_64;
    local_64 = (ulonglong)(uVar11 & 0xff);
    local_24 = fVar5 * fVar4;
    local_20 = (float)local_64 * fVar4;
  }
  iVar12 = *(int *)(param_3 + 0x2c);
  psVar1 = (short *)(*(int *)(param_4 + 0x2c) + (uVar9 * param_10 + local_48) * 2);
  local_64._0_4_ =
       SUB84((double)((*(float *)(param_2 + 0x1c) - 768.0) +
                     (float)*(double *)(&DAT_5447f458 + param_8 * 8)),0);
  if ((DAT_54485788 & 0x20) == 0) {
    local_5c = local_58;
    local_58 = local_38;
  }
  else {
    local_44 = SUB84((double)((*(float *)(param_2 + 0x18) - 768.0) +
                             (float)*(double *)(&DAT_5447f458 + param_7 * 8)),0);
    local_64._0_4_ = (*DAT_54485860)(local_44,(uint)local_64,param_6,param_5);
    fVar6 = (float)(((uint)local_64 & 0xff0000) >> 0x10) * local_5c;
    local_5c = (float)((uint)local_64 >> 8 & 0xff) * local_58;
    local_58 = (float)((uint)local_64 & 0xff) * local_38;
  }
  if ((DAT_54485788 & 2) != 0) {
    fVar6 = fVar6 + local_34;
    local_5c = local_5c + local_30;
    local_58 = local_58 + local_2c;
  }
  if ((DAT_54485788 & 1) != 0) {
    fVar6 = fVar6 * local_3c + local_28;
    local_5c = local_5c * local_3c + local_24;
    local_58 = local_58 * local_3c + local_20;
  }
  if ((DAT_54485788 & 4) != 0) {
    if ((DAT_54485788 & 0x20) == 0) {
      local_64._0_4_ = SUB84(_DAT_5447f498 + (double)(fVar3 * 0.003921569),0);
    }
    else {
      local_64._0_4_ = (uint)local_64 >> 0x18;
    }
    if ((int)(uint)local_64 < (int)(uint)(byte)(&DAT_544825b8)[(local_48 & 3) * 4 + (uVar9 & 3) * 4]
       ) {
      return;
    }
  }
  sVar8 = (short)((ulonglong)(double)(((fVar2 - 2.0) - 0.5) + fVar7) >> 8);
  if (-1 < (int)((((int)sVar8 - (int)*psVar1 | uVar10) & local_54 ^ local_50) - local_4c)) {
    *psVar1 = sVar8;
    local_64._0_4_ = SUB84((double)(fVar6 + (float)_DAT_5447f458),0);
    uVar10 = (uint)local_64;
    local_64._0_4_ = SUB84((double)(local_5c + (float)_DAT_5447f458),0);
    uVar11 = (uint)local_64;
    local_64._0_4_ = SUB84((double)(local_58 + (float)_DAT_5447f458),0);
    if ((DAT_54485788 & 2) != 0) {
      uVar10 = -(uint)(0xff < uVar10) & 0xff | uVar10 & 0xff;
      uVar11 = -(uint)(0xff < uVar11) & 0xff | uVar11 & 0xff;
      local_64._0_4_ = -(uint)(0xff < (uint)local_64) & 0xff | (uint)local_64 & 0xff;
    }
    *(short *)(uVar9 * param_9 + iVar12 + local_48 * 2) =
         (short)*(undefined4 *)(param_1 + 0xc98 + uVar11 * 4) +
         *(short *)(param_1 + 0x458 + uVar10 * 4) + *(short *)(param_1 + 0x878 + (uint)local_64 * 4)
    ;
  }
  return;
}


