
/* ==== FUN_522259e0 @ 522259e0 ==== 
 * signature: undefined4 __cdecl FUN_522259e0(int param_1, undefined4 param_2, undefined4 param_3, byte * param_4, int param_5, int param_6, ushort * param_7, int * param_8, int * param_9)
 * body: 522259e0-52225dce
 */

undefined4 __cdecl
FUN_522259e0(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4,int param_5,int param_6
            ,ushort *param_7,int *param_8,int *param_9)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  undefined4 *puVar9;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  uint *puVar10;
  undefined4 *puVar11;
  float10 fVar12;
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
  
  uVar7 = (uint)*(ushort *)(param_4 + 2);
  iVar2 = FUN_52226df0(param_5);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_52226df0(param_6);
  if (iVar3 == 0) {
    FUN_52226e10();
    return 0;
  }
  iVar4 = (int)param_7 - *(int *)(param_1 + 200);
  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
    puVar10 = (uint *)((uint)param_7[1] * 0x10 + iVar3);
    local_a4 = (ushort *)((uint)param_4[1] + (int)param_7);
    puVar8 = (uint *)(iVar3 + (uint)param_7[2] * 0x10);
    puVar5 = (uint *)((uint)*param_7 * 0x10 + iVar3);
    if (((*puVar5 == 0) && (*puVar10 == 0)) && (*puVar8 == 0)) {
      iVar6 = FUN_52231220(param_1,iVar2,param_7,param_9,&local_a8);
      if ((iVar6 != 0) && (iVar6 = FUN_52231db0(param_1,(uint)*param_4), iVar6 != 0)) break;
    }
    else if ((*puVar5 & *puVar8 & *puVar10) == 0) {
      puVar11 = (undefined4 *)((uint)param_7[1] * 0x20 + iVar2);
      puVar1 = (undefined4 *)((uint)*param_7 * 0x20 + iVar2);
      puVar9 = (undefined4 *)((uint)param_7[2] * 0x20 + iVar2);
      local_88 = *puVar1;
      local_84 = puVar1[1];
      local_80 = puVar1[2];
      if (DAT_5223c7e0 == 0) {
        fVar12 = (float10)1.0 / (float10)(float)puVar1[3];
      }
      else {
        puVar5 = (uint *)__adj_fdivr_m32(0x3f800000);
        puVar8 = extraout_ECX;
        puVar9 = extraout_EDX;
        fVar12 = extraout_ST0;
      }
      local_70 = (float)fVar12;
      local_7c = puVar5[1];
      local_78 = puVar5[2];
      local_74 = puVar5[3];
      local_64 = *puVar5;
      local_58 = *puVar11;
      local_54 = puVar11[1];
      local_50 = puVar11[2];
      if (DAT_5223c7e0 == 0) {
        fVar12 = (float10)1.0 / (float10)(float)puVar11[3];
      }
      else {
        __adj_fdivr_m32(0x3f800000);
        puVar8 = extraout_ECX_00;
        puVar9 = extraout_EDX_00;
        fVar12 = extraout_ST0_00;
      }
      local_40 = (float)fVar12;
      local_4c = puVar10[1];
      local_48 = puVar10[2];
      local_44 = puVar10[3];
      local_34 = *puVar10;
      local_28 = *puVar9;
      local_24 = puVar9[1];
      local_20 = puVar9[2];
      if (DAT_5223c7e0 == 0) {
        fVar12 = (float10)1.0 / (float10)(float)puVar9[3];
      }
      else {
        __adj_fdivr_m32(0x3f800000);
        puVar8 = extraout_ECX_01;
        fVar12 = extraout_ST0_01;
      }
      local_10 = (float)fVar12;
      local_1c = puVar8[1];
      local_18 = puVar8[2];
      local_a0 = local_90;
      local_14 = puVar8[3];
      local_4 = *puVar8;
      local_9c = local_60;
      local_98 = local_30;
      local_94 = param_7[3];
      FUN_52226e10();
      *(int *)(param_1 + 0xcc) = iVar4;
      *(int *)(param_1 + 0xb8) = *param_9;
      *(int *)(param_1 + 0xbc) = param_9[1];
      *(int *)(param_1 + 0xc0) = param_9[2];
      *(int *)(param_1 + 0xc4) = param_9[3];
      FUN_52224690(param_1,(int *)&local_a0,param_8,FUN_52225910,param_5,0);
      iVar2 = FUN_52226df0(param_5);
      if (iVar2 == 0) {
        FUN_52226e10();
        return 0;
      }
    }
    iVar4 = iVar4 + 8;
    param_7 = local_a4;
  }
  FUN_52226e10();
  FUN_52226e10();
  return 0;
}


