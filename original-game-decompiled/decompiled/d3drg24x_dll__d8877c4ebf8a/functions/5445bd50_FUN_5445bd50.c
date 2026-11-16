
/* ==== FUN_5445bd50 @ 5445bd50 ==== 
 * signature: undefined __cdecl FUN_5445bd50(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, uint param_12, uint param_13)
 * body: 5445bd50-5445c209
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5445bd50(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8,int param_9,undefined4 param_10,int param_11,
            uint param_12,uint param_13)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong local_44;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  lVar11 = __ftol();
  lVar12 = __ftol();
  local_10 = 0.0;
  local_14 = 0.0;
  local_18 = 0.0;
  local_2c = 1.0;
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(uint *)(param_2 + 0x14);
  }
  local_44 = (ulonglong)((param_12 & 0xff0000) >> 0x10);
  local_3c = (float)local_44;
  local_44 = (ulonglong)(param_12 >> 8 & 0xff);
  local_3c = local_3c * 0.003921569;
  local_38 = (float)local_44;
  local_44 = (ulonglong)(param_12 & 0xff);
  local_38 = local_38 * 0.003921569;
  local_24 = (float)local_44 * 0.003921569;
  local_28 = (float)(DAT_5446b898 & 1);
  local_44 = (ulonglong)(param_12 >> 0x18);
  fVar3 = (float)local_44;
  if (local_28 != 0.0) {
    local_44 = (ulonglong)(param_13 >> 0x18);
    local_2c = (float)local_44 * 0.003921569;
  }
  if ((DAT_5446b898 & 2) != 0) {
    local_44 = (ulonglong)((param_13 & 0xff0000) >> 0x10);
    local_18 = (float)local_44;
    local_44 = (ulonglong)(param_13 >> 8 & 0xff);
    local_14 = (float)local_44;
    local_44 = (ulonglong)(param_13 & 0xff);
    local_10 = (float)local_44;
  }
  uVar9 = *(uint *)(param_1 + 0xf0);
  uVar2 = *(uint *)(param_1 + 0xf4);
  iVar6 = *(int *)(param_1 + 0xf8) + uVar9;
  iVar7 = *(int *)(param_1 + 0xfc) + uVar2;
  uVar8 = (uint)lVar11;
  if ((int)(uint)lVar11 < (int)uVar9) {
    uVar8 = uVar9;
  }
  uVar9 = (uint)lVar12;
  if ((int)(uint)lVar12 < (int)uVar2) {
    uVar9 = uVar2;
  }
  if (iVar6 <= (int)uVar8) {
    uVar8 = iVar6 - 1;
  }
  if (iVar7 <= (int)uVar9) {
    uVar9 = iVar7 - 1;
  }
  iVar6 = param_1 + 0x458;
  iVar7 = param_1 + 0xc98;
  iVar1 = param_1 + 0x878;
  if ((DAT_5446b898 & 0x20) == 0) {
    local_3c = local_3c * 255.0;
    local_38 = local_38 * 255.0;
    local_24 = local_24 * 255.0;
  }
  fVar5 = local_3c;
  if (local_28 != 0.0) {
    fVar4 = 1.0 - local_2c;
    uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_44 = (ulonglong)((uVar2 & 0xff0000) >> 0x10);
    local_28 = (float)local_44 * fVar4;
    local_44 = (ulonglong)(uVar2 >> 8 & 0xff);
    local_c = (float)local_44 * fVar4;
    local_44 = (ulonglong)(uVar2 & 0xff);
    local_8 = (float)local_44 * fVar4;
  }
  pcVar10 = (char *)(uVar9 * param_9 + *(int *)(param_3 + 0x2c) + uVar8 * 3);
  local_44._0_4_ =
       SUB84((double)((*(float *)(param_2 + 0x1c) - 768.0) +
                     (float)*(double *)(&DAT_54465458 + param_8 * 8)),0);
  if ((DAT_5446b898 & 0x20) == 0) {
    local_3c = local_38;
    local_38 = local_24;
  }
  else {
    local_34 = SUB84((double)((*(float *)(param_2 + 0x18) - 768.0) +
                             (float)*(double *)(&DAT_54465458 + param_7 * 8)),0);
    local_44._0_4_ = (*DAT_5446b970)(local_34,(uint)local_44,param_6,param_5);
    fVar5 = (float)(((uint)local_44 & 0xff0000) >> 0x10) * local_3c;
    local_3c = (float)((uint)local_44 >> 8 & 0xff) * local_38;
    local_38 = (float)((uint)local_44 & 0xff) * local_24;
  }
  if ((DAT_5446b898 & 2) != 0) {
    fVar5 = fVar5 + local_18;
    local_3c = local_3c + local_14;
    local_38 = local_38 + local_10;
  }
  if ((DAT_5446b898 & 1) != 0) {
    fVar5 = fVar5 * local_2c + local_28;
    local_3c = local_3c * local_2c + local_c;
    local_38 = local_38 * local_2c + local_8;
  }
  if ((DAT_5446b898 & 4) != 0) {
    if ((DAT_5446b898 & 0x20) == 0) {
      local_44._0_4_ = SUB84(_DAT_54465498 + (double)(fVar3 * 0.003921569),0);
    }
    else {
      local_44._0_4_ = (uint)local_44 >> 0x18;
    }
    if ((int)(uint)local_44 < (int)(uint)(byte)(&DAT_54468600)[(uVar8 & 3) * 4 + (uVar9 & 3) * 4]) {
      return;
    }
  }
  local_44._0_4_ = SUB84((double)(fVar5 + (float)_DAT_54465458),0);
  uVar8 = (uint)local_44;
  local_44._0_4_ = SUB84((double)(local_3c + (float)_DAT_54465458),0);
  uVar9 = (uint)local_44;
  local_44._0_4_ = SUB84((double)(local_38 + (float)_DAT_54465458),0);
  if ((DAT_5446b898 & 2) != 0) {
    uVar8 = -(uint)(0xff < uVar8) & 0xff | uVar8 & 0xff;
    uVar9 = -(uint)(0xff < uVar9) & 0xff | uVar9 & 0xff;
    local_44._0_4_ = -(uint)(0xff < (uint)local_44) & 0xff | (uint)local_44 & 0xff;
  }
  *pcVar10 = (char)*(undefined4 *)(iVar6 + uVar8 * 4) + *(char *)(iVar1 + (uint)local_44 * 4) +
             *(char *)(iVar7 + uVar9 * 4);
  pcVar10[1] = (char)((uint)(*(int *)(iVar6 + uVar8 * 4) + *(int *)(iVar1 + (uint)local_44 * 4) +
                            *(int *)(iVar7 + uVar9 * 4)) >> 8);
  pcVar10[2] = (char)((uint)(*(int *)(iVar6 + uVar8 * 4) + *(int *)(iVar1 + (uint)local_44 * 4) +
                            *(int *)(iVar7 + uVar9 * 4)) >> 0x10);
  return;
}


