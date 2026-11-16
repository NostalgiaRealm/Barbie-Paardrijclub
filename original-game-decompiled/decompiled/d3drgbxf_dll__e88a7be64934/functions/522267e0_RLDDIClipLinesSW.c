
/* ==== RLDDIClipLinesSW @ 522267e0 ==== 
 * signature: undefined __cdecl RLDDIClipLinesSW(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7, ushort * param_8, int * param_9, undefined * param_10)
 * body: 522267e0-52226ae0
 */

void __cdecl
RLDDIClipLinesSW(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6,int param_7,ushort *param_8,int *param_9,undefined *param_10)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar5;
  undefined4 *extraout_EDX;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  int local_88;
  uint local_84;
  ushort *local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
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
  float local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  
                    /* 0x67e0  7  RLDDIClipLinesSW */
  piVar3 = *(int **)(param_1 + 0x94);
  uVar4 = (uint)*(ushort *)(param_5 + 2);
  if ((param_6 != 0) && (param_7 != 0)) {
    local_88 = 0;
    local_84 = 0;
    *(int *)(param_1 + 300) = (int)param_8 - *(int *)(param_1 + 0x130);
    if ((piVar3[0xb] == 2) && ((local_84 = 1, piVar3[10] != 0 || (piVar3[8] != 0)))) {
      local_84 = 3;
    }
    local_7c = param_8;
    if (*piVar3 != 0) {
      local_84 = local_84 | 4;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      uVar1 = *param_8;
      uVar2 = param_8[1];
      puVar8 = (uint *)(param_7 + (uint)uVar1 * 0x10);
      puVar7 = (uint *)(param_7 + (uint)uVar2 * 0x10);
      param_8 = (ushort *)((int)param_8 + (uint)*(byte *)(param_5 + 1));
      if ((*puVar8 == 0) && (*puVar7 == 0)) {
        local_88 = local_88 + 1;
      }
      else {
        if ((local_88 != 0) &&
           (FUN_52227600(param_1,param_10,param_6,param_3,param_2,(short)local_88,local_7c),
           param_6 == 0)) {
          return;
        }
        local_88 = 0;
        local_7c = param_8;
        if ((*puVar8 & *puVar7) == 0) {
          puVar6 = (undefined4 *)((uint)uVar1 * 0x20 + param_6);
          puVar5 = (undefined4 *)((uint)uVar2 * 0x20 + param_6);
          local_68 = *puVar6;
          local_64 = puVar6[1];
          local_60 = (float)puVar6[2] - 2.0;
          if (DAT_5223799c == 0) {
            fVar9 = (float10)1.0 / (float10)(float)puVar6[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar5 = extraout_ECX;
            puVar6 = extraout_EDX;
            fVar9 = extraout_ST0;
          }
          local_50 = (float)fVar9;
          local_70 = puVar6[4];
          local_6c = puVar6[5];
          local_4c = puVar6[6];
          local_48 = puVar6[7];
          local_5c = puVar8[1];
          local_58 = puVar8[2];
          local_54 = puVar8[3];
          local_44 = *puVar8;
          local_38 = *puVar5;
          local_34 = puVar5[1];
          local_30 = (float)puVar5[2] - 2.0;
          if (DAT_5223799c == 0) {
            fVar9 = (float10)1.0 / (float10)(float)puVar5[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar5 = extraout_ECX_00;
            fVar9 = extraout_ST0_00;
          }
          local_20 = (float)fVar9;
          local_40 = puVar5[4];
          local_3c = puVar5[5];
          local_1c = puVar5[6];
          local_18 = puVar5[7];
          local_2c = puVar7[1];
          local_28 = puVar7[2];
          local_10 = &local_70;
          local_24 = puVar7[3];
          local_14 = *puVar7;
          local_c = &local_40;
          FUN_52226af0(param_1,(int *)&local_10,param_9,param_10,param_6,local_84);
          if (param_6 == 0) {
            return;
          }
        }
      }
    }
    if (local_88 != 0) {
      FUN_52227600(param_1,param_10,param_6,param_3,param_2,(short)local_88,local_7c);
    }
  }
  return;
}


