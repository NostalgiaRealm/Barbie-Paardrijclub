
/* ==== FUN_54451990 @ 54451990 ==== 
 * signature: undefined __cdecl FUN_54451990(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, uint param_13)
 * body: 54451990-54451f3c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54451990(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,uint param_12,
            uint param_13)

{
  ushort *puVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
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
  int local_8;
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    uVar8 = 0xffffffff;
    local_54 = 0xffffffff;
    local_50 = 0;
    local_4c = 0;
    break;
  case 2:
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    goto LAB_54451a54;
  case 3:
    uVar8 = 0x80000000;
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    local_4c = 0x7fffffff;
    break;
  case 4:
    uVar8 = 0;
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    local_4c = -1;
    break;
  case 5:
    local_54 = 0xffffffff;
    local_4c = 1;
    uVar8 = 0;
    local_50 = 0;
    break;
  case 6:
    local_54 = 0x7fffffff;
    local_4c = 1;
    uVar8 = 0;
    local_50 = 0;
    break;
  default:
    local_54 = 0xffffffff;
    goto LAB_54451a50;
  case 8:
    local_54 = 0;
LAB_54451a50:
    local_50 = 0;
LAB_54451a54:
    uVar8 = 0;
    local_4c = 0;
  }
  lVar12 = __ftol();
  lVar13 = __ftol();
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
  if ((DAT_54475788 & 1) != 0) {
    local_64 = (ulonglong)(param_13 >> 0x18);
    local_3c = (float)local_64 * 0.003921569;
  }
  if ((DAT_54475788 & 2) != 0) {
    local_64 = (ulonglong)((param_13 & 0xff0000) >> 0x10);
    local_34 = (float)local_64;
    local_64 = (ulonglong)(param_13 >> 8 & 0xff);
    local_30 = (float)local_64;
    local_64 = (ulonglong)(param_13 & 0xff);
    local_2c = (float)local_64;
  }
  uVar7 = *(uint *)(param_1 + 0xf0);
  uVar9 = *(uint *)(param_1 + 0xf4);
  iVar11 = *(int *)(param_1 + 0xf8) + uVar7;
  iVar10 = *(int *)(param_1 + 0xfc) + uVar9;
  local_48 = (uint)lVar12;
  if ((int)(uint)lVar12 < (int)uVar7) {
    local_48 = uVar7;
  }
  uVar7 = (uint)lVar13;
  if ((int)(uint)lVar13 < (int)uVar9) {
    uVar7 = uVar9;
  }
  if (iVar11 <= (int)local_48) {
    local_48 = iVar11 - 1;
  }
  if (iVar10 <= (int)uVar7) {
    uVar7 = iVar10 - 1;
  }
  if ((DAT_54475788 & 0x20) == 0) {
    local_5c = local_5c * 255.0;
    local_58 = local_58 * 255.0;
    local_38 = local_38 * 255.0;
  }
  fVar6 = local_5c;
  dVar2 = (double)(*(float *)(param_2 + 8) + (float)_DAT_54470518);
  if ((DAT_54475788 & 1) != 0) {
    fVar4 = 1.0 - local_3c;
    uVar9 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_64 = (ulonglong)((uVar9 & 0xff0000) >> 0x10);
    fVar5 = (float)local_64;
    local_64 = (ulonglong)(uVar9 >> 8 & 0xff);
    local_28 = fVar5 * fVar4;
    fVar5 = (float)local_64;
    local_64 = (ulonglong)(uVar9 & 0xff);
    local_24 = fVar5 * fVar4;
    local_20 = (float)local_64 * fVar4;
  }
  iVar10 = *(int *)(param_3 + 0x2c);
  puVar1 = (ushort *)(*(int *)(param_4 + 0x2c) + (uVar7 * param_10 + local_48) * 2);
  local_64._0_4_ =
       SUB84(*(double *)(&DAT_54470458 + param_8 * 8) + (double)*(float *)(param_2 + 0x1c),0);
  if ((DAT_54475788 & 0x20) == 0) {
    local_5c = local_58;
    local_58 = local_38;
  }
  else {
    local_44 = SUB84(*(double *)(&DAT_54470458 + param_7 * 8) + (double)*(float *)(param_2 + 0x18),0
                    );
    local_64._0_4_ = (*DAT_54475860)(local_44,(uint)local_64,param_6,param_5);
    fVar6 = (float)(((uint)local_64 & 0xff0000) >> 0x10) * local_5c;
    local_5c = (float)((uint)local_64 >> 8 & 0xff) * local_58;
    local_58 = (float)((uint)local_64 & 0xff) * local_38;
  }
  if ((DAT_54475788 & 2) != 0) {
    fVar6 = fVar6 + local_34;
    local_5c = local_5c + local_30;
    local_58 = local_58 + local_2c;
  }
  if ((DAT_54475788 & 1) != 0) {
    fVar6 = fVar6 * local_3c + local_28;
    local_5c = local_5c * local_3c + local_24;
    local_58 = local_58 * local_3c + local_20;
  }
  if ((DAT_54475788 & 4) != 0) {
    if ((DAT_54475788 & 0x20) == 0) {
      local_64._0_4_ = SUB84(_DAT_54470498 + (double)(fVar3 * 0.003921569),0);
    }
    else {
      local_64._0_4_ = (uint)local_64 >> 0x18;
    }
    if ((int)(uint)local_64 < (int)(uint)(byte)(&DAT_544725b0)[(local_48 & 3) * 4 + (uVar7 & 3) * 4]
       ) {
      return;
    }
  }
  local_8 = SUB84(dVar2,0);
  if (-1 < (int)((((local_8 >> 8 & 0xffffU) - (uint)*puVar1 | uVar8) & local_54 ^ local_50) -
                local_4c)) {
    *puVar1 = (ushort)((ulonglong)dVar2 >> 8);
    local_64._0_4_ = SUB84((double)(fVar6 + (float)_DAT_54470458),0);
    uVar8 = (uint)local_64;
    local_64._0_4_ = SUB84((double)(local_5c + (float)_DAT_54470458),0);
    uVar9 = (uint)local_64;
    local_64._0_4_ = SUB84((double)(local_58 + (float)_DAT_54470458),0);
    if ((DAT_54475788 & 2) != 0) {
      uVar8 = -(uint)(0xff < uVar8) & 0xff | uVar8 & 0xff;
      uVar9 = -(uint)(0xff < uVar9) & 0xff | uVar9 & 0xff;
      local_64._0_4_ = -(uint)(0xff < (uint)local_64) & 0xff | (uint)local_64 & 0xff;
    }
    *(short *)(uVar7 * param_9 + iVar10 + local_48 * 2) =
         (short)*(undefined4 *)(param_1 + 0xc98 + uVar9 * 4) +
         *(short *)(param_1 + 0x458 + uVar8 * 4) + *(short *)(param_1 + 0x878 + (uint)local_64 * 4);
  }
  return;
}


