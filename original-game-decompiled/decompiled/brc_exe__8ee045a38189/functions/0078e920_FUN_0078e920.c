
/* ==== FUN_0078e920 @ 0078e920 ==== 
 * signature: undefined __thiscall FUN_0078e920(void * this, int param_1, int param_2)
 * body: 0078e920-0078fd72
 */

void __thiscall FUN_0078e920(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint *puVar30;
  uint *puVar31;
  longlong lVar32;
  longlong lVar33;
  uint local_68;
  int local_64;
  int local_60;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_28;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  void *local_4;
  
  iVar7 = *(int *)((int)this + 0xc);
  iVar8 = *(int *)((int)this + 0x10);
  uVar9 = *(uint *)((int)this + 0x14);
  uVar10 = *(undefined4 *)((int)this + 0x18);
  local_4 = this;
  lVar32 = __ftol();
  lVar33 = __ftol();
  local_8 = (int)lVar33 - (int)lVar32;
  if (local_8 != 0) {
    local_64 = CONCAT22(local_64._2_2_,*(undefined2 *)((int)this + 0x1e));
    uVar2 = *(ushort *)((int)this + 0x22);
    local_60 = CONCAT22(local_60._2_2_,*(undefined2 *)((int)this + 0x1c));
    uVar3 = *(ushort *)((int)this + 0x20);
    local_40 = CONCAT22(local_40._2_2_,uVar2);
    uVar4 = *(ushort *)((int)this + 0x26);
    local_68 = (uint)uVar3;
    uVar5 = *(ushort *)((int)this + 0x24);
    local_48 = CONCAT22(local_48._2_2_,uVar4);
    local_44 = CONCAT22(local_44._2_2_,uVar5);
    uVar6 = *(ushort *)((int)this + 0x28);
    local_4c = CONCAT22(local_4c._2_2_,uVar6);
    local_30 = *(int *)(param_1 + 0x18);
    puVar31 = (uint *)(*(int *)this + (int)lVar32 * 4);
    local_38 = *(int *)(param_1 + 0x1c);
    local_28 = *(int *)(param_1 + 0x20);
    iVar12 = ((*(int *)(param_2 + 0x18) - local_30) / (int)local_8) * 8;
    iVar13 = ((*(int *)(param_2 + 0x1c) - local_38) / (int)local_8) * 8;
    puVar1 = puVar31 + (local_8 & 0xfffffff8);
    iVar28 = ((*(int *)(param_2 + 0x20) - local_28) / (int)local_8) * 8;
    local_3c = local_30 / (local_28 >> 9) << 0x12;
    iVar14 = local_38 / (local_28 >> 9) << 0x12;
    bVar19 = (byte)uVar10;
    if (puVar31 != puVar1) {
      uVar24 = (uint)uVar2;
      iVar20 = uVar5 * uVar24;
      iVar21 = uVar4 * uVar24;
      iVar29 = 0x100 - uVar24;
      iVar22 = uVar6 * uVar24;
      puVar30 = puVar31;
      local_34 = iVar14;
      do {
        local_30 = local_30 + iVar12;
        local_38 = local_38 + iVar13;
        local_28 = local_28 + iVar28;
        iVar15 = (local_30 / (local_28 >> 9)) * 0x40000;
        iVar14 = (local_38 / (local_28 >> 9)) * 0x40000;
        iVar16 = iVar15 - local_3c >> 3;
        iVar17 = iVar14 - local_34 >> 3;
        uVar24 = *puVar30;
        uVar23 = *(uint *)((iVar8 * 4 & local_3c >> 0x12 |
                           (local_34 >> 0x14 & uVar9) << (bVar19 & 0x1f)) + iVar7);
        uVar18 = (uVar23 >> 0x10) + local_60;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar25 = (uVar23 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar23 = (uVar23 & 0xff) + local_68;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        *puVar30 = (((uVar24 >> 0x10) + ((int)((uVar18 & 0xffff) * iVar29 + iVar20) >> 8 & 0xffffU)
                    >> 1) << 8 |
                   (uVar24 >> 8 & 0xff) +
                   ((int)((uVar25 & 0xffff) * iVar29 + iVar21) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar24 & 0xff) + ((int)((uVar23 & 0xffff) * iVar29 + iVar22) >> 8 & 0xffffU) >>
                   1;
        uVar24 = *(uint *)((iVar8 * 4 & local_3c + iVar16 >> 0x12 |
                           (local_34 + iVar17 >> 0x14 & uVar9) << (bVar19 & 0x1f)) + iVar7);
        uVar23 = puVar30[1];
        uVar18 = (uVar24 >> 0x10) + local_60;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar25 = (uVar24 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar24 = (uVar24 & 0xff) + local_68;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        puVar30[1] = (((uVar23 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar29 + iVar20) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar23 >> 8 & 0xff) +
                     ((int)((uVar25 & 0xffff) * iVar29 + iVar21) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar23 & 0xff) + ((int)((uVar24 & 0xffff) * iVar29 + iVar22) >> 8 & 0xffffU)
                     >> 1;
        iVar26 = local_3c + iVar16 + iVar16;
        iVar27 = local_34 + iVar17 + iVar17;
        uVar24 = *(uint *)((iVar8 * 4 & iVar26 >> 0x12 | (iVar27 >> 0x14 & uVar9) << (bVar19 & 0x1f)
                           ) + iVar7);
        uVar23 = puVar30[2];
        uVar18 = (uVar24 >> 0x10) + local_60;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar25 = (uVar24 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar24 = (uVar24 & 0xff) + local_68;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        puVar30[2] = (((uVar23 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar29 + iVar20) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar23 >> 8 & 0xff) +
                     ((int)((uVar25 & 0xffff) * iVar29 + iVar21) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar23 & 0xff) + ((int)((uVar24 & 0xffff) * iVar29 + iVar22) >> 8 & 0xffffU)
                     >> 1;
        iVar26 = iVar26 + iVar16;
        iVar27 = iVar27 + iVar17;
        uVar24 = *(uint *)((iVar8 * 4 & iVar26 >> 0x12 | (iVar27 >> 0x14 & uVar9) << (bVar19 & 0x1f)
                           ) + iVar7);
        uVar23 = puVar30[3];
        uVar18 = (uVar24 >> 0x10) + local_60;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar25 = (uVar24 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar24 = (uVar24 & 0xff) + local_68;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        puVar30[3] = (((uVar23 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar29 + iVar20) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar23 >> 8 & 0xff) +
                     ((int)((uVar25 & 0xffff) * iVar29 + iVar21) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar23 & 0xff) + ((int)((uVar24 & 0xffff) * iVar29 + iVar22) >> 8 & 0xffffU)
                     >> 1;
        iVar26 = iVar26 + iVar16;
        iVar27 = iVar27 + iVar17;
        uVar24 = *(uint *)((iVar8 * 4 & iVar26 >> 0x12 | (iVar27 >> 0x14 & uVar9) << (bVar19 & 0x1f)
                           ) + iVar7);
        uVar23 = puVar30[4];
        uVar18 = (uVar24 >> 0x10) + local_60;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar25 = (uVar24 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar24 = (uVar24 & 0xff) + local_68;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        puVar30[4] = (((uVar23 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar29 + iVar20) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar23 >> 8 & 0xff) +
                     ((int)((uVar25 & 0xffff) * iVar29 + iVar21) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar23 & 0xff) + ((int)((uVar24 & 0xffff) * iVar29 + iVar22) >> 8 & 0xffffU)
                     >> 1;
        iVar26 = iVar26 + iVar16;
        iVar27 = iVar27 + iVar17;
        uVar24 = *(uint *)((iVar8 * 4 & iVar26 >> 0x12 | (iVar27 >> 0x14 & uVar9) << (bVar19 & 0x1f)
                           ) + iVar7);
        uVar23 = puVar30[5];
        uVar18 = (uVar24 >> 0x10) + local_60;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar25 = (uVar24 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar24 = (uVar24 & 0xff) + local_68;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        puVar30[5] = (((uVar23 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar29 + iVar20) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar23 >> 8 & 0xff) +
                     ((int)((uVar25 & 0xffff) * iVar29 + iVar21) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar23 & 0xff) + ((int)((uVar24 & 0xffff) * iVar29 + iVar22) >> 8 & 0xffffU)
                     >> 1;
        iVar26 = iVar26 + iVar16;
        iVar27 = iVar27 + iVar17;
        uVar24 = *(uint *)((iVar8 * 4 & iVar26 >> 0x12 | (iVar27 >> 0x14 & uVar9) << (bVar19 & 0x1f)
                           ) + iVar7);
        uVar23 = puVar30[6];
        uVar18 = (uVar24 >> 0x10) + local_60;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar25 = (uVar24 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar24 = (uVar24 & 0xff) + local_68;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        local_10 = (int)((uVar24 & 0xffff) * iVar29 + iVar22) >> 8;
        local_c = uVar23 >> 8 & 0xff;
        puVar30[6] = (((uVar23 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar29 + iVar20) >> 8 & 0xffffU) >> 1) << 8 |
                     local_c + ((int)((uVar25 & 0xffff) * iVar29 + iVar21) >> 8 & 0xffffU) >> 1) <<
                     8 | (uVar23 & 0xff) + (local_10 & 0xffff) >> 1;
        uVar24 = puVar30[7];
        uVar23 = *(uint *)((iVar16 + iVar26 >> 0x12 & iVar8 * 4 |
                           (iVar17 + iVar27 >> 0x14 & uVar9) << (bVar19 & 0x1f)) + iVar7);
        uVar18 = (uVar23 >> 0x10) + local_60;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar25 = (uVar23 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar23 = (uVar23 & 0xff) + local_68;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        puVar31 = puVar30 + 8;
        puVar30[7] = (((uVar24 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar29 + iVar20) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar24 >> 8 & 0xff) +
                     ((int)((uVar25 & 0xffff) * iVar29 + iVar21) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar24 & 0xff) + ((int)((uVar23 & 0xffff) * iVar29 + iVar22) >> 8 & 0xffffU)
                     >> 1;
        puVar30 = puVar31;
        local_3c = iVar15;
        local_34 = iVar14;
      } while (puVar31 != puVar1);
    }
    uVar24 = local_8 & 7;
    if (uVar24 != 0) {
      iVar28 = (int)(local_28 + (iVar28 >> 3) * uVar24) >> 9;
      iVar12 = (((int)((iVar12 >> 3) * uVar24 + local_30) / iVar28) * 0x40000 - local_3c) /
               (int)uVar24;
      iVar13 = (((int)((iVar13 >> 3) * uVar24 + local_38) / iVar28) * 0x40000 - iVar14) /
               (int)uVar24;
      switch(uVar24) {
      case 7:
        uVar24 = *(uint *)((iVar8 * 4 & local_3c >> 0x12 |
                           (iVar14 >> 0x14 & uVar9) << (bVar19 & 0x1f)) + iVar7);
        uVar23 = *puVar31;
        uVar18 = (uVar24 >> 0x10) + local_60;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar25 = (uVar24 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar24 = (uVar24 & 0xff) + local_68;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar11 = (uint)uVar2;
        iVar28 = 0x100 - uVar11;
        *puVar31 = (((uVar23 >> 0x10) +
                     ((int)((uVar18 & 0xffff) * iVar28 + uVar5 * uVar11) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar23 >> 8 & 0xff) +
                     ((int)((uVar25 & 0xffff) * iVar28 + uVar4 * uVar11) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar23 & 0xff) +
                     ((int)((uVar24 & 0xffff) * iVar28 + uVar6 * uVar11) >> 8 & 0xffffU) >> 1;
        local_3c = iVar12 + local_3c;
        puVar31 = puVar31 + 1;
        iVar14 = iVar13 + iVar14;
      case 6:
        uVar24 = *puVar31;
        uVar23 = *(uint *)((iVar8 * 4 & local_3c >> 0x12 |
                           (iVar14 >> 0x14 & uVar9) << (bVar19 & 0x1f)) + iVar7);
        uVar18 = (uVar23 >> 0x10) + local_60;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_14 = (uVar23 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)local_14) {
          local_14 = 0xff;
        }
        uVar23 = (uVar23 & 0xff) + local_68;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar25 = (uint)uVar2;
        iVar28 = 0x100 - uVar25;
        local_3c = local_3c + iVar12;
        *puVar31 = (((uVar24 >> 0x10) +
                     ((int)((uVar18 & 0xffff) * iVar28 + uVar5 * uVar25) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar24 >> 8 & 0xff) +
                     ((int)((local_14 & 0xffff) * iVar28 + uVar4 * uVar25) >> 8 & 0xffffU) >> 1) <<
                   8 | (uVar24 & 0xff) +
                       ((int)((uVar23 & 0xffff) * iVar28 + uVar6 * uVar25) >> 8 & 0xffffU) >> 1;
        iVar14 = iVar14 + iVar13;
        puVar31 = puVar31 + 1;
      case 5:
        uVar24 = *puVar31;
        uVar23 = *(uint *)((iVar8 * 4 & local_3c >> 0x12 |
                           (iVar14 >> 0x14 & uVar9) << (bVar19 & 0x1f)) + iVar7);
        uVar18 = (uVar23 >> 0x10) + local_60;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_14 = (uVar23 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)local_14) {
          local_14 = 0xff;
        }
        uVar23 = (uVar23 & 0xff) + local_68;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar25 = (uint)uVar2;
        iVar28 = 0x100 - uVar25;
        local_3c = local_3c + iVar12;
        *puVar31 = (((uVar24 >> 0x10) +
                     ((int)((uVar18 & 0xffff) * iVar28 + uVar5 * uVar25) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar24 >> 8 & 0xff) +
                     ((int)((local_14 & 0xffff) * iVar28 + uVar4 * uVar25) >> 8 & 0xffffU) >> 1) <<
                   8 | (uVar24 & 0xff) +
                       ((int)((uVar23 & 0xffff) * iVar28 + uVar6 * uVar25) >> 8 & 0xffffU) >> 1;
        iVar14 = iVar14 + iVar13;
        puVar31 = puVar31 + 1;
      case 4:
        uVar24 = *puVar31;
        uVar23 = *(uint *)((iVar8 * 4 & local_3c >> 0x12 |
                           (iVar14 >> 0x14 & uVar9) << (bVar19 & 0x1f)) + iVar7);
        uVar18 = (uVar23 >> 0x10) + local_60;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_14 = (uVar23 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)local_14) {
          local_14 = 0xff;
        }
        uVar23 = (uVar23 & 0xff) + local_68;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar25 = (uint)uVar2;
        iVar28 = 0x100 - uVar25;
        local_3c = local_3c + iVar12;
        *puVar31 = (((uVar24 >> 0x10) +
                     ((int)((uVar18 & 0xffff) * iVar28 + uVar5 * uVar25) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar24 >> 8 & 0xff) +
                     ((int)((local_14 & 0xffff) * iVar28 + uVar4 * uVar25) >> 8 & 0xffffU) >> 1) <<
                   8 | (uVar24 & 0xff) +
                       ((int)((uVar23 & 0xffff) * iVar28 + uVar6 * uVar25) >> 8 & 0xffffU) >> 1;
        iVar14 = iVar14 + iVar13;
        puVar31 = puVar31 + 1;
      case 3:
        uVar24 = *puVar31;
        uVar23 = *(uint *)((iVar8 * 4 & local_3c >> 0x12 |
                           (iVar14 >> 0x14 & uVar9) << (bVar19 & 0x1f)) + iVar7);
        uVar18 = (uVar23 >> 0x10) + local_60;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_14 = (uVar23 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)local_14) {
          local_14 = 0xff;
        }
        uVar23 = (uVar23 & 0xff) + local_68;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar25 = (uint)uVar2;
        iVar28 = 0x100 - uVar25;
        local_3c = local_3c + iVar12;
        *puVar31 = (((uVar24 >> 0x10) +
                     ((int)((uVar18 & 0xffff) * iVar28 + uVar5 * uVar25) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar24 >> 8 & 0xff) +
                     ((int)((local_14 & 0xffff) * iVar28 + uVar4 * uVar25) >> 8 & 0xffffU) >> 1) <<
                   8 | (uVar24 & 0xff) +
                       ((int)((uVar23 & 0xffff) * iVar28 + uVar6 * uVar25) >> 8 & 0xffffU) >> 1;
        iVar14 = iVar14 + iVar13;
        puVar31 = puVar31 + 1;
      case 2:
        local_8 = *puVar31;
        uVar24 = *(uint *)((iVar8 * 4 & local_3c >> 0x12 |
                           (iVar14 >> 0x14 & uVar9) << (bVar19 & 0x1f)) + iVar7);
        uVar23 = (uVar24 >> 0x10) + local_60;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        local_14 = (uVar24 >> 8 & 0xff) + local_64;
        if (0xff < (ushort)local_14) {
          local_14 = 0xff;
        }
        local_68 = (uVar24 & 0xff) + local_68;
        if (0xff < (ushort)local_68) {
          local_68 = 0xff;
        }
        uVar24 = (uint)uVar2;
        iVar28 = 0x100 - uVar24;
        local_c = (int)((uVar23 & 0xffff) * iVar28 + uVar5 * uVar24) >> 8;
        local_10 = (int)((local_68 & 0xffff) * iVar28 + uVar6 * uVar24) >> 8;
        local_3c = local_3c + iVar12;
        *puVar31 = (((local_8 >> 0x10) + (local_c & 0xffff) >> 1) << 8 |
                   (local_8 >> 8 & 0xff) +
                   ((int)((local_14 & 0xffff) * iVar28 + uVar4 * uVar24) >> 8 & 0xffffU) >> 1) << 8
                   | (local_8 & 0xff) + (local_10 & 0xffff) >> 1;
        iVar14 = iVar14 + iVar13;
        puVar31 = puVar31 + 1;
      case 1:
        local_14 = *(uint *)((iVar8 * 4 & local_3c >> 0x12 |
                             (iVar14 >> 0x14 & uVar9) << (bVar19 & 0x1f)) + iVar7);
        FUN_0078fd90(&local_14,local_60,local_64,uVar3,*puVar31,local_40,local_44,local_48,local_4c)
        ;
        *puVar31 = local_14;
      }
    }
  }
  return;
}


