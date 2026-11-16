
/* ==== RLDDIClipLinesHW @ 52225f40 ==== 
 * signature: undefined __cdecl RLDDIClipLinesHW(int param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5, int param_6, int param_7, ushort * param_8, int * param_9, undefined * param_10)
 * body: 52225f40-522262f9
 */

void __cdecl
RLDDIClipLinesHW(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                int param_6,int param_7,ushort *param_8,int *param_9,undefined *param_10)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar7;
  undefined4 *extraout_EDX;
  uint *puVar8;
  uint *puVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  int local_94;
  int local_90;
  uint local_8c;
  ushort *local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  
                    /* 0x5f40  11  RLDDIClipLinesHW */
  iVar3 = *(int *)(param_1 + 0x5c);
  uVar5 = (uint)*(ushort *)(param_5 + 2);
  local_94 = FUN_52226df0(param_6);
  if (local_94 != 0) {
    iVar4 = FUN_52226df0(param_7);
    if (iVar4 == 0) {
      FUN_52226e10();
      return;
    }
    *(int *)(param_1 + 0xcc) = (int)param_8 - *(int *)(param_1 + 200);
    local_90 = 0;
    local_8c = 0;
    if ((*(int *)(iVar3 + 0x170) == 2) &&
       ((local_8c = 1, *(int *)(iVar3 + 0x178) != 0 || (*(int *)(iVar3 + 0x17c) != 0)))) {
      local_8c = 3;
    }
    local_7c = param_8;
    if (*(int *)(iVar3 + 0x174) != 0) {
      local_8c = local_8c | 4;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      uVar1 = *param_8;
      uVar2 = param_8[1];
      puVar9 = (uint *)(iVar4 + (uint)uVar1 * 0x10);
      puVar8 = (uint *)(iVar4 + (uint)uVar2 * 0x10);
      param_8 = (ushort *)((int)param_8 + (uint)*(byte *)(param_5 + 1));
      if ((*puVar9 == 0) && (*puVar8 == 0)) {
        local_90 = local_90 + 1;
      }
      else {
        if (local_90 != 0) {
          FUN_52226e10();
          FUN_52226f00(param_1,param_10,param_6,param_3,param_2,(short)local_90,(int)local_7c);
          local_94 = FUN_52226df0(param_6);
          if (local_94 == 0) {
            FUN_52226e10();
            return;
          }
        }
        local_90 = 0;
        local_7c = param_8;
        if ((*puVar9 & *puVar8) == 0) {
          puVar7 = (undefined4 *)(local_94 + (uint)uVar1 * 0x20);
          puVar6 = (undefined4 *)((uint)uVar2 * 0x20 + local_94);
          local_68 = *puVar7;
          local_64 = puVar7[1];
          local_60 = puVar7[2];
          if (DAT_5223c7e0 == 0) {
            fVar10 = (float10)1.0 / (float10)(float)puVar7[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar6 = extraout_ECX;
            puVar7 = extraout_EDX;
            fVar10 = extraout_ST0;
          }
          local_50 = (float)fVar10;
          local_70 = puVar7[4];
          local_6c = puVar7[5];
          local_4c = puVar7[6];
          local_48 = puVar7[7];
          local_5c = puVar9[1];
          local_58 = puVar9[2];
          local_54 = puVar9[3];
          local_44 = *puVar9;
          local_38 = *puVar6;
          local_34 = puVar6[1];
          local_30 = puVar6[2];
          if (DAT_5223c7e0 == 0) {
            fVar10 = (float10)1.0 / (float10)(float)puVar6[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar6 = extraout_ECX_00;
            fVar10 = extraout_ST0_00;
          }
          local_20 = (float)fVar10;
          local_40 = puVar6[4];
          local_3c = puVar6[5];
          local_1c = puVar6[6];
          local_18 = puVar6[7];
          local_2c = puVar8[1];
          local_28 = puVar8[2];
          local_10 = &local_70;
          local_24 = puVar8[3];
          local_c = &local_40;
          local_14 = *puVar8;
          FUN_52226e10();
          FUN_52226300(param_1,(int *)&local_10,param_9,param_10,param_6,local_8c);
          local_94 = FUN_52226df0(param_6);
          if (local_94 == 0) {
            FUN_52226e10();
            return;
          }
        }
      }
    }
    FUN_52226e10();
    FUN_52226e10();
    if (local_90 != 0) {
      FUN_52226f00(param_1,param_10,param_6,param_3,param_2,(short)local_90,(int)local_7c);
    }
  }
  return;
}


