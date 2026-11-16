
/* ==== FUN_5445b900 @ 5445b900 ==== 
 * signature: undefined __cdecl FUN_5445b900(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, uint param_12, uint param_13)
 * body: 5445b900-5445bd73
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5445b900(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8,int param_9,undefined4 param_10,int param_11,
            uint param_12,uint param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong local_48;
  float local_40;
  float local_3c;
  uint local_38;
  undefined4 local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  lVar10 = __ftol();
  lVar11 = __ftol();
  local_1c = 0.0;
  local_20 = 0.0;
  local_24 = 0.0;
  local_2c = 1.0;
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(uint *)(param_2 + 0x14);
  }
  local_48 = (ulonglong)((param_12 & 0xff0000) >> 0x10);
  local_40 = (float)local_48;
  local_48 = (ulonglong)(param_12 >> 8 & 0xff);
  local_40 = local_40 * 0.003921569;
  local_3c = (float)local_48;
  local_48 = (ulonglong)(param_12 & 0xff);
  local_3c = local_3c * 0.003921569;
  local_28 = (float)local_48 * 0.003921569;
  local_48 = (ulonglong)(param_12 >> 0x18);
  fVar1 = (float)local_48;
  if ((DAT_5446a898 & 1) != 0) {
    local_48 = (ulonglong)(param_13 >> 0x18);
    local_2c = (float)local_48 * 0.003921569;
  }
  if ((DAT_5446a898 & 2) != 0) {
    local_48 = (ulonglong)((param_13 & 0xff0000) >> 0x10);
    local_24 = (float)local_48;
    local_48 = (ulonglong)(param_13 >> 8 & 0xff);
    local_20 = (float)local_48;
    local_48 = (ulonglong)(param_13 & 0xff);
    local_1c = (float)local_48;
  }
  uVar5 = *(uint *)(param_1 + 0xf0);
  uVar7 = *(uint *)(param_1 + 0xf4);
  iVar6 = *(int *)(param_1 + 0xf8) + uVar5;
  iVar9 = *(int *)(param_1 + 0xfc) + uVar7;
  local_38 = (uint)lVar10;
  if ((int)(uint)lVar10 < (int)uVar5) {
    local_38 = uVar5;
  }
  uVar5 = (uint)lVar11;
  if ((int)(uint)lVar11 < (int)uVar7) {
    uVar5 = uVar7;
  }
  if (iVar6 <= (int)local_38) {
    local_38 = iVar6 - 1;
  }
  if (iVar9 <= (int)uVar5) {
    uVar5 = iVar9 - 1;
  }
  if ((DAT_5446a898 & 0x20) == 0) {
    local_40 = local_40 * 255.0;
    local_3c = local_3c * 255.0;
    local_28 = local_28 * 255.0;
  }
  fVar4 = local_40;
  if ((DAT_5446a898 & 1) != 0) {
    fVar2 = 1.0 - local_2c;
    uVar7 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_48 = (ulonglong)((uVar7 & 0xff0000) >> 0x10);
    fVar3 = (float)local_48;
    local_48 = (ulonglong)(uVar7 >> 8 & 0xff);
    local_18 = fVar3 * fVar2;
    fVar3 = (float)local_48;
    local_48 = (ulonglong)(uVar7 & 0xff);
    local_14 = fVar3 * fVar2;
    local_10 = (float)local_48 * fVar2;
  }
  iVar6 = *(int *)(param_3 + 0x2c);
  local_48._0_4_ =
       SUB84((double)((*(float *)(param_2 + 0x1c) - 768.0) +
                     (float)*(double *)(&DAT_54464458 + param_8 * 8)),0);
  if ((DAT_5446a898 & 0x20) == 0) {
    local_40 = local_3c;
    local_3c = local_28;
  }
  else {
    local_34 = SUB84((double)((*(float *)(param_2 + 0x18) - 768.0) +
                             (float)*(double *)(&DAT_54464458 + param_7 * 8)),0);
    local_48._0_4_ = (*DAT_5446a970)(local_34,(uint)local_48,param_6,param_5);
    fVar4 = (float)(((uint)local_48 & 0xff0000) >> 0x10) * local_40;
    local_40 = (float)((uint)local_48 >> 8 & 0xff) * local_3c;
    local_3c = (float)((uint)local_48 & 0xff) * local_28;
  }
  if ((DAT_5446a898 & 2) != 0) {
    fVar4 = fVar4 + local_24;
    local_40 = local_40 + local_20;
    local_3c = local_3c + local_1c;
  }
  if ((DAT_5446a898 & 1) != 0) {
    fVar4 = fVar4 * local_2c + local_18;
    local_40 = local_40 * local_2c + local_14;
    local_3c = local_3c * local_2c + local_10;
  }
  if ((DAT_5446a898 & 4) != 0) {
    if ((DAT_5446a898 & 0x20) == 0) {
      local_48._0_4_ = SUB84(_DAT_54464498 + (double)(fVar1 * 0.003921569),0);
    }
    else {
      local_48._0_4_ = (uint)local_48 >> 0x18;
    }
    if ((int)(uint)local_48 < (int)(uint)(byte)(&DAT_54467600)[(local_38 & 3) * 4 + (uVar5 & 3) * 4]
       ) {
      return;
    }
  }
  local_48._0_4_ = SUB84((double)(fVar4 + (float)_DAT_54464458),0);
  uVar7 = (uint)local_48;
  local_48._0_4_ = SUB84((double)(local_40 + (float)_DAT_54464458),0);
  uVar8 = (uint)local_48;
  local_48._0_4_ = SUB84((double)(local_3c + (float)_DAT_54464458),0);
  if ((DAT_5446a898 & 2) != 0) {
    uVar7 = -(uint)(0xff < uVar7) & 0xff | uVar7 & 0xff;
    uVar8 = -(uint)(0xff < uVar8) & 0xff | uVar8 & 0xff;
    local_48._0_4_ = -(uint)(0xff < (uint)local_48) & 0xff | (uint)local_48 & 0xff;
  }
  *(int *)(uVar5 * param_9 + iVar6 + local_38 * 4) =
       *(int *)(param_1 + 0x458 + uVar7 * 4) + *(int *)(param_1 + 0x878 + (uint)local_48 * 4) +
       *(int *)(param_1 + 0xc98 + uVar8 * 4);
  return;
}


