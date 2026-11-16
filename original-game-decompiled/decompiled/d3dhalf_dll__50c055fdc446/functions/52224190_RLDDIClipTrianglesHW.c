
/* ==== RLDDIClipTrianglesHW @ 52224190 ==== 
 * signature: undefined __cdecl RLDDIClipTrianglesHW(int param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5, int param_6, int param_7, ushort * param_8, int * param_9, undefined * param_10)
 * body: 52224190-52224682
 */

void __cdecl
RLDDIClipTrianglesHW
          (int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,int param_6,
          int param_7,ushort *param_8,int *param_9,undefined *param_10)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *puVar11;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  int local_c8;
  uint local_bc;
  ushort *local_ac;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  ushort local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
                    /* 0x4190  13  RLDDIClipTrianglesHW */
  iVar4 = *(int *)(param_1 + 0x5c);
  uVar10 = (uint)*(ushort *)(param_5 + 2);
  iVar5 = FUN_52226df0(param_6);
  if (iVar5 != 0) {
    iVar6 = FUN_52226df0(param_7);
    if (iVar6 == 0) {
      FUN_52226e10();
      return;
    }
    *(int *)(param_1 + 0xcc) = (int)param_8 - *(int *)(param_1 + 200);
    local_c8 = 0;
    local_bc = 0;
    if ((*(int *)(iVar4 + 0x170) == 2) &&
       ((local_bc = 1, *(int *)(iVar4 + 0x178) != 0 || (*(int *)(iVar4 + 0x17c) != 0)))) {
      local_bc = 3;
    }
    local_ac = param_8;
    if (*(int *)(iVar4 + 0x174) != 0) {
      local_bc = local_bc | 4;
    }
    for (; uVar10 != 0; uVar10 = uVar10 - 1) {
      uVar1 = *param_8;
      uVar2 = param_8[1];
      uVar3 = param_8[2];
      puVar7 = (ushort *)((uint)*(byte *)(param_5 + 1) + (int)param_8);
      puVar14 = (uint *)(iVar6 + (uint)uVar1 * 0x10);
      puVar8 = (uint *)((uint)uVar2 * 0x10 + iVar6);
      puVar9 = (uint *)((uint)uVar3 * 0x10 + iVar6);
      if (((*puVar14 == 0) && (*puVar8 == 0)) && (*puVar9 == 0)) {
        local_c8 = local_c8 + 1;
      }
      else {
        if (local_c8 != 0) {
          FUN_52226e10();
          FUN_52226e70(param_1,param_10,param_6,param_3,param_2,(short)local_c8,(int)local_ac);
          iVar5 = FUN_52226df0(param_6);
          if (iVar5 == 0) {
            FUN_52226e10();
            return;
          }
        }
        local_c8 = 0;
        local_ac = puVar7;
        if ((*puVar14 & *puVar9 & *puVar8) == 0) {
          puVar13 = (undefined4 *)((uint)uVar1 * 0x20 + iVar5);
          puVar12 = (undefined4 *)((uint)uVar2 * 0x20 + iVar5);
          local_88 = *puVar13;
          puVar11 = (undefined4 *)((uint)uVar3 * 0x20 + iVar5);
          local_84 = puVar13[1];
          local_80 = puVar13[2];
          if (DAT_5223c7e0 == 0) {
            fVar15 = (float10)1.0 / (float10)(float)puVar13[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar11 = extraout_ECX;
            puVar12 = extraout_EDX;
            fVar15 = extraout_ST0;
          }
          local_70 = (float)fVar15;
          local_90 = puVar13[4];
          local_8c = puVar13[5];
          local_6c = puVar13[6];
          local_68 = puVar13[7];
          local_7c = puVar14[1];
          local_78 = puVar14[2];
          local_74 = puVar14[3];
          local_64 = *puVar14;
          local_58 = *puVar12;
          local_54 = puVar12[1];
          local_50 = puVar12[2];
          if (DAT_5223c7e0 == 0) {
            fVar15 = (float10)1.0 / (float10)(float)puVar12[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar11 = extraout_ECX_00;
            puVar12 = extraout_EDX_00;
            fVar15 = extraout_ST0_00;
          }
          local_40 = (float)fVar15;
          local_60 = puVar12[4];
          local_5c = puVar12[5];
          local_3c = puVar12[6];
          local_38 = puVar12[7];
          local_4c = puVar8[1];
          local_48 = puVar8[2];
          local_44 = puVar8[3];
          local_34 = *puVar8;
          local_28 = *puVar11;
          local_24 = puVar11[1];
          local_20 = puVar11[2];
          if (DAT_5223c7e0 == 0) {
            fVar15 = (float10)1.0 / (float10)(float)puVar11[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar11 = extraout_ECX_01;
            fVar15 = extraout_ST0_01;
          }
          local_10 = (float)fVar15;
          local_30 = puVar11[4];
          local_2c = puVar11[5];
          local_c = puVar11[6];
          local_8 = puVar11[7];
          local_1c = puVar9[1];
          local_18 = puVar9[2];
          local_14 = puVar9[3];
          local_a0 = &local_90;
          local_4 = *puVar9;
          local_9c = &local_60;
          local_98 = &local_30;
          local_94 = param_8[3];
          FUN_52226e10();
          FUN_52224690(param_1,(int *)&local_a0,param_9,param_10,param_6,local_bc);
          iVar5 = FUN_52226df0(param_6);
          if (iVar5 == 0) {
            FUN_52226e10();
            return;
          }
        }
      }
      param_8 = puVar7;
    }
    FUN_52226e10();
    FUN_52226e10();
    if (local_c8 != 0) {
      FUN_52226e70(param_1,param_10,param_6,param_3,param_2,(short)local_c8,(int)local_ac);
    }
  }
  return;
}


