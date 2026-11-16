
/* ==== FUN_007838d0 @ 007838d0 ==== 
 * signature: undefined __thiscall FUN_007838d0(void * this, int param_1, int param_2)
 * body: 007838d0-007853e4
 */

void __thiscall FUN_007838d0(void *this,int param_1,int param_2)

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
  uint uVar16;
  int iVar17;
  byte bVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  longlong lVar31;
  longlong lVar32;
  int local_90;
  int local_8c;
  int local_88;
  uint local_84;
  int local_80;
  int local_7c;
  uint *local_78;
  uint local_74;
  uint local_3c;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_8;
  
  iVar29 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 0x10);
  uVar25 = *(uint *)((int)this + 0x14);
  uVar3 = *(undefined4 *)((int)this + 0x18);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar19 = (int)lVar32 - (int)lVar31;
  if (uVar19 != 0) {
    local_88 = *(int *)(param_1 + 0x30);
    local_8c = *(int *)(param_1 + 0x34);
    iVar30 = *(int *)(param_1 + 0x24);
    local_90 = *(int *)(param_1 + 0x38);
    iVar26 = *(int *)(param_1 + 0x28);
    iVar27 = *(int *)(param_1 + 0x2c);
    iVar4 = (*(int *)(param_2 + 0x24) - iVar30) / (int)uVar19;
    iVar5 = (*(int *)(param_2 + 0x28) - iVar26) / (int)uVar19;
    iVar6 = (*(int *)(param_2 + 0x2c) - iVar27) / (int)uVar19;
    iVar7 = (*(int *)(param_2 + 0x30) - local_88) / (int)uVar19;
    iVar8 = (*(int *)(param_2 + 0x34) - local_8c) / (int)uVar19;
    iVar9 = (*(int *)(param_2 + 0x38) - local_90) / (int)uVar19;
    local_2c = (uint)*(ushort *)((int)this + 0x1c);
    local_3c = (uint)*(ushort *)((int)this + 0x1e);
    local_30 = (uint)*(ushort *)((int)this + 0x20);
    local_28 = (uint)*(ushort *)((int)this + 0x22);
    local_78 = (uint *)(*(int *)this + (int)lVar31 * 4);
    local_14 = *(int *)(param_1 + 0x18);
    local_1c = *(int *)(param_1 + 0x1c);
    local_8 = *(int *)(param_1 + 0x20);
    iVar10 = ((*(int *)(param_2 + 0x18) - local_14) / (int)uVar19) * 8;
    iVar11 = ((*(int *)(param_2 + 0x1c) - local_1c) / (int)uVar19) * 8;
    iVar12 = ((*(int *)(param_2 + 0x20) - local_8) / (int)uVar19) * 8;
    puVar1 = local_78 + (uVar19 & 0xfffffff8);
    local_20 = local_14 / (local_8 >> 9) << 0x12;
    local_80 = local_1c / (local_8 >> 9) << 0x12;
    bVar18 = (byte)uVar3;
    if (local_78 != puVar1) {
      iVar20 = local_3c * local_2c;
      iVar21 = local_30 * local_2c;
      iVar28 = 0x100 - local_2c;
      iVar22 = local_28 * local_2c;
      local_18 = local_80;
      do {
        local_14 = local_14 + iVar10;
        local_1c = local_1c + iVar11;
        local_8 = local_8 + iVar12;
        iVar13 = (local_14 / (local_8 >> 9)) * 0x40000;
        local_80 = (local_1c / (local_8 >> 9)) * 0x40000;
        iVar14 = iVar13 - local_20 >> 3;
        iVar15 = local_80 - local_18 >> 3;
        uVar23 = *(uint *)((local_20 >> 0x12 & iVar2 << 2 |
                           (local_18 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar16 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_84 = ((int)((uVar23 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) +
                   (local_8c >> 0x10);
        if (0xff < (ushort)local_84) {
          local_84 = 0xff;
        }
        uVar23 = ((int)((uVar23 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        *local_78 = (((int)((uVar16 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                    (int)((local_84 & 0xffff) * iVar28 + iVar21) >> 8 & 0xffffU) << 8 |
                    (int)((uVar23 & 0xffff) * iVar28 + iVar22) >> 8 & 0xffffU;
        uVar23 = *(uint *)((local_20 + iVar14 >> 0x12 & iVar2 << 2 |
                           (local_18 + iVar15 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar16 = ((int)((iVar30 + iVar4 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) +
                 (local_88 + iVar7 >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_84 = ((int)((uVar23 >> 8 & 0xff) * (iVar26 + iVar5 >> 0x10 & 0xffffU)) >> 8) +
                   (local_8c + iVar8 >> 0x10);
        if (0xff < (ushort)local_84) {
          local_84 = 0xff;
        }
        uVar23 = ((int)((uVar23 & 0xff) * (iVar27 + iVar6 >> 0x10 & 0xffffU)) >> 8) +
                 (local_90 + iVar9 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        iVar26 = iVar26 + iVar5 + iVar5;
        local_78[1] = (((int)((uVar16 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                      (int)((local_84 & 0xffff) * iVar28 + iVar21) >> 8 & 0xffffU) << 8 |
                      (int)((uVar23 & 0xffff) * iVar28 + iVar22) >> 8 & 0xffffU;
        iVar30 = iVar30 + iVar4 + iVar4;
        iVar27 = iVar27 + iVar6 + iVar6;
        local_88 = local_88 + iVar7 + iVar7;
        local_8c = local_8c + iVar8 + iVar8;
        local_90 = local_90 + iVar9 + iVar9;
        iVar17 = local_20 + iVar14 + iVar14;
        iVar24 = local_18 + iVar15 + iVar15;
        uVar23 = *(uint *)((iVar17 >> 0x12 & iVar2 << 2 |
                           (iVar24 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar16 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_84 = ((int)((uVar23 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) +
                   (local_8c >> 0x10);
        if (0xff < (ushort)local_84) {
          local_84 = 0xff;
        }
        uVar23 = ((int)((uVar23 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        iVar26 = iVar26 + iVar5;
        local_78[2] = (((int)((uVar16 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                      (int)((local_84 & 0xffff) * iVar28 + iVar21) >> 8 & 0xffffU) << 8 |
                      (int)((uVar23 & 0xffff) * iVar28 + iVar22) >> 8 & 0xffffU;
        iVar30 = iVar30 + iVar4;
        iVar27 = iVar27 + iVar6;
        local_88 = local_88 + iVar7;
        local_8c = local_8c + iVar8;
        local_90 = local_90 + iVar9;
        iVar17 = iVar17 + iVar14;
        iVar24 = iVar24 + iVar15;
        uVar23 = *(uint *)((iVar17 >> 0x12 & iVar2 << 2 |
                           (iVar24 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar16 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_84 = ((int)((uVar23 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) +
                   (local_8c >> 0x10);
        if (0xff < (ushort)local_84) {
          local_84 = 0xff;
        }
        uVar23 = ((int)((uVar23 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        iVar26 = iVar26 + iVar5;
        local_78[3] = (((int)((uVar16 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                      (int)((local_84 & 0xffff) * iVar28 + iVar21) >> 8 & 0xffffU) << 8 |
                      (int)((uVar23 & 0xffff) * iVar28 + iVar22) >> 8 & 0xffffU;
        iVar30 = iVar30 + iVar4;
        iVar27 = iVar27 + iVar6;
        local_88 = local_88 + iVar7;
        local_8c = local_8c + iVar8;
        local_90 = local_90 + iVar9;
        iVar17 = iVar17 + iVar14;
        iVar24 = iVar24 + iVar15;
        uVar23 = *(uint *)((iVar17 >> 0x12 & iVar2 << 2 |
                           (iVar24 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar16 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_84 = ((int)((uVar23 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) +
                   (local_8c >> 0x10);
        if (0xff < (ushort)local_84) {
          local_84 = 0xff;
        }
        uVar23 = ((int)((uVar23 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        iVar26 = iVar26 + iVar5;
        local_78[4] = (((int)((uVar16 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                      (int)((local_84 & 0xffff) * iVar28 + iVar21) >> 8 & 0xffffU) << 8 |
                      (int)((uVar23 & 0xffff) * iVar28 + iVar22) >> 8 & 0xffffU;
        iVar30 = iVar30 + iVar4;
        iVar27 = iVar27 + iVar6;
        local_88 = local_88 + iVar7;
        local_8c = local_8c + iVar8;
        local_90 = local_90 + iVar9;
        iVar17 = iVar17 + iVar14;
        iVar24 = iVar24 + iVar15;
        uVar23 = *(uint *)((iVar17 >> 0x12 & iVar2 << 2 |
                           (iVar24 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar16 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_84 = ((int)((uVar23 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) +
                   (local_8c >> 0x10);
        if (0xff < (ushort)local_84) {
          local_84 = 0xff;
        }
        uVar23 = ((int)((uVar23 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        iVar26 = iVar26 + iVar5;
        local_78[5] = (((int)((uVar16 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                      (int)((local_84 & 0xffff) * iVar28 + iVar21) >> 8 & 0xffffU) << 8 |
                      (int)((uVar23 & 0xffff) * iVar28 + iVar22) >> 8 & 0xffffU;
        iVar30 = iVar30 + iVar4;
        iVar27 = iVar27 + iVar6;
        local_88 = local_88 + iVar7;
        local_8c = local_8c + iVar8;
        local_90 = local_90 + iVar9;
        iVar17 = iVar17 + iVar14;
        iVar24 = iVar24 + iVar15;
        uVar23 = *(uint *)((iVar17 >> 0x12 & iVar2 << 2 |
                           (iVar24 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar16 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_84 = ((int)((uVar23 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) +
                   (local_8c >> 0x10);
        if (0xff < (ushort)local_84) {
          local_84 = 0xff;
        }
        uVar23 = ((int)((uVar23 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        iVar26 = iVar26 + iVar5;
        local_78[6] = (((int)((uVar16 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                      (int)((local_84 & 0xffff) * iVar28 + iVar21) >> 8 & 0xffffU) << 8 |
                      (int)((uVar23 & 0xffff) * iVar28 + iVar22) >> 8 & 0xffffU;
        iVar30 = iVar30 + iVar4;
        iVar27 = iVar27 + iVar6;
        local_88 = local_88 + iVar7;
        local_8c = local_8c + iVar8;
        local_90 = local_90 + iVar9;
        uVar23 = *(uint *)((iVar14 + iVar17 >> 0x12 & iVar2 * 4 |
                           (iVar24 + iVar15 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar16 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_84 = ((int)((uVar23 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) +
                   (local_8c >> 0x10);
        if (0xff < (ushort)local_84) {
          local_84 = 0xff;
        }
        uVar23 = ((int)((uVar23 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        local_78[7] = (((int)((uVar16 & 0xffff) * iVar28 + iVar20) >> 8 & 0xffffU) << 8 |
                      (int)((local_84 & 0xffff) * iVar28 + iVar21) >> 8 & 0xffffU) << 8 |
                      (int)((uVar23 & 0xffff) * iVar28 + iVar22) >> 8 & 0xffffU;
        iVar30 = iVar30 + iVar4;
        iVar26 = iVar26 + iVar5;
        iVar27 = iVar27 + iVar6;
        local_88 = local_88 + iVar7;
        local_8c = local_8c + iVar8;
        local_90 = local_90 + iVar9;
        local_78 = local_78 + 8;
        local_20 = iVar13;
        local_18 = local_80;
      } while (local_78 != puVar1);
    }
    uVar19 = uVar19 & 7;
    if (uVar19 != 0) {
      local_7c = local_20;
      iVar12 = (int)(local_8 + (iVar12 >> 3) * uVar19) >> 9;
      iVar10 = (((int)((iVar10 >> 3) * uVar19 + local_14) / iVar12) * 0x40000 - local_20) /
               (int)uVar19;
      iVar11 = (((int)((iVar11 >> 3) * uVar19 + local_1c) / iVar12) * 0x40000 - local_80) /
               (int)uVar19;
      switch(uVar19) {
      case 1:
        break;
      case 7:
        uVar19 = *(uint *)((local_20 >> 0x12 & iVar2 * 4 |
                           (local_80 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar23 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar19 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar16 = ((int)((uVar19 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) +
                 (local_8c >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_74 = ((int)((uVar19 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)local_74) {
          local_74 = 0xff;
        }
        iVar12 = 0x100 - local_2c;
        iVar30 = iVar30 + iVar4;
        *local_78 = (((int)((uVar23 & 0xffff) * iVar12 + local_3c * local_2c) >> 8 & 0xffffU) << 8 |
                    (int)((uVar16 & 0xffff) * iVar12 + local_30 * local_2c) >> 8 & 0xffffU) << 8 |
                    (int)((local_74 & 0xffff) * iVar12 + local_28 * local_2c) >> 8 & 0xffffU;
        iVar26 = iVar26 + iVar5;
        local_88 = local_88 + iVar7;
        iVar27 = iVar27 + iVar6;
        local_8c = local_8c + iVar8;
        local_90 = local_90 + iVar9;
        local_7c = iVar10 + local_20;
        local_80 = iVar11 + local_80;
        local_78 = local_78 + 1;
      case 6:
        uVar19 = *(uint *)((local_7c >> 0x12 & iVar2 * 4 |
                           (local_80 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar23 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar19 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar16 = ((int)((uVar19 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) +
                 (local_8c >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_74 = ((int)((uVar19 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)local_74) {
          local_74 = 0xff;
        }
        iVar12 = 0x100 - local_2c;
        iVar30 = iVar30 + iVar4;
        *local_78 = (((int)((uVar23 & 0xffff) * iVar12 + local_3c * local_2c) >> 8 & 0xffffU) << 8 |
                    (int)((uVar16 & 0xffff) * iVar12 + local_30 * local_2c) >> 8 & 0xffffU) << 8 |
                    (int)((local_74 & 0xffff) * iVar12 + local_28 * local_2c) >> 8 & 0xffffU;
        iVar26 = iVar26 + iVar5;
        local_88 = local_88 + iVar7;
        iVar27 = iVar27 + iVar6;
        local_8c = local_8c + iVar8;
        local_90 = local_90 + iVar9;
        local_7c = local_7c + iVar10;
        local_80 = local_80 + iVar11;
        local_78 = local_78 + 1;
      case 5:
        uVar19 = *(uint *)((local_7c >> 0x12 & iVar2 * 4 |
                           (local_80 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar23 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar19 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar16 = ((int)((uVar19 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) +
                 (local_8c >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_74 = ((int)((uVar19 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)local_74) {
          local_74 = 0xff;
        }
        iVar12 = 0x100 - local_2c;
        iVar30 = iVar30 + iVar4;
        *local_78 = (((int)((uVar23 & 0xffff) * iVar12 + local_3c * local_2c) >> 8 & 0xffffU) << 8 |
                    (int)((uVar16 & 0xffff) * iVar12 + local_30 * local_2c) >> 8 & 0xffffU) << 8 |
                    (int)((local_74 & 0xffff) * iVar12 + local_28 * local_2c) >> 8 & 0xffffU;
        iVar26 = iVar26 + iVar5;
        local_88 = local_88 + iVar7;
        iVar27 = iVar27 + iVar6;
        local_8c = local_8c + iVar8;
        local_90 = local_90 + iVar9;
        local_7c = local_7c + iVar10;
        local_80 = local_80 + iVar11;
        local_78 = local_78 + 1;
      case 4:
        uVar19 = *(uint *)((local_7c >> 0x12 & iVar2 * 4 |
                           (local_80 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar23 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar19 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar16 = ((int)((uVar19 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) +
                 (local_8c >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_74 = ((int)((uVar19 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)local_74) {
          local_74 = 0xff;
        }
        iVar12 = 0x100 - local_2c;
        iVar30 = iVar30 + iVar4;
        *local_78 = (((int)((uVar23 & 0xffff) * iVar12 + local_3c * local_2c) >> 8 & 0xffffU) << 8 |
                    (int)((uVar16 & 0xffff) * iVar12 + local_30 * local_2c) >> 8 & 0xffffU) << 8 |
                    (int)((local_74 & 0xffff) * iVar12 + local_28 * local_2c) >> 8 & 0xffffU;
        iVar26 = iVar26 + iVar5;
        local_88 = local_88 + iVar7;
        iVar27 = iVar27 + iVar6;
        local_8c = local_8c + iVar8;
        local_90 = local_90 + iVar9;
        local_7c = local_7c + iVar10;
        local_80 = local_80 + iVar11;
        local_78 = local_78 + 1;
      case 3:
        uVar19 = *(uint *)((local_7c >> 0x12 & iVar2 * 4 |
                           (local_80 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar23 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar19 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar16 = ((int)((uVar19 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) +
                 (local_8c >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_74 = ((int)((uVar19 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)local_74) {
          local_74 = 0xff;
        }
        iVar12 = 0x100 - local_2c;
        iVar30 = iVar30 + iVar4;
        *local_78 = (((int)((uVar23 & 0xffff) * iVar12 + local_3c * local_2c) >> 8 & 0xffffU) << 8 |
                    (int)((uVar16 & 0xffff) * iVar12 + local_30 * local_2c) >> 8 & 0xffffU) << 8 |
                    (int)((local_74 & 0xffff) * iVar12 + local_28 * local_2c) >> 8 & 0xffffU;
        iVar26 = iVar26 + iVar5;
        local_88 = local_88 + iVar7;
        iVar27 = iVar27 + iVar6;
        local_8c = local_8c + iVar8;
        local_90 = local_90 + iVar9;
        local_7c = local_7c + iVar10;
        local_80 = local_80 + iVar11;
        local_78 = local_78 + 1;
      case 2:
        uVar19 = *(uint *)((local_7c >> 0x12 & iVar2 * 4 |
                           (local_80 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
        uVar23 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar19 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar16 = ((int)((uVar19 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) +
                 (local_8c >> 0x10);
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_74 = ((int)((uVar19 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)local_74) {
          local_74 = 0xff;
        }
        iVar12 = 0x100 - local_2c;
        iVar26 = iVar26 + iVar5;
        *local_78 = (((int)((uVar23 & 0xffff) * iVar12 + local_3c * local_2c) >> 8 & 0xffffU) << 8 |
                    (int)((uVar16 & 0xffff) * iVar12 + local_30 * local_2c) >> 8 & 0xffffU) << 8 |
                    (int)((local_74 & 0xffff) * iVar12 + local_28 * local_2c) >> 8 & 0xffffU;
        iVar27 = iVar27 + iVar6;
        iVar30 = iVar30 + iVar4;
        local_8c = local_8c + iVar8;
        local_88 = local_88 + iVar7;
        local_90 = local_90 + iVar9;
        local_20 = local_7c + iVar10;
        local_80 = local_80 + iVar11;
        local_78 = local_78 + 1;
        break;
      default:
        goto switchD_00784853_default;
      }
      uVar25 = *(uint *)((local_20 >> 0x12 & iVar2 << 2 |
                         (local_80 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar29);
      uVar19 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_88 >> 0x10);
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar23 = ((int)((uVar25 >> 8 & 0xff) * (iVar26 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      uVar25 = ((int)((uVar25 & 0xff) * (iVar27 >> 0x10 & 0xffffU)) >> 8) + (local_90 >> 0x10);
      if (0xff < (ushort)uVar25) {
        uVar25 = 0xff;
      }
      iVar29 = 0x100 - local_2c;
      *local_78 = (((int)((uVar19 & 0xffff) * iVar29 + local_3c * local_2c) >> 8 & 0xffffU) << 8 |
                  (int)((uVar23 & 0xffff) * iVar29 + local_30 * local_2c) >> 8 & 0xffffU) << 8 |
                  (int)((uVar25 & 0xffff) * iVar29 + local_28 * local_2c) >> 8 & 0xffffU;
    }
  }
switchD_00784853_default:
  return;
}


