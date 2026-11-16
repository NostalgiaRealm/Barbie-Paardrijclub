
/* ==== RLDDIClipTrianglesSW @ 52224c00 ==== 
 * signature: undefined __cdecl RLDDIClipTrianglesSW(int param_1)
 * body: 52224c00-52225042
 */

void __cdecl RLDDIClipTrianglesSW(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *puVar10;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint *puVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  ushort *in_stack_00000020;
  int *in_stack_00000024;
  code *in_stack_00000028;
  int local_c4;
  uint local_b8;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  ushort uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
                    /* 0x4c00  9  RLDDIClipTrianglesSW */
  piVar6 = *(int **)(param_1 + 0x94);
  uVar9 = (uint)*(ushort *)(in_stack_00000014 + 2);
  if ((in_stack_00000018 != 0) && (in_stack_0000001c != 0)) {
    local_c4 = 0;
    local_b8 = 0;
    *(int *)(param_1 + 300) = (int)in_stack_00000020 - *(int *)(param_1 + 0x130);
    if ((piVar6[0xb] == 2) && ((local_b8 = 1, piVar6[10] != 0 || (piVar6[8] != 0)))) {
      local_b8 = 3;
    }
    if (*piVar6 != 0) {
      local_b8 = local_b8 | 4;
    }
    for (; uVar9 != 0; uVar9 = uVar9 - 1) {
      uVar2 = *in_stack_00000020;
      uVar3 = in_stack_00000020[1];
      uVar4 = in_stack_00000020[2];
      bVar1 = *(byte *)(in_stack_00000014 + 1);
      puVar13 = (uint *)(in_stack_0000001c + (uint)uVar2 * 0x10);
      puVar7 = (uint *)((uint)uVar3 * 0x10 + in_stack_0000001c);
      puVar8 = (uint *)((uint)uVar4 * 0x10 + in_stack_0000001c);
      if (((*puVar13 == 0) && (*puVar7 == 0)) && (*puVar8 == 0)) {
        local_c4 = local_c4 + 1;
      }
      else {
        if (local_c4 != 0) {
          uVar5 = *(undefined2 *)(in_stack_00000014 + 2);
          *(undefined2 *)(in_stack_00000014 + 2) = (undefined2)local_c4;
          (*in_stack_00000028)(param_1,in_stack_00000014);
          *(undefined2 *)(in_stack_00000014 + 2) = uVar5;
          if (in_stack_00000018 == 0) {
            return;
          }
        }
        local_c4 = 0;
        if ((*puVar13 & *puVar8 & *puVar7) == 0) {
          puVar12 = (undefined4 *)((uint)uVar2 * 0x20 + in_stack_00000018);
          puVar11 = (undefined4 *)((uint)uVar3 * 0x20 + in_stack_00000018);
          uStack_88 = *puVar12;
          puVar10 = (undefined4 *)((uint)uVar4 * 0x20 + in_stack_00000018);
          uStack_84 = puVar12[1];
          fStack_80 = (float)puVar12[2] - 2.0;
          if (DAT_5223799c == 0) {
            fVar14 = (float10)1.0 / (float10)(float)puVar12[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar10 = extraout_ECX;
            puVar11 = extraout_EDX;
            fVar14 = extraout_ST0;
          }
          fStack_70 = (float)fVar14;
          uStack_90 = puVar12[4];
          uStack_8c = puVar12[5];
          uStack_6c = puVar12[6];
          uStack_68 = puVar12[7];
          uStack_7c = puVar13[1];
          uStack_78 = puVar13[2];
          uStack_74 = puVar13[3];
          uStack_64 = *puVar13;
          uStack_58 = *puVar11;
          uStack_54 = puVar11[1];
          fStack_50 = (float)puVar11[2] - 2.0;
          if (DAT_5223799c == 0) {
            fVar14 = (float10)1.0 / (float10)(float)puVar11[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar10 = extraout_ECX_00;
            puVar11 = extraout_EDX_00;
            fVar14 = extraout_ST0_00;
          }
          fStack_40 = (float)fVar14;
          uStack_60 = puVar11[4];
          uStack_5c = puVar11[5];
          uStack_3c = puVar11[6];
          uStack_38 = puVar11[7];
          uStack_4c = puVar7[1];
          uStack_48 = puVar7[2];
          uStack_44 = puVar7[3];
          uStack_34 = *puVar7;
          uStack_28 = *puVar10;
          uStack_24 = puVar10[1];
          fStack_20 = (float)puVar10[2] - 2.0;
          if (DAT_5223799c == 0) {
            fVar14 = (float10)1.0 / (float10)(float)puVar10[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar10 = extraout_ECX_01;
            fVar14 = extraout_ST0_01;
          }
          fStack_10 = (float)fVar14;
          uStack_30 = puVar10[4];
          uStack_2c = puVar10[5];
          uStack_c = puVar10[6];
          uStack_8 = puVar10[7];
          uStack_1c = puVar8[1];
          uStack_18 = puVar8[2];
          uStack_14 = puVar8[3];
          puStack_a0 = &uStack_90;
          uStack_4 = *puVar8;
          puStack_9c = &uStack_60;
          puStack_98 = &uStack_30;
          if (*(char *)(in_stack_00000014 + 1) == '\b') {
            uStack_94 = in_stack_00000020[3];
          }
          else {
            uStack_94 = 0x700;
          }
          FUN_52225050(param_1,(int *)&puStack_a0,in_stack_00000024,in_stack_00000028,
                       in_stack_00000018,local_b8);
          if (in_stack_00000018 == 0) {
            return;
          }
        }
      }
      in_stack_00000020 = (ushort *)((uint)bVar1 + (int)in_stack_00000020);
    }
    if (local_c4 != 0) {
      uVar5 = *(undefined2 *)(in_stack_00000014 + 2);
      *(undefined2 *)(in_stack_00000014 + 2) = (undefined2)local_c4;
      (*in_stack_00000028)(param_1,in_stack_00000014);
      *(undefined2 *)(in_stack_00000014 + 2) = uVar5;
    }
  }
  return;
}


