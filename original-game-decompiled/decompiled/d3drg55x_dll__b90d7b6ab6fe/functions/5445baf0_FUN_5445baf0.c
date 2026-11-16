
/* ==== FUN_5445baf0 @ 5445baf0 ==== 
 * signature: undefined __cdecl FUN_5445baf0(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, uint param_12, uint param_13)
 * body: 5445baf0-5445bf6a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5445baf0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8,int param_9,undefined4 param_10,int param_11,
            uint param_12,uint param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong local_4c;
  float local_44;
  float local_40;
  uint local_3c;
  undefined4 local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  lVar10 = __ftol();
  lVar11 = __ftol();
  local_20 = 0.0;
  local_24 = 0.0;
  local_28 = 0.0;
  local_30 = 1.0;
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(uint *)(param_2 + 0x14);
  }
  local_4c = (ulonglong)((param_12 & 0xff0000) >> 0x10);
  local_44 = (float)local_4c;
  local_4c = (ulonglong)(param_12 >> 8 & 0xff);
  local_44 = local_44 * 0.003921569;
  local_40 = (float)local_4c;
  local_4c = (ulonglong)(param_12 & 0xff);
  local_40 = local_40 * 0.003921569;
  local_2c = (float)local_4c * 0.003921569;
  local_4c = (ulonglong)(param_12 >> 0x18);
  fVar1 = (float)local_4c;
  if ((DAT_54485898 & 1) != 0) {
    local_4c = (ulonglong)(param_13 >> 0x18);
    local_30 = (float)local_4c * 0.003921569;
  }
  if ((DAT_54485898 & 2) != 0) {
    local_4c = (ulonglong)((param_13 & 0xff0000) >> 0x10);
    local_28 = (float)local_4c;
    local_4c = (ulonglong)(param_13 >> 8 & 0xff);
    local_24 = (float)local_4c;
    local_4c = (ulonglong)(param_13 & 0xff);
    local_20 = (float)local_4c;
  }
  uVar5 = *(uint *)(param_1 + 0xf0);
  uVar6 = *(uint *)(param_1 + 0xf4);
  iVar8 = *(int *)(param_1 + 0xf8) + uVar5;
  iVar9 = *(int *)(param_1 + 0xfc) + uVar6;
  local_3c = (uint)lVar10;
  if ((int)(uint)lVar10 < (int)uVar5) {
    local_3c = uVar5;
  }
  uVar5 = (uint)lVar11;
  if ((int)(uint)lVar11 < (int)uVar6) {
    uVar5 = uVar6;
  }
  if (iVar8 <= (int)local_3c) {
    local_3c = iVar8 - 1;
  }
  if (iVar9 <= (int)uVar5) {
    uVar5 = iVar9 - 1;
  }
  if ((DAT_54485898 & 0x20) == 0) {
    local_44 = local_44 * 255.0;
    local_40 = local_40 * 255.0;
    local_2c = local_2c * 255.0;
  }
  fVar4 = local_44;
  if ((DAT_54485898 & 1) != 0) {
    fVar2 = 1.0 - local_30;
    uVar6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_4c = (ulonglong)((uVar6 & 0xff0000) >> 0x10);
    fVar3 = (float)local_4c;
    local_4c = (ulonglong)(uVar6 >> 8 & 0xff);
    local_1c = fVar3 * fVar2;
    fVar3 = (float)local_4c;
    local_4c = (ulonglong)(uVar6 & 0xff);
    local_18 = fVar3 * fVar2;
    local_14 = (float)local_4c * fVar2;
  }
  iVar8 = *(int *)(param_3 + 0x2c);
  local_4c._0_4_ =
       SUB84((double)((*(float *)(param_2 + 0x1c) - 768.0) +
                     (float)*(double *)(&DAT_5447f458 + param_8 * 8)),0);
  if ((DAT_54485898 & 0x20) == 0) {
    local_44 = local_40;
    local_40 = local_2c;
  }
  else {
    local_38 = SUB84((double)((*(float *)(param_2 + 0x18) - 768.0) +
                             (float)*(double *)(&DAT_5447f458 + param_7 * 8)),0);
    local_4c._0_4_ = (*DAT_54485970)(local_38,(uint)local_4c,param_6,param_5);
    fVar4 = (float)(((uint)local_4c & 0xff0000) >> 0x10) * local_44;
    local_44 = (float)((uint)local_4c >> 8 & 0xff) * local_40;
    local_40 = (float)((uint)local_4c & 0xff) * local_2c;
  }
  if ((DAT_54485898 & 2) != 0) {
    fVar4 = fVar4 + local_28;
    local_44 = local_44 + local_24;
    local_40 = local_40 + local_20;
  }
  if ((DAT_54485898 & 1) != 0) {
    fVar4 = fVar4 * local_30 + local_1c;
    local_44 = local_44 * local_30 + local_18;
    local_40 = local_40 * local_30 + local_14;
  }
  if ((DAT_54485898 & 4) != 0) {
    if ((DAT_54485898 & 0x20) == 0) {
      local_4c._0_4_ = SUB84((double)(fVar1 * 0.003921569 + (float)_DAT_5447f498),0);
    }
    else {
      local_4c._0_4_ = (uint)local_4c >> 0x18;
    }
    if ((int)(uint)local_4c < (int)(uint)(byte)(&DAT_54482600)[(local_3c & 3) * 4 + (uVar5 & 3) * 4]
       ) {
      return;
    }
  }
  local_4c._0_4_ = SUB84((double)(fVar4 + (float)_DAT_5447f458),0);
  uVar6 = (uint)local_4c;
  local_4c._0_4_ = SUB84((double)(local_44 + (float)_DAT_5447f458),0);
  uVar7 = (uint)local_4c;
  local_4c._0_4_ = SUB84((double)(local_40 + (float)_DAT_5447f458),0);
  if ((DAT_54485898 & 2) != 0) {
    uVar6 = -(uint)(0xff < uVar6) & 0xff | uVar6 & 0xff;
    uVar7 = -(uint)(0xff < uVar7) & 0xff | uVar7 & 0xff;
    local_4c._0_4_ = -(uint)(0xff < (uint)local_4c) & 0xff | (uint)local_4c & 0xff;
  }
  *(short *)(uVar5 * param_9 + iVar8 + local_3c * 2) =
       (short)*(undefined4 *)(param_1 + 0x458 + uVar6 * 4) +
       *(short *)(param_1 + 0x878 + (uint)local_4c * 4) + *(short *)(param_1 + 0xc98 + uVar7 * 4);
  return;
}


