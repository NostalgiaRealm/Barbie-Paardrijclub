
/* ==== FUN_5445bcc0 @ 5445bcc0 ==== 
 * signature: undefined __cdecl FUN_5445bcc0(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, uint param_12, uint param_13)
 * body: 5445bcc0-5445c1a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5445bcc0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8,int param_9,undefined4 param_10,int param_11,
            uint param_12,uint param_13)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong local_48;
  float local_40;
  float local_3c;
  uint local_38;
  float local_34;
  undefined4 local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  puVar7 = &DAT_54472630;
  if ((DAT_544758d8 & 0x10) == 0) {
    puVar7 = &DAT_54472640;
  }
  lVar12 = __ftol();
  lVar13 = __ftol();
  local_1c = 0.0;
  local_20 = 0.0;
  local_24 = 0.0;
  local_34 = 1.0;
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(uint *)(param_2 + 0x14);
  }
  local_48 = (ulonglong)((param_12 & 0xff0000) >> 0x10);
  local_40 = (float)local_48;
  local_48 = (ulonglong)(param_12 >> 8 & 0xff);
  local_40 = local_40 * 0.003921569;
  local_3c = (float)local_48 * 0.003921569;
  local_48 = (ulonglong)(param_12 & 0xff);
  local_28 = (float)local_48 * 0.003921569;
  local_48 = (ulonglong)(param_12 >> 0x18);
  fVar2 = (float)local_48;
  if ((DAT_544758d8 & 1) != 0) {
    local_48 = (ulonglong)(param_13 >> 0x18);
    local_34 = (float)local_48 * 0.003921569;
  }
  if ((DAT_544758d8 & 2) != 0) {
    local_48 = (ulonglong)((param_13 & 0xff0000) >> 0x10);
    local_24 = (float)local_48;
    local_48 = (ulonglong)(param_13 >> 8 & 0xff);
    local_20 = (float)local_48;
    local_48 = (ulonglong)(param_13 & 0xff);
    local_1c = (float)local_48;
  }
  uVar8 = *(uint *)(param_1 + 0xf0);
  uVar1 = *(uint *)(param_1 + 0xf4);
  iVar9 = *(int *)(param_1 + 0xf8) + uVar8;
  iVar11 = *(int *)(param_1 + 0xfc) + uVar1;
  local_38 = (uint)lVar12;
  if ((int)(uint)lVar12 < (int)uVar8) {
    local_38 = uVar8;
  }
  uVar8 = (uint)lVar13;
  if ((int)(uint)lVar13 < (int)uVar1) {
    uVar8 = uVar1;
  }
  if (iVar9 <= (int)local_38) {
    local_38 = iVar9 - 1;
  }
  if (iVar11 <= (int)uVar8) {
    uVar8 = iVar11 - 1;
  }
  if ((DAT_544758d8 & 0x20) == 0) {
    local_40 = local_40 * 255.0;
    local_3c = local_3c * 255.0;
    local_28 = local_28 * 255.0;
  }
  fVar5 = local_40;
  if ((DAT_544758d8 & 1) != 0) {
    fVar3 = 1.0 - local_34;
    uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_48 = (ulonglong)((uVar1 & 0xff0000) >> 0x10);
    fVar4 = (float)local_48;
    local_48 = (ulonglong)(uVar1 >> 8 & 0xff);
    local_18 = fVar4 * fVar3;
    fVar4 = (float)local_48;
    local_48 = (ulonglong)(uVar1 & 0xff);
    local_14 = fVar4 * fVar3;
    local_10 = (float)local_48 * fVar3;
  }
  iVar11 = *(int *)(param_3 + 0x2c);
  iVar9 = (local_38 & 3) * 4 + (uVar8 & 3) * 4;
  local_48._0_4_ =
       SUB84((double)((*(float *)(param_2 + 0x1c) - 768.0) +
                     (float)*(double *)(&DAT_5446f458 + param_8 * 8)),0);
  if ((DAT_544758d8 & 0x20) == 0) {
    local_40 = local_3c;
    local_3c = local_28;
  }
  else {
    local_30 = SUB84((double)((*(float *)(param_2 + 0x18) - 768.0) +
                             (float)*(double *)(&DAT_5446f458 + param_7 * 8)),0);
    local_48._0_4_ = (*DAT_544759b0)(local_30,(uint)local_48,param_6,param_5);
    fVar5 = (float)(((uint)local_48 & 0xff0000) >> 0x10) * local_40;
    local_40 = (float)((uint)local_48 >> 8 & 0xff) * local_3c;
    local_3c = (float)((uint)local_48 & 0xff) * local_28;
  }
  if ((DAT_544758d8 & 2) != 0) {
    fVar5 = local_24 + fVar5;
    local_40 = local_20 + local_40;
    local_3c = local_1c + local_3c;
  }
  if ((DAT_544758d8 & 1) != 0) {
    fVar5 = local_34 * fVar5 + local_18;
    local_40 = local_34 * local_40 + local_14;
    local_3c = local_34 * local_3c + local_10;
  }
  if ((DAT_544758d8 & 4) != 0) {
    if ((DAT_544758d8 & 0x20) == 0) {
      local_48._0_4_ = SUB84((double)(fVar2 * 0.003921569 + (float)_DAT_5446f498),0);
    }
    else {
      local_48._0_4_ = (uint)local_48 >> 0x18;
    }
    if ((int)(uint)local_48 < (int)(uint)(byte)(&DAT_54472630)[iVar9]) {
      return;
    }
  }
  if ((DAT_544758d8 & 2) != 0) {
    if (0x437f0000 < (int)fVar5) {
      fVar5 = 255.0;
    }
    if (0x437f0000 < (int)local_40) {
      local_40 = 255.0;
    }
    if (0x437f0000 < (int)local_3c) {
      local_3c = 255.0;
    }
  }
  local_48._0_4_ = SUB84((double)(fVar5 * 5.0 + (float)_DAT_5446f458),0);
  uVar1 = (uint)local_48;
  local_48._0_4_ = SUB84((double)(local_40 * 5.0 + (float)_DAT_5446f458),0);
  uVar6 = (uint)local_48;
  local_48._0_4_ = SUB84((double)(local_3c * 5.0 + (float)_DAT_5446f458),0);
  uVar10 = (uint)(byte)puVar7[iVar9];
  *(undefined1 *)(param_9 * uVar8 + iVar11 + local_38) =
       *(undefined1 *)
        (param_1 + 0x348 +
         ((uint)(uVar10 < (uVar6 & 0xff)) + (uVar6 >> 8) +
         ((uint)(uVar10 < (uVar1 & 0xff)) + (uVar1 >> 8)) * 6) * 6 +
        ((uint)local_48 >> 8) + (uint)(uVar10 < ((uint)local_48 & 0xff)));
  return;
}


