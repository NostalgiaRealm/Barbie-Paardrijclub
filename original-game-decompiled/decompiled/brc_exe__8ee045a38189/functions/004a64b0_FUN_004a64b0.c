
/* ==== FUN_004a64b0 @ 004a64b0 ==== 
 * signature: undefined __thiscall FUN_004a64b0(void * this, uint param_1, uint param_2, uint param_3, float param_4, float param_5, float param_6, float param_7, float param_8, short param_9, short param_10)
 * body: 004a64b0-004a6eb2
 */

void __thiscall
FUN_004a64b0(void *this,uint param_1,uint param_2,uint param_3,float param_4,float param_5,
            float param_6,float param_7,float param_8,short param_9,short param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  short sVar10;
  uint uVar11;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  int *local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  void *local_28;
  int *local_24;
  float *local_20;
  float *local_1c;
  float local_18;
  float local_14;
  float local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eec88;
  local_c = ExceptionList;
  local_24 = (int *)0x0;
  local_20 = (float *)0x0;
  local_1c = (float *)0x0;
  iVar6 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c);
  iVar9 = iVar6 >> 0x1f;
  local_4 = 0;
  local_94 = 0.0;
  ExceptionList = &local_c;
  local_28 = this;
  if (iVar6 / 0x60 + iVar9 != iVar9) {
    local_68 = 0.0;
    ExceptionList = &local_c;
    do {
      iVar9 = (int)local_68 + *(int *)((int)this + 0x3c);
      if ((*(short *)((int)local_68 + 0x1c + *(int *)((int)this + 0x3c)) != 0) || (param_9 == 0)) {
        fVar1 = *(float *)(iVar9 + 0x20);
        fVar7 = *(float *)(iVar9 + 0x24);
        fVar2 = *(float *)(iVar9 + 0x28);
        if (param_10 == 0) {
          local_7c = (float)(&DAT_008294c0)[param_3 & 0x3fff];
          local_58 = (float)(&DAT_008394c4)[param_3 & 0x3fff];
          fVar3 = local_58 * fVar7 - local_7c * fVar1;
          local_70 = (float)(&DAT_008294c0)[param_1 & 0x3fff];
          local_80 = (float)(&DAT_008394c4)[param_1 & 0x3fff];
          fVar1 = local_7c * fVar7 + local_58 * fVar1;
          fVar7 = local_80 * fVar2 - local_70 * fVar3;
          local_74 = (float)(&DAT_008294c0)[param_2 & 0x3fff];
          local_64 = local_80 * fVar3 + local_70 * fVar2;
          local_38 = (float)(&DAT_008394c4)[param_2 & 0x3fff] * fVar1 - local_74 * fVar7;
          local_30 = local_74 * fVar1 + (float)(&DAT_008394c4)[param_2 & 0x3fff] * fVar7;
          local_34 = local_64;
        }
        else {
          local_78 = (float)(&DAT_008294c0)[-param_2 & 0x3fff];
          local_6c = (float)(&DAT_008394c4)[-param_2 & 0x3fff];
          fVar3 = local_6c * fVar2 + local_78 * fVar1;
          local_3c = (float)(&DAT_008294c0)[-param_1 & 0x3fff];
          local_48 = (float)(&DAT_008394c4)[-param_1 & 0x3fff];
          fVar1 = local_6c * fVar1 - local_78 * fVar2;
          fVar2 = local_3c * fVar3 + local_48 * fVar7;
          local_44 = (float)(&DAT_008294c0)[-param_3 & 0x3fff];
          local_54 = (float)(&DAT_008394c4)[-param_3 & 0x3fff];
          local_30 = local_48 * fVar3 - local_3c * fVar7;
          local_38 = local_44 * fVar2 + local_54 * fVar1;
          local_34 = local_54 * fVar2 - local_44 * fVar1;
        }
        if ((1.0 - param_8 <= local_30 * -1.0) && (0.0 < local_30 * -1.0)) {
          local_10 = local_94;
          if (local_20 == local_1c) {
            FUN_004aaa50(&local_24,local_20,&local_10);
          }
          else {
            if (local_20 != (float *)0x0) {
              *local_20 = local_94;
            }
            local_20 = local_20 + 1;
          }
        }
      }
      local_68 = (float)((int)local_68 + 0x60);
      local_94 = (float)((int)local_94 + 1);
    } while ((uint)local_94 <
             (uint)((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0x60));
  }
  local_40 = 1.4013e-45;
  local_18 = (float)((int)local_20 - (int)local_24);
  fVar7 = (float)((int)local_18 >> 2);
  piVar8 = local_24;
  fVar1 = fVar7;
  if (fVar7 != 0.0) {
    do {
      local_64 = fVar1;
      local_50 = 0.0;
      iVar9 = *piVar8 * 0x60 + *(int *)((int)this + 0x3c);
      if (0 < *(short *)(iVar9 + 0x18)) {
        do {
          pfVar5 = (float *)(*(int *)(iVar9 + 8 + ((uint)local_50 & 0xffff) * 4) * 0x10 +
                            *(int *)((int)this + 0x24));
          fVar1 = *pfVar5;
          fVar2 = pfVar5[1];
          fVar3 = pfVar5[2];
          if (param_10 == 0) {
            local_54 = (float)(&DAT_008294c0)[param_3 & 0x3fff];
            local_44 = (float)(&DAT_008394c4)[param_3 & 0x3fff];
            fVar4 = local_44 * fVar2 - local_54 * fVar1;
            local_3c = (float)(&DAT_008294c0)[param_1 & 0x3fff];
            local_48 = (float)(&DAT_008394c4)[param_1 & 0x3fff];
            fVar1 = local_44 * fVar1 + local_54 * fVar2;
            fVar2 = local_48 * fVar3 - local_3c * fVar4;
            local_60 = (float)(&DAT_008294c0)[param_2 & 0x3fff];
            local_4c = (float)(&DAT_008394c4)[param_2 & 0x3fff];
            local_8c = local_48 * fVar4 + local_3c * fVar3;
            local_90 = local_4c * fVar1 - local_60 * fVar2;
            local_88 = local_4c * fVar2 + local_60 * fVar1;
          }
          else {
            local_74 = (float)(&DAT_008294c0)[-param_2 & 0x3fff];
            fVar4 = (float)(&DAT_008394c4)[-param_2 & 0x3fff] * fVar3 + local_74 * fVar1;
            local_70 = (float)(&DAT_008294c0)[-param_1 & 0x3fff];
            local_80 = (float)(&DAT_008394c4)[-param_1 & 0x3fff];
            fVar1 = (float)(&DAT_008394c4)[-param_2 & 0x3fff] * fVar1 - local_74 * fVar3;
            fVar3 = local_70 * fVar4 + local_80 * fVar2;
            local_7c = (float)(&DAT_008294c0)[-param_3 & 0x3fff];
            local_58 = (float)(&DAT_008394c4)[-param_3 & 0x3fff];
            local_88 = local_80 * fVar4 - local_70 * fVar2;
            local_90 = local_7c * fVar3 + local_58 * fVar1;
            local_8c = local_58 * fVar3 - local_7c * fVar1;
          }
          if (local_40._0_2_ == 0) {
            if (local_90 < local_78) {
              local_78 = local_90;
            }
            if (local_94 < local_90) {
              local_94 = local_90;
            }
            if (local_8c < local_6c) {
              local_6c = local_8c;
            }
            if (local_68 < local_8c) {
              local_68 = local_8c;
            }
          }
          else {
            local_40 = 0.0;
            local_78 = local_90;
            local_94 = local_90;
            local_6c = local_8c;
            local_68 = local_8c;
          }
          local_50 = (float)((int)local_50 + 1);
          this = local_28;
        } while ((int)local_50 < (int)*(short *)(iVar9 + 0x18));
      }
      local_5c = piVar8 + 1;
      piVar8 = local_5c;
      fVar1 = (float)((int)local_64 + -1);
    } while ((float)((int)local_64 + -1) != 0.0);
    local_64 = 0.0;
  }
  local_14 = fVar7;
  if (((local_78 != local_94) && (local_6c != local_68)) && (((uint)local_18 & 0xfffffffc) != 0)) {
    local_7c = param_7 + param_5;
    local_80 = param_4;
    local_70 = param_5;
    local_14 = ((param_6 + param_4) - param_4) / (local_94 - local_78);
    local_94 = 0.0;
    local_18 = (local_7c - param_5) / (local_68 - local_6c);
    if (fVar7 != 0.0) {
      do {
        uVar11 = 0;
        iVar9 = local_24[(int)local_94] * 0x60 + *(int *)((int)this + 0x3c);
        if (0 < *(short *)(iVar9 + 0x18)) {
          do {
            pfVar5 = (float *)(*(int *)(iVar9 + 8 + (uVar11 & 0xffff) * 4) * 0x10 +
                              *(int *)((int)local_28 + 0x24));
            local_90 = *pfVar5;
            local_8c = pfVar5[1];
            local_88 = pfVar5[2];
            if (param_10 == 0) {
              FUN_004a3260(&local_90,param_1,param_2,param_3);
            }
            else {
              local_5c = (int *)(&DAT_008294c0)[-param_2 & 0x3fff];
              local_64 = (float)(&DAT_008394c4)[-param_2 & 0x3fff];
              fVar1 = local_64 * local_88 + (float)local_5c * local_90;
              local_40 = (float)(&DAT_008294c0)[-param_1 & 0x3fff];
              local_50 = (float)(&DAT_008394c4)[-param_1 & 0x3fff];
              local_74 = local_64 * local_90 - (float)local_5c * local_88;
              fVar7 = local_40 * fVar1 + local_50 * local_8c;
              local_4c = (float)(&DAT_008294c0)[-param_3 & 0x3fff];
              local_60 = (float)(&DAT_008394c4)[-param_3 & 0x3fff];
              local_88 = local_50 * fVar1 - local_40 * local_8c;
              local_90 = local_4c * fVar7 + local_60 * local_74;
              local_8c = local_60 * fVar7 - local_4c * local_74;
            }
            sVar10 = (short)uVar11;
            uVar11 = uVar11 + 1;
            *(float *)(iVar9 + 0x40 + sVar10 * 8) = (local_90 - local_78) * local_14 + local_80;
            *(float *)(iVar9 + 0x44 + sVar10 * 8) =
                 local_7c - ((local_8c - local_6c) * local_18 + local_70);
          } while ((int)uVar11 < (int)*(short *)(iVar9 + 0x18));
        }
        local_94 = (float)((int)local_94 + 1);
        this = local_28;
      } while ((uint)local_94 < (uint)((int)local_20 - (int)local_24 >> 2));
    }
  }
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_24);
  ExceptionList = local_c;
  return;
}


