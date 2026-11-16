
/* ==== FUN_007941f0 @ 007941f0 ==== 
 * signature: undefined __thiscall FUN_007941f0(void * this, int param_1, int param_2)
 * body: 007941f0-0079632c
 */

void __thiscall FUN_007941f0(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  uint *puVar32;
  uint *puVar33;
  longlong lVar34;
  longlong lVar35;
  uint local_9c;
  uint local_98;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  uint local_7c;
  int local_78;
  int local_74;
  uint local_38;
  uint local_30;
  uint local_2c;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_10;
  
  iVar27 = *(int *)((int)this + 0x10);
  iVar2 = *(int *)((int)this + 0xc);
  uVar31 = *(uint *)((int)this + 0x14);
  uVar3 = *(undefined4 *)((int)this + 0x18);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar21 = (int)lVar35 - (int)lVar34;
  if (uVar21 != 0) {
    local_8c = *(int *)(param_1 + 0x30);
    iVar28 = *(int *)(param_1 + 0x24);
    iVar29 = *(int *)(param_1 + 0x28);
    local_90 = *(int *)(param_1 + 0x2c);
    local_84 = *(int *)(param_1 + 0x34);
    local_88 = *(int *)(param_1 + 0x38);
    iVar4 = (*(int *)(param_2 + 0x24) - iVar28) / (int)uVar21;
    iVar5 = (*(int *)(param_2 + 0x28) - iVar29) / (int)uVar21;
    iVar6 = (*(int *)(param_2 + 0x2c) - local_90) / (int)uVar21;
    iVar7 = (*(int *)(param_2 + 0x30) - local_8c) / (int)uVar21;
    iVar8 = (*(int *)(param_2 + 0x34) - local_84) / (int)uVar21;
    iVar9 = (*(int *)(param_2 + 0x38) - local_88) / (int)uVar21;
    local_30 = (uint)*(ushort *)((int)this + 0x1c);
    local_20 = (uint)*(ushort *)((int)this + 0x20);
    local_24 = (uint)*(ushort *)((int)this + 0x1e);
    local_2c = (uint)*(ushort *)((int)this + 0x22);
    puVar33 = (uint *)(*(int *)this + (int)lVar34 * 4);
    local_10 = *(int *)(param_1 + 0x18);
    local_38 = *(int *)(param_1 + 0x1c);
    local_18 = *(int *)(param_1 + 0x20);
    iVar10 = ((*(int *)(param_2 + 0x18) - local_10) / (int)uVar21) * 8;
    iVar11 = ((int)(*(int *)(param_2 + 0x1c) - local_38) / (int)uVar21) * 8;
    puVar1 = puVar33 + (uVar21 & 0xfffffff8);
    iVar12 = ((*(int *)(param_2 + 0x20) - local_18) / (int)uVar21) * 8;
    local_1c = local_10 / (local_18 >> 9) << 0x12;
    local_7c = (int)local_38 / (local_18 >> 9) << 0x12;
    bVar20 = (byte)uVar3;
    if (puVar33 != puVar1) {
      iVar22 = local_24 * local_30;
      iVar23 = local_20 * local_30;
      iVar30 = 0x100 - local_30;
      iVar24 = local_2c * local_30;
      puVar32 = puVar33;
      do {
        local_10 = local_10 + iVar10;
        local_38 = local_38 + iVar11;
        local_18 = local_18 + iVar12;
        iVar13 = (local_10 / (local_18 >> 9)) * 0x40000;
        iVar14 = ((int)local_38 / (local_18 >> 9)) * 0x40000;
        iVar15 = iVar13 - local_1c >> 3;
        iVar16 = (int)(iVar14 - local_7c) >> 3;
        uVar25 = *(uint *)((local_1c >> 0x12 & iVar27 << 2 |
                           ((int)local_7c >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = *puVar32;
        uVar17 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        local_9c = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 >> 0x10);
        if (0xff < (ushort)local_9c) {
          local_9c = 0xff;
        }
        uVar25 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        *puVar32 = (((uVar19 >> 0x10) + ((int)((uVar17 & 0xffff) * iVar30 + iVar22) >> 8 & 0xffffU)
                    >> 1) << 8 |
                   (uVar19 >> 8 & 0xff) +
                   ((int)((local_9c & 0xffff) * iVar30 + iVar23) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar19 & 0xff) + ((int)((uVar25 & 0xffff) * iVar30 + iVar24) >> 8 & 0xffffU) >>
                   1;
        uVar25 = *(uint *)((local_1c + iVar15 >> 0x12 & iVar27 << 2 |
                           ((int)(local_7c + iVar16) >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = puVar32[1];
        uVar17 = ((int)((iVar28 + iVar4 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) +
                 (local_8c + iVar7 >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        local_9c = ((int)((iVar29 + iVar5 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 + iVar8 >> 0x10);
        if (0xff < (ushort)local_9c) {
          local_9c = 0xff;
        }
        uVar25 = ((int)((local_90 + iVar6 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) +
                 (local_88 + iVar9 >> 0x10);
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        puVar32[1] = (((uVar19 >> 0x10) +
                       ((int)((uVar17 & 0xffff) * iVar30 + iVar22) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 >> 8 & 0xff) +
                     ((int)((local_9c & 0xffff) * iVar30 + iVar23) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 & 0xff) + ((int)((uVar25 & 0xffff) * iVar30 + iVar24) >> 8 & 0xffffU)
                     >> 1;
        iVar28 = iVar28 + iVar4 + iVar4;
        iVar29 = iVar29 + iVar5 + iVar5;
        local_90 = local_90 + iVar6 + iVar6;
        local_8c = local_8c + iVar7 + iVar7;
        local_84 = local_84 + iVar8 + iVar8;
        local_88 = local_88 + iVar9 + iVar9;
        iVar18 = local_1c + iVar15 + iVar15;
        iVar26 = local_7c + iVar16 + iVar16;
        uVar25 = *(uint *)((iVar18 >> 0x12 & iVar27 << 2 |
                           (iVar26 >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = puVar32[2];
        uVar17 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        local_9c = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 >> 0x10);
        if (0xff < (ushort)local_9c) {
          local_9c = 0xff;
        }
        uVar25 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        puVar32[2] = (((uVar19 >> 0x10) +
                       ((int)((uVar17 & 0xffff) * iVar30 + iVar22) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 >> 8 & 0xff) +
                     ((int)((local_9c & 0xffff) * iVar30 + iVar23) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 & 0xff) + ((int)((uVar25 & 0xffff) * iVar30 + iVar24) >> 8 & 0xffffU)
                     >> 1;
        iVar28 = iVar28 + iVar4;
        iVar29 = iVar29 + iVar5;
        local_90 = local_90 + iVar6;
        local_8c = local_8c + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        iVar18 = iVar18 + iVar15;
        iVar26 = iVar26 + iVar16;
        uVar25 = *(uint *)((iVar18 >> 0x12 & iVar27 << 2 |
                           (iVar26 >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = puVar32[3];
        uVar17 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        local_9c = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 >> 0x10);
        if (0xff < (ushort)local_9c) {
          local_9c = 0xff;
        }
        uVar25 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        puVar32[3] = (((uVar19 >> 0x10) +
                       ((int)((uVar17 & 0xffff) * iVar30 + iVar22) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 >> 8 & 0xff) +
                     ((int)((local_9c & 0xffff) * iVar30 + iVar23) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 & 0xff) + ((int)((uVar25 & 0xffff) * iVar30 + iVar24) >> 8 & 0xffffU)
                     >> 1;
        iVar28 = iVar28 + iVar4;
        iVar29 = iVar29 + iVar5;
        local_90 = local_90 + iVar6;
        local_8c = local_8c + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        iVar18 = iVar18 + iVar15;
        iVar26 = iVar26 + iVar16;
        uVar25 = *(uint *)((iVar18 >> 0x12 & iVar27 << 2 |
                           (iVar26 >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = puVar32[4];
        uVar17 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        local_9c = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 >> 0x10);
        if (0xff < (ushort)local_9c) {
          local_9c = 0xff;
        }
        uVar25 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        puVar32[4] = (((uVar19 >> 0x10) +
                       ((int)((uVar17 & 0xffff) * iVar30 + iVar22) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 >> 8 & 0xff) +
                     ((int)((local_9c & 0xffff) * iVar30 + iVar23) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 & 0xff) + ((int)((uVar25 & 0xffff) * iVar30 + iVar24) >> 8 & 0xffffU)
                     >> 1;
        iVar28 = iVar28 + iVar4;
        iVar29 = iVar29 + iVar5;
        local_90 = local_90 + iVar6;
        local_8c = local_8c + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        iVar18 = iVar18 + iVar15;
        iVar26 = iVar26 + iVar16;
        uVar25 = *(uint *)((iVar18 >> 0x12 & iVar27 << 2 |
                           (iVar26 >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = puVar32[5];
        uVar17 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        local_9c = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 >> 0x10);
        if (0xff < (ushort)local_9c) {
          local_9c = 0xff;
        }
        uVar25 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        puVar32[5] = (((uVar19 >> 0x10) +
                       ((int)((uVar17 & 0xffff) * iVar30 + iVar22) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 >> 8 & 0xff) +
                     ((int)((local_9c & 0xffff) * iVar30 + iVar23) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 & 0xff) + ((int)((uVar25 & 0xffff) * iVar30 + iVar24) >> 8 & 0xffffU)
                     >> 1;
        iVar28 = iVar28 + iVar4;
        iVar29 = iVar29 + iVar5;
        local_90 = local_90 + iVar6;
        local_8c = local_8c + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        iVar18 = iVar18 + iVar15;
        iVar26 = iVar26 + iVar16;
        uVar25 = *(uint *)((iVar18 >> 0x12 & iVar27 << 2 |
                           (iVar26 >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = puVar32[6];
        uVar17 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        local_9c = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 >> 0x10);
        if (0xff < (ushort)local_9c) {
          local_9c = 0xff;
        }
        uVar25 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        puVar32[6] = (((uVar19 >> 0x10) +
                       ((int)((uVar17 & 0xffff) * iVar30 + iVar22) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 >> 8 & 0xff) +
                     ((int)((local_9c & 0xffff) * iVar30 + iVar23) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 & 0xff) + ((int)((uVar25 & 0xffff) * iVar30 + iVar24) >> 8 & 0xffffU)
                     >> 1;
        iVar28 = iVar28 + iVar4;
        iVar29 = iVar29 + iVar5;
        local_90 = local_90 + iVar6;
        local_8c = local_8c + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        uVar25 = *(uint *)((iVar15 + iVar18 >> 0x12 & iVar27 * 4 |
                           (iVar26 + iVar16 >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = puVar32[7];
        uVar17 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        local_9c = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 >> 0x10);
        if (0xff < (ushort)local_9c) {
          local_9c = 0xff;
        }
        uVar25 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        puVar33 = puVar32 + 8;
        puVar32[7] = (((uVar19 >> 0x10) +
                       ((int)((uVar17 & 0xffff) * iVar30 + iVar22) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 >> 8 & 0xff) +
                     ((int)((local_9c & 0xffff) * iVar30 + iVar23) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar19 & 0xff) + ((int)((uVar25 & 0xffff) * iVar30 + iVar24) >> 8 & 0xffffU)
                     >> 1;
        iVar28 = iVar28 + iVar4;
        iVar29 = iVar29 + iVar5;
        local_90 = local_90 + iVar6;
        local_8c = local_8c + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        puVar32 = puVar33;
        local_7c = iVar14;
        local_1c = iVar13;
      } while (puVar33 != puVar1);
    }
    uVar21 = uVar21 & 7;
    if (uVar21 != 0) {
      local_74 = local_1c;
      local_78 = local_7c;
      iVar12 = (int)(local_18 + (iVar12 >> 3) * uVar21) >> 9;
      iVar10 = (((int)((iVar10 >> 3) * uVar21 + local_10) / iVar12) * 0x40000 - local_1c) /
               (int)uVar21;
      iVar11 = (int)(((int)((iVar11 >> 3) * uVar21 + local_38) / iVar12) * 0x40000 - local_7c) /
               (int)uVar21;
      switch(uVar21) {
      case 1:
        break;
      case 7:
        uVar21 = *puVar33;
        uVar25 = *(uint *)((local_1c >> 0x12 & iVar27 * 4 |
                           ((int)local_7c >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        local_98 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 >> 0x10);
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        local_38 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_88 >> 0x10)
        ;
        if (0xff < (ushort)local_38) {
          local_38 = 0xff;
        }
        iVar12 = 0x100 - local_30;
        *puVar33 = (((uVar21 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar12 + local_24 * local_30) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar21 >> 8 & 0xff) +
                           ((int)((local_98 & 0xffff) * iVar12 + local_20 * local_30) >> 8 & 0xffffU
                           ) >> 1) << 8 |
                   (uVar21 & 0xff) +
                   ((int)((local_38 & 0xffff) * iVar12 + local_2c * local_30) >> 8 & 0xffffU) >> 1;
        iVar28 = iVar28 + iVar4;
        iVar29 = iVar29 + iVar5;
        local_90 = local_90 + iVar6;
        local_8c = local_8c + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        local_74 = iVar10 + local_1c;
        local_78 = iVar11 + local_7c;
        puVar33 = puVar33 + 1;
      case 6:
        uVar21 = *puVar33;
        uVar25 = *(uint *)((local_74 >> 0x12 & iVar27 * 4 |
                           (local_78 >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        local_98 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 >> 0x10);
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        local_7c = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_88 >> 0x10)
        ;
        if (0xff < (ushort)local_7c) {
          local_7c = 0xff;
        }
        iVar12 = 0x100 - local_30;
        *puVar33 = (((uVar21 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar12 + local_24 * local_30) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar21 >> 8 & 0xff) +
                           ((int)((local_98 & 0xffff) * iVar12 + local_20 * local_30) >> 8 & 0xffffU
                           ) >> 1) << 8 |
                   (uVar21 & 0xff) +
                   ((int)((local_7c & 0xffff) * iVar12 + local_2c * local_30) >> 8 & 0xffffU) >> 1;
        iVar28 = iVar28 + iVar4;
        iVar29 = iVar29 + iVar5;
        local_90 = local_90 + iVar6;
        local_8c = local_8c + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        local_74 = local_74 + iVar10;
        local_78 = local_78 + iVar11;
        puVar33 = puVar33 + 1;
      case 5:
        uVar21 = *puVar33;
        uVar25 = *(uint *)((local_74 >> 0x12 & iVar27 * 4 |
                           (local_78 >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        local_98 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 >> 0x10);
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        local_7c = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_88 >> 0x10)
        ;
        if (0xff < (ushort)local_7c) {
          local_7c = 0xff;
        }
        iVar12 = 0x100 - local_30;
        *puVar33 = (((uVar21 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar12 + local_24 * local_30) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar21 >> 8 & 0xff) +
                           ((int)((local_98 & 0xffff) * iVar12 + local_20 * local_30) >> 8 & 0xffffU
                           ) >> 1) << 8 |
                   (uVar21 & 0xff) +
                   ((int)((local_7c & 0xffff) * iVar12 + local_2c * local_30) >> 8 & 0xffffU) >> 1;
        iVar28 = iVar28 + iVar4;
        iVar29 = iVar29 + iVar5;
        local_90 = local_90 + iVar6;
        local_8c = local_8c + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        local_74 = local_74 + iVar10;
        local_78 = local_78 + iVar11;
        puVar33 = puVar33 + 1;
      case 4:
        uVar21 = *puVar33;
        uVar25 = *(uint *)((local_74 >> 0x12 & iVar27 * 4 |
                           (local_78 >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        local_98 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 >> 0x10);
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        local_7c = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_88 >> 0x10)
        ;
        if (0xff < (ushort)local_7c) {
          local_7c = 0xff;
        }
        iVar12 = 0x100 - local_30;
        *puVar33 = (((uVar21 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar12 + local_24 * local_30) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar21 >> 8 & 0xff) +
                           ((int)((local_98 & 0xffff) * iVar12 + local_20 * local_30) >> 8 & 0xffffU
                           ) >> 1) << 8 |
                   (uVar21 & 0xff) +
                   ((int)((local_7c & 0xffff) * iVar12 + local_2c * local_30) >> 8 & 0xffffU) >> 1;
        iVar28 = iVar28 + iVar4;
        iVar29 = iVar29 + iVar5;
        local_90 = local_90 + iVar6;
        local_8c = local_8c + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        local_74 = local_74 + iVar10;
        local_78 = local_78 + iVar11;
        puVar33 = puVar33 + 1;
      case 3:
        uVar21 = *puVar33;
        uVar25 = *(uint *)((local_74 >> 0x12 & iVar27 * 4 |
                           (local_78 >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        local_98 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 >> 0x10);
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        local_7c = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_88 >> 0x10)
        ;
        if (0xff < (ushort)local_7c) {
          local_7c = 0xff;
        }
        iVar12 = 0x100 - local_30;
        *puVar33 = (((uVar21 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar12 + local_24 * local_30) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar21 >> 8 & 0xff) +
                           ((int)((local_98 & 0xffff) * iVar12 + local_20 * local_30) >> 8 & 0xffffU
                           ) >> 1) << 8 |
                   (uVar21 & 0xff) +
                   ((int)((local_7c & 0xffff) * iVar12 + local_2c * local_30) >> 8 & 0xffffU) >> 1;
        iVar28 = iVar28 + iVar4;
        iVar29 = iVar29 + iVar5;
        local_90 = local_90 + iVar6;
        local_8c = local_8c + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        local_74 = local_74 + iVar10;
        local_78 = local_78 + iVar11;
        puVar33 = puVar33 + 1;
      case 2:
        uVar21 = *puVar33;
        uVar25 = *(uint *)((local_74 >> 0x12 & iVar27 * 4 |
                           (local_78 >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
        uVar19 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        local_98 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) +
                   (local_84 >> 0x10);
        if (0xff < (ushort)local_98) {
          local_98 = 0xff;
        }
        local_7c = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_88 >> 0x10)
        ;
        if (0xff < (ushort)local_7c) {
          local_7c = 0xff;
        }
        iVar12 = 0x100 - local_30;
        *puVar33 = (((uVar21 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar12 + local_24 * local_30) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar21 >> 8 & 0xff) +
                           ((int)((local_98 & 0xffff) * iVar12 + local_20 * local_30) >> 8 & 0xffffU
                           ) >> 1) << 8 |
                   (uVar21 & 0xff) +
                   ((int)((local_7c & 0xffff) * iVar12 + local_2c * local_30) >> 8 & 0xffffU) >> 1;
        iVar28 = iVar28 + iVar4;
        iVar29 = iVar29 + iVar5;
        local_90 = local_90 + iVar6;
        local_8c = local_8c + iVar7;
        local_84 = local_84 + iVar8;
        local_88 = local_88 + iVar9;
        local_1c = local_74 + iVar10;
        local_7c = local_78 + iVar11;
        puVar33 = puVar33 + 1;
        break;
      default:
        goto switchD_00795477_default;
      }
      uVar21 = *puVar33;
      uVar31 = *(uint *)((local_1c >> 0x12 & iVar27 << 2 |
                         ((int)local_7c >> 0x14 & uVar31) << (bVar20 & 0x1f)) + iVar2);
      uVar25 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (local_8c >> 0x10);
      if (0xff < (ushort)uVar25) {
        uVar25 = 0xff;
      }
      uVar19 = ((int)((iVar29 >> 0x10 & 0xffffU) * (uVar31 >> 8 & 0xff)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar31 = ((int)((local_90 >> 0x10 & 0xffffU) * (uVar31 & 0xff)) >> 8) + (local_88 >> 0x10);
      if (0xff < (ushort)uVar31) {
        uVar31 = 0xff;
      }
      iVar27 = 0x100 - local_30;
      *puVar33 = (((uVar21 >> 0x10) +
                   ((int)((uVar25 & 0xffff) * iVar27 + local_24 * local_30) >> 8 & 0xffffU) >> 1) <<
                  8 | (uVar21 >> 8 & 0xff) +
                      ((int)((uVar19 & 0xffff) * iVar27 + local_20 * local_30) >> 8 & 0xffffU) >> 1)
                 << 8 | (uVar21 & 0xff) +
                        ((int)((uVar31 & 0xffff) * iVar27 + local_2c * local_30) >> 8 & 0xffffU) >>
                        1;
    }
  }
switchD_00795477_default:
  return;
}


