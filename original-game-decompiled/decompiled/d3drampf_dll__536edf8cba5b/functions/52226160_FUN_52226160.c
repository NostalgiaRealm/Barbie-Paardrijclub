
/* ==== FUN_52226160 @ 52226160 ==== 
 * signature: undefined4 __cdecl FUN_52226160(int param_1, undefined4 param_2, undefined4 param_3, byte * param_4, int param_5, int param_6, ushort * param_7, int * param_8, int * param_9)
 * body: 52226160-522264d3
 */

undefined4 __cdecl
FUN_52226160(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4,int param_5,int param_6
            ,ushort *param_7,int *param_8,int *param_9)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  undefined4 *puVar7;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *puVar8;
  uint *puVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float local_a8;
  ushort *local_a4;
  undefined1 *local_a0;
  undefined1 *local_9c;
  undefined1 *local_98;
  ushort local_94;
  undefined1 local_90 [8];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  float local_70;
  uint local_64;
  undefined1 local_60 [8];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  float local_40;
  uint local_34;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  float local_10;
  uint local_4;
  
  uVar5 = (uint)*(ushort *)(param_4 + 2);
  if (param_5 == 0) {
    return 0;
  }
  if (param_6 != 0) {
    iVar2 = (int)param_7 - *(int *)(param_1 + 0x130);
    do {
      if (uVar5 == 0) {
        return 0;
      }
      puVar9 = (uint *)((uint)param_7[1] * 0x10 + param_6);
      local_a4 = (ushort *)((uint)param_4[1] + (int)param_7);
      puVar6 = (uint *)(param_6 + (uint)param_7[2] * 0x10);
      puVar3 = (uint *)((uint)*param_7 * 0x10 + param_6);
      if (((*puVar3 == 0) && (*puVar9 == 0)) && (*puVar6 == 0)) {
        iVar4 = FUN_52228c90(param_1,param_5,param_7,param_9,&local_a8);
        if ((iVar4 != 0) && (iVar4 = FUN_52229820(param_1,(uint)*param_4), iVar4 != 0)) {
          return 0;
        }
      }
      else if ((*puVar3 & *puVar6 & *puVar9) == 0) {
        puVar8 = (undefined4 *)((uint)param_7[1] * 0x20 + param_5);
        puVar1 = (undefined4 *)((uint)*param_7 * 0x20 + param_5);
        puVar7 = (undefined4 *)((uint)param_7[2] * 0x20 + param_5);
        local_88 = *puVar1;
        local_84 = puVar1[1];
        local_80 = puVar1[2];
        if (DAT_5223697c == 0) {
          fVar10 = (float10)1.0 / (float10)(float)puVar1[3];
        }
        else {
          puVar3 = (uint *)__adj_fdivr_m32(0x3f800000);
          puVar6 = extraout_ECX;
          puVar7 = extraout_EDX;
          fVar10 = extraout_ST0;
        }
        local_70 = (float)fVar10;
        local_7c = puVar3[1];
        local_78 = puVar3[2];
        local_74 = puVar3[3];
        local_64 = *puVar3;
        local_58 = *puVar8;
        local_54 = puVar8[1];
        local_50 = puVar8[2];
        if (DAT_5223697c == 0) {
          fVar10 = (float10)1.0 / (float10)(float)puVar8[3];
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          puVar6 = extraout_ECX_00;
          puVar7 = extraout_EDX_00;
          fVar10 = extraout_ST0_00;
        }
        local_40 = (float)fVar10;
        local_4c = puVar9[1];
        local_48 = puVar9[2];
        local_44 = puVar9[3];
        local_34 = *puVar9;
        local_28 = *puVar7;
        local_24 = puVar7[1];
        local_20 = puVar7[2];
        if (DAT_5223697c == 0) {
          fVar10 = (float10)1.0 / (float10)(float)puVar7[3];
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          puVar6 = extraout_ECX_01;
          fVar10 = extraout_ST0_01;
        }
        local_10 = (float)fVar10;
        local_1c = puVar6[1];
        local_18 = puVar6[2];
        local_a0 = local_90;
        local_14 = puVar6[3];
        local_4 = *puVar6;
        local_9c = local_60;
        local_98 = local_30;
        local_94 = param_7[3];
        *(int *)(param_1 + 300) = iVar2;
        *(int *)(param_1 + 0x1a4) = *param_9;
        *(int *)(param_1 + 0x1a8) = param_9[1];
        *(int *)(param_1 + 0x1ac) = param_9[2];
        *(int *)(param_1 + 0x1b0) = param_9[3];
        FUN_52225020(param_1,(int *)&local_a0,param_8,FUN_52226120,param_5,0);
        if (param_5 == 0) {
          return 0;
        }
      }
      uVar5 = uVar5 - 1;
      iVar2 = iVar2 + 8;
      param_7 = local_a4;
    } while( true );
  }
  return 0;
}


