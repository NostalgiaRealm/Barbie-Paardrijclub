
/* ==== FUN_54451b50 @ 54451b50 ==== 
 * signature: undefined __cdecl FUN_54451b50(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, uint param_13)
 * body: 54451b50-5445215c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54451b50(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,uint param_12,
            uint param_13)

{
  int iVar1;
  char *pcVar2;
  short *psVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong local_60;
  float local_58;
  float local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  undefined4 local_40;
  float local_38;
  float local_34;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    uVar13 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_44 = 0;
    break;
  case 2:
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    goto LAB_54451c14;
  case 3:
    uVar13 = 0x80000000;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0x7fffffff;
    break;
  case 4:
    uVar13 = 0;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = -1;
    break;
  case 5:
    local_4c = 0xffffffff;
    local_44 = 1;
    uVar13 = 0;
    local_48 = 0;
    break;
  case 6:
    local_4c = 0x7fffffff;
    local_44 = 1;
    uVar13 = 0;
    local_48 = 0;
    break;
  default:
    local_4c = 0xffffffff;
    goto LAB_54451c10;
  case 8:
    local_4c = 0;
LAB_54451c10:
    local_48 = 0;
LAB_54451c14:
    uVar13 = 0;
    local_44 = 0;
  }
  lVar16 = __ftol();
  lVar17 = __ftol();
  local_1c = 0.0;
  local_20 = 0.0;
  local_24 = 0.0;
  local_38 = 1.0;
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(uint *)(param_2 + 0x14);
  }
  local_60 = (ulonglong)((param_12 & 0xff0000) >> 0x10);
  local_58 = (float)local_60;
  local_60 = (ulonglong)(param_12 >> 8 & 0xff);
  local_58 = local_58 * 0.003921569;
  local_54 = (float)local_60;
  local_60 = (ulonglong)(param_12 & 0xff);
  local_54 = local_54 * 0.003921569;
  local_34 = (float)local_60 * 0.003921569;
  local_60 = (ulonglong)(param_12 >> 0x18);
  fVar6 = (float)local_60;
  if ((DAT_5446b788 & 1) != 0) {
    local_60 = (ulonglong)(param_13 >> 0x18);
    local_38 = (float)local_60 * 0.003921569;
  }
  if ((DAT_5446b788 & 2) != 0) {
    local_60 = (ulonglong)((param_13 & 0xff0000) >> 0x10);
    local_24 = (float)local_60;
    local_60 = (ulonglong)(param_13 >> 8 & 0xff);
    local_20 = (float)local_60;
    local_60 = (ulonglong)(param_13 & 0xff);
    local_1c = (float)local_60;
  }
  uVar14 = *(uint *)(param_1 + 0xf0);
  uVar5 = *(uint *)(param_1 + 0xf4);
  iVar12 = *(int *)(param_1 + 0xf8) + uVar14;
  iVar15 = *(int *)(param_1 + 0xfc) + uVar5;
  local_50 = (uint)lVar16;
  if ((int)(uint)lVar16 < (int)uVar14) {
    local_50 = uVar14;
  }
  uVar14 = (uint)lVar17;
  if ((int)(uint)lVar17 < (int)uVar5) {
    uVar14 = uVar5;
  }
  if (iVar12 <= (int)local_50) {
    local_50 = iVar12 - 1;
  }
  if (iVar15 <= (int)uVar14) {
    uVar14 = iVar15 - 1;
  }
  iVar12 = param_1 + 0x458;
  iVar15 = param_1 + 0xc98;
  iVar1 = param_1 + 0x878;
  if ((DAT_5446b788 & 0x20) == 0) {
    local_58 = local_58 * 255.0;
    local_54 = local_54 * 255.0;
    local_34 = local_34 * 255.0;
  }
  fVar9 = local_58;
  fVar4 = *(float *)(param_2 + 8);
  fVar10 = (float)_DAT_54465518;
  if ((DAT_5446b788 & 1) != 0) {
    fVar7 = 1.0 - local_38;
    uVar5 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_60 = (ulonglong)((uVar5 & 0xff0000) >> 0x10);
    fVar8 = (float)local_60;
    local_60 = (ulonglong)(uVar5 >> 8 & 0xff);
    local_18 = fVar8 * fVar7;
    fVar8 = (float)local_60;
    local_60 = (ulonglong)(uVar5 & 0xff);
    local_14 = fVar8 * fVar7;
    local_10 = (float)local_60 * fVar7;
  }
  pcVar2 = (char *)(uVar14 * param_9 + *(int *)(param_3 + 0x2c) + local_50 * 3);
  psVar3 = (short *)(*(int *)(param_4 + 0x2c) + (uVar14 * param_10 + local_50) * 2);
  local_60._0_4_ =
       SUB84((double)((*(float *)(param_2 + 0x1c) - 768.0) +
                     (float)*(double *)(&DAT_54465458 + param_8 * 8)),0);
  if ((DAT_5446b788 & 0x20) == 0) {
    local_58 = local_54;
    local_54 = local_34;
  }
  else {
    local_40 = SUB84((double)((*(float *)(param_2 + 0x18) - 768.0) +
                             (float)*(double *)(&DAT_54465458 + param_7 * 8)),0);
    local_60._0_4_ = (*DAT_5446b860)(local_40,(uint)local_60,param_6,param_5);
    fVar9 = (float)(((uint)local_60 & 0xff0000) >> 0x10) * local_58;
    local_58 = (float)((uint)local_60 >> 8 & 0xff) * local_54;
    local_54 = (float)((uint)local_60 & 0xff) * local_34;
  }
  if ((DAT_5446b788 & 2) != 0) {
    fVar9 = fVar9 + local_24;
    local_58 = local_58 + local_20;
    local_54 = local_54 + local_1c;
  }
  if ((DAT_5446b788 & 1) != 0) {
    fVar9 = fVar9 * local_38 + local_18;
    local_58 = local_58 * local_38 + local_14;
    local_54 = local_54 * local_38 + local_10;
  }
  if ((DAT_5446b788 & 4) != 0) {
    if ((DAT_5446b788 & 0x20) == 0) {
      local_60._0_4_ = SUB84(_DAT_54465498 + (double)(fVar6 * 0.003921569),0);
    }
    else {
      local_60._0_4_ = (uint)local_60 >> 0x18;
    }
    if ((int)(uint)local_60 <
        (int)(uint)(byte)(&DAT_544685b8)[(local_50 & 3) * 4 + (uVar14 & 3) * 4]) {
      return;
    }
  }
  sVar11 = (short)((ulonglong)(double)(((fVar4 - 2.0) - 0.5) + fVar10) >> 8);
  if (-1 < (int)((((int)sVar11 - (int)*psVar3 | uVar13) & local_4c ^ local_48) - local_44)) {
    *psVar3 = sVar11;
    local_60._0_4_ = SUB84((double)(fVar9 + (float)_DAT_54465458),0);
    uVar13 = (uint)local_60;
    local_60._0_4_ = SUB84((double)(local_58 + (float)_DAT_54465458),0);
    uVar14 = (uint)local_60;
    local_60._0_4_ = SUB84((double)(local_54 + (float)_DAT_54465458),0);
    if ((DAT_5446b788 & 2) != 0) {
      uVar13 = -(uint)(0xff < uVar13) & 0xff | uVar13 & 0xff;
      uVar14 = -(uint)(0xff < uVar14) & 0xff | uVar14 & 0xff;
      local_60._0_4_ = -(uint)(0xff < (uint)local_60) & 0xff | (uint)local_60 & 0xff;
    }
    *pcVar2 = (char)*(undefined4 *)(iVar1 + (uint)local_60 * 4) + *(char *)(iVar15 + uVar14 * 4) +
              *(char *)(iVar12 + uVar13 * 4);
    pcVar2[1] = (char)((uint)(*(int *)(iVar1 + (uint)local_60 * 4) + *(int *)(iVar15 + uVar14 * 4) +
                             *(int *)(iVar12 + uVar13 * 4)) >> 8);
    pcVar2[2] = (char)((uint)(*(int *)(iVar1 + (uint)local_60 * 4) + *(int *)(iVar15 + uVar14 * 4) +
                             *(int *)(iVar12 + uVar13 * 4)) >> 0x10);
  }
  return;
}


