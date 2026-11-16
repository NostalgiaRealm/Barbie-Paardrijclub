
/* ==== FUN_54451bb0 @ 54451bb0 ==== 
 * signature: undefined __cdecl FUN_54451bb0(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, uint param_13)
 * body: 54451bb0-5445219b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54451bb0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,uint param_12,
            uint param_13)

{
  int iVar1;
  char *pcVar2;
  ushort *puVar3;
  double dVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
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
  int local_8;
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    uVar11 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_44 = 0;
    break;
  case 2:
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    goto LAB_54451c74;
  case 3:
    uVar11 = 0x80000000;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0x7fffffff;
    break;
  case 4:
    uVar11 = 0;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = -1;
    break;
  case 5:
    local_4c = 0xffffffff;
    local_44 = 1;
    uVar11 = 0;
    local_48 = 0;
    break;
  case 6:
    local_4c = 0x7fffffff;
    local_44 = 1;
    uVar11 = 0;
    local_48 = 0;
    break;
  default:
    local_4c = 0xffffffff;
    goto LAB_54451c70;
  case 8:
    local_4c = 0;
LAB_54451c70:
    local_48 = 0;
LAB_54451c74:
    uVar11 = 0;
    local_44 = 0;
  }
  lVar14 = __ftol();
  lVar15 = __ftol();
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
  if ((DAT_5446a788 & 1) != 0) {
    local_60 = (ulonglong)(param_13 >> 0x18);
    local_38 = (float)local_60 * 0.003921569;
  }
  if ((DAT_5446a788 & 2) != 0) {
    local_60 = (ulonglong)((param_13 & 0xff0000) >> 0x10);
    local_24 = (float)local_60;
    local_60 = (ulonglong)(param_13 >> 8 & 0xff);
    local_20 = (float)local_60;
    local_60 = (ulonglong)(param_13 & 0xff);
    local_1c = (float)local_60;
  }
  uVar12 = *(uint *)(param_1 + 0xf0);
  uVar5 = *(uint *)(param_1 + 0xf4);
  iVar10 = *(int *)(param_1 + 0xf8) + uVar12;
  iVar13 = *(int *)(param_1 + 0xfc) + uVar5;
  local_50 = (uint)lVar14;
  if ((int)(uint)lVar14 < (int)uVar12) {
    local_50 = uVar12;
  }
  uVar12 = (uint)lVar15;
  if ((int)(uint)lVar15 < (int)uVar5) {
    uVar12 = uVar5;
  }
  if (iVar10 <= (int)local_50) {
    local_50 = iVar10 - 1;
  }
  if (iVar13 <= (int)uVar12) {
    uVar12 = iVar13 - 1;
  }
  iVar10 = param_1 + 0x458;
  iVar13 = param_1 + 0xc98;
  iVar1 = param_1 + 0x878;
  if ((DAT_5446a788 & 0x20) == 0) {
    local_58 = local_58 * 255.0;
    local_54 = local_54 * 255.0;
    local_34 = local_34 * 255.0;
  }
  fVar9 = local_58;
  dVar4 = (double)(*(float *)(param_2 + 8) + (float)_DAT_54465518);
  if ((DAT_5446a788 & 1) != 0) {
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
  pcVar2 = (char *)(uVar12 * param_9 + *(int *)(param_3 + 0x2c) + local_50 * 3);
  puVar3 = (ushort *)(*(int *)(param_4 + 0x2c) + (uVar12 * param_10 + local_50) * 2);
  local_60._0_4_ =
       SUB84(*(double *)(&DAT_54465458 + param_8 * 8) + (double)*(float *)(param_2 + 0x1c),0);
  if ((DAT_5446a788 & 0x20) == 0) {
    local_58 = local_54;
    local_54 = local_34;
  }
  else {
    local_40 = SUB84(*(double *)(&DAT_54465458 + param_7 * 8) + (double)*(float *)(param_2 + 0x18),0
                    );
    local_60._0_4_ = (*DAT_5446a860)(local_40,(uint)local_60,param_6,param_5);
    fVar9 = (float)(((uint)local_60 & 0xff0000) >> 0x10) * local_58;
    local_58 = (float)((uint)local_60 >> 8 & 0xff) * local_54;
    local_54 = (float)((uint)local_60 & 0xff) * local_34;
  }
  if ((DAT_5446a788 & 2) != 0) {
    fVar9 = fVar9 + local_24;
    local_58 = local_58 + local_20;
    local_54 = local_54 + local_1c;
  }
  if ((DAT_5446a788 & 1) != 0) {
    fVar9 = fVar9 * local_38 + local_18;
    local_58 = local_58 * local_38 + local_14;
    local_54 = local_54 * local_38 + local_10;
  }
  if ((DAT_5446a788 & 4) != 0) {
    if ((DAT_5446a788 & 0x20) == 0) {
      local_60._0_4_ = SUB84(_DAT_54465498 + (double)(fVar6 * 0.003921569),0);
    }
    else {
      local_60._0_4_ = (uint)local_60 >> 0x18;
    }
    if ((int)(uint)local_60 <
        (int)(uint)(byte)(&DAT_544675b0)[(local_50 & 3) * 4 + (uVar12 & 3) * 4]) {
      return;
    }
  }
  local_8 = SUB84(dVar4,0);
  if (-1 < (int)((((local_8 >> 8 & 0xffffU) - (uint)*puVar3 | uVar11) & local_4c ^ local_48) -
                local_44)) {
    *puVar3 = (ushort)((ulonglong)dVar4 >> 8);
    local_60._0_4_ = SUB84((double)(fVar9 + (float)_DAT_54465458),0);
    uVar11 = (uint)local_60;
    local_60._0_4_ = SUB84((double)(local_58 + (float)_DAT_54465458),0);
    uVar12 = (uint)local_60;
    local_60._0_4_ = SUB84((double)(local_54 + (float)_DAT_54465458),0);
    if ((DAT_5446a788 & 2) != 0) {
      uVar11 = -(uint)(0xff < uVar11) & 0xff | uVar11 & 0xff;
      uVar12 = -(uint)(0xff < uVar12) & 0xff | uVar12 & 0xff;
      local_60._0_4_ = -(uint)(0xff < (uint)local_60) & 0xff | (uint)local_60 & 0xff;
    }
    *pcVar2 = (char)*(undefined4 *)(iVar1 + (uint)local_60 * 4) + *(char *)(iVar13 + uVar12 * 4) +
              *(char *)(iVar10 + uVar11 * 4);
    pcVar2[1] = (char)((uint)(*(int *)(iVar1 + (uint)local_60 * 4) + *(int *)(iVar13 + uVar12 * 4) +
                             *(int *)(iVar10 + uVar11 * 4)) >> 8);
    pcVar2[2] = (char)((uint)(*(int *)(iVar1 + (uint)local_60 * 4) + *(int *)(iVar13 + uVar12 * 4) +
                             *(int *)(iVar10 + uVar11 * 4)) >> 0x10);
  }
  return;
}


