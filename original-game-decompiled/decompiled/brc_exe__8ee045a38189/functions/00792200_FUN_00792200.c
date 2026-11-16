
/* ==== FUN_00792200 @ 00792200 ==== 
 * signature: undefined __thiscall FUN_00792200(void * this, int param_1, int param_2)
 * body: 00792200-00793858
 */

void __thiscall FUN_00792200(void *this,int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint *puVar27;
  uint *puVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_94;
  uint local_8c;
  uint local_88;
  int local_7c;
  int local_74;
  int local_6c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  uint *local_8;
  int local_4;
  
  iVar8 = *(int *)((int)this + 0xc);
  iVar9 = *(int *)((int)this + 0x10);
  uVar10 = *(uint *)((int)this + 0x14);
  uVar11 = *(undefined4 *)((int)this + 0x18);
  local_c = this;
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar24 = (int)lVar30 - (int)lVar29;
  if (uVar24 != 0) {
    uVar1 = *(ushort *)((int)this + 0x1c);
    uVar2 = *(ushort *)((int)this + 0x20);
    uVar3 = *(ushort *)((int)this + 0x1e);
    local_34 = CONCAT22(local_34._2_2_,uVar1);
    local_38 = CONCAT22(local_38._2_2_,uVar2);
    local_40 = CONCAT22(local_40._2_2_,uVar3);
    local_7c = CONCAT22(local_7c._2_2_,*(undefined2 *)((int)this + 0x22));
    uVar4 = *(ushort *)((int)this + 0x28);
    local_74 = CONCAT22(local_74._2_2_,*(undefined2 *)((int)this + 0x26));
    uVar5 = *(ushort *)((int)this + 0x2c);
    local_6c = CONCAT22(local_6c._2_2_,*(undefined2 *)((int)this + 0x24));
    uVar6 = *(ushort *)((int)this + 0x2a);
    local_50 = CONCAT22(local_50._2_2_,uVar4);
    uVar7 = *(ushort *)((int)this + 0x2e);
    local_24 = CONCAT22(local_24._2_2_,uVar5);
    local_18 = *(int *)(param_1 + 0x1c);
    local_28 = CONCAT22(local_28._2_2_,uVar6);
    local_3c = CONCAT22(local_3c._2_2_,uVar7);
    local_58 = *(uint *)(param_1 + 0x18);
    iVar18 = *(int *)(param_1 + 0x20);
    puVar28 = (uint *)(*(int *)this + (int)lVar29 * 4);
    local_14 = ((int)(*(int *)(param_2 + 0x18) - local_58) / (int)uVar24) * 8;
    local_54 = ((*(int *)(param_2 + 0x1c) - local_18) / (int)uVar24) * 8;
    local_8 = puVar28 + (uVar24 & 0xfffffff8);
    local_4 = ((*(int *)(param_2 + 0x20) - iVar18) / (int)uVar24) * 8;
    local_20 = (int)local_58 / (iVar18 >> 9) << 0x12;
    iVar12 = local_18 / (iVar18 >> 9) << 0x12;
    bVar17 = (byte)uVar11;
    if (puVar28 != local_8) {
      uVar26 = (uint)uVar1;
      local_48 = (uint)uVar3;
      local_2c = (uint)uVar2;
      uVar20 = (uint)uVar4;
      local_30 = uVar6 * uVar20;
      iVar25 = 0x100 - uVar20;
      local_4c = uVar5 * uVar20;
      local_44 = uVar7 * uVar20;
      puVar27 = puVar28;
      local_1c = iVar12;
      do {
        local_58 = local_58 + local_14;
        iVar18 = iVar18 + local_4;
        local_18 = local_18 + local_54;
        iVar13 = ((int)local_58 / (iVar18 >> 9)) * 0x40000;
        iVar12 = (local_18 / (iVar18 >> 9)) * 0x40000;
        iVar14 = iVar13 - local_20 >> 3;
        iVar15 = iVar12 - local_1c >> 3;
        uVar20 = *puVar27;
        uVar21 = *(uint *)((iVar9 * 4 & local_20 >> 0x12 |
                           (local_1c >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        uVar19 = ((int)((uVar21 >> 0x10) * uVar26) >> 8) + local_7c;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        uVar21 = ((int)((uVar21 & 0xff) * local_2c) >> 8) + local_74;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        *puVar27 = (((uVar20 >> 0x10) +
                     ((int)((uVar19 & 0xffff) * iVar25 + local_30) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar20 >> 8 & 0xff) +
                   ((int)((uVar16 & 0xffff) * iVar25 + local_4c) >> 8 & 0xffffU) >> 1) << 8 |
                   (uVar20 & 0xff) + ((int)((uVar21 & 0xffff) * iVar25 + local_44) >> 8 & 0xffffU)
                   >> 1;
        uVar20 = puVar27[1];
        uVar21 = *(uint *)((iVar9 * 4 & local_20 + iVar14 >> 0x12 |
                           (local_1c + iVar15 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        uVar19 = ((int)((uVar21 >> 0x10) * uVar26) >> 8) + local_7c;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        uVar21 = ((int)((uVar21 & 0xff) * local_2c) >> 8) + local_74;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        iVar23 = local_1c + iVar15 + iVar15;
        iVar22 = local_20 + iVar14 + iVar14;
        puVar27[1] = (((uVar20 >> 0x10) +
                       ((int)((uVar19 & 0xffff) * iVar25 + local_30) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar20 >> 8 & 0xff) +
                     ((int)((uVar16 & 0xffff) * iVar25 + local_4c) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar20 & 0xff) + ((int)((uVar21 & 0xffff) * iVar25 + local_44) >> 8 & 0xffffU)
                     >> 1;
        uVar20 = puVar27[2];
        uVar21 = *(uint *)((iVar9 * 4 & iVar22 >> 0x12 |
                           (iVar23 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        uVar19 = ((int)((uVar21 >> 0x10) * uVar26) >> 8) + local_7c;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        uVar21 = ((int)((uVar21 & 0xff) * local_2c) >> 8) + local_74;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        iVar23 = iVar23 + iVar15;
        iVar22 = iVar22 + iVar14;
        puVar27[2] = (((uVar20 >> 0x10) +
                       ((int)((uVar19 & 0xffff) * iVar25 + local_30) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar20 >> 8 & 0xff) +
                     ((int)((uVar16 & 0xffff) * iVar25 + local_4c) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar20 & 0xff) + ((int)((uVar21 & 0xffff) * iVar25 + local_44) >> 8 & 0xffffU)
                     >> 1;
        uVar20 = puVar27[3];
        uVar21 = *(uint *)((iVar9 * 4 & iVar22 >> 0x12 |
                           (iVar23 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        uVar19 = ((int)((uVar21 >> 0x10) * uVar26) >> 8) + local_7c;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        uVar21 = ((int)((uVar21 & 0xff) * local_2c) >> 8) + local_74;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        iVar23 = iVar23 + iVar15;
        iVar22 = iVar22 + iVar14;
        puVar27[3] = (((uVar20 >> 0x10) +
                       ((int)((uVar19 & 0xffff) * iVar25 + local_30) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar20 >> 8 & 0xff) +
                     ((int)((uVar16 & 0xffff) * iVar25 + local_4c) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar20 & 0xff) + ((int)((uVar21 & 0xffff) * iVar25 + local_44) >> 8 & 0xffffU)
                     >> 1;
        uVar20 = puVar27[4];
        uVar21 = *(uint *)((iVar9 * 4 & iVar22 >> 0x12 |
                           (iVar23 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        uVar19 = ((int)((uVar21 >> 0x10) * uVar26) >> 8) + local_7c;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        uVar21 = ((int)((uVar21 & 0xff) * local_2c) >> 8) + local_74;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        iVar23 = iVar23 + iVar15;
        iVar22 = iVar22 + iVar14;
        puVar27[4] = (((uVar20 >> 0x10) +
                       ((int)((uVar19 & 0xffff) * iVar25 + local_30) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar20 >> 8 & 0xff) +
                     ((int)((uVar16 & 0xffff) * iVar25 + local_4c) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar20 & 0xff) + ((int)((uVar21 & 0xffff) * iVar25 + local_44) >> 8 & 0xffffU)
                     >> 1;
        uVar20 = puVar27[5];
        uVar21 = *(uint *)((iVar9 * 4 & iVar22 >> 0x12 |
                           (iVar23 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        uVar19 = ((int)((uVar21 >> 0x10) * uVar26) >> 8) + local_7c;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        uVar21 = ((int)((uVar21 & 0xff) * local_2c) >> 8) + local_74;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        iVar23 = iVar23 + iVar15;
        iVar22 = iVar22 + iVar14;
        puVar27[5] = (((uVar20 >> 0x10) +
                       ((int)((uVar19 & 0xffff) * iVar25 + local_30) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar20 >> 8 & 0xff) +
                     ((int)((uVar16 & 0xffff) * iVar25 + local_4c) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar20 & 0xff) + ((int)((uVar21 & 0xffff) * iVar25 + local_44) >> 8 & 0xffffU)
                     >> 1;
        uVar20 = *(uint *)((iVar9 * 4 & iVar22 >> 0x12 |
                           (iVar23 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        uVar21 = puVar27[6];
        local_94 = ((int)((uVar20 >> 0x10) * uVar26) >> 8) + local_7c;
        if (0xff < (ushort)local_94) {
          local_94 = 0xff;
        }
        uVar19 = ((int)((uVar20 >> 8 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        local_88 = ((int)((uVar20 & 0xff) * local_2c) >> 8) + local_74;
        if (0xff < (ushort)local_88) {
          local_88 = 0xff;
        }
        puVar27[6] = (((uVar21 >> 0x10) +
                       ((int)((local_94 & 0xffff) * iVar25 + local_30) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar21 >> 8 & 0xff) +
                     ((int)((uVar19 & 0xffff) * iVar25 + local_4c) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar21 & 0xff) +
                     ((int)((local_88 & 0xffff) * iVar25 + local_44) >> 8 & 0xffffU) >> 1;
        uVar20 = puVar27[7];
        uVar21 = *(uint *)((iVar14 + iVar22 >> 0x12 & iVar9 * 4 |
                           (iVar15 + iVar23 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        uVar19 = ((int)((uVar21 >> 0x10) * uVar26) >> 8) + local_7c;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        uVar21 = ((int)((uVar21 & 0xff) * local_2c) >> 8) + local_74;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        puVar28 = puVar27 + 8;
        puVar27[7] = (((uVar20 >> 0x10) +
                       ((int)((uVar19 & 0xffff) * iVar25 + local_30) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar20 >> 8 & 0xff) +
                     ((int)((uVar16 & 0xffff) * iVar25 + local_4c) >> 8 & 0xffffU) >> 1) << 8 |
                     (uVar20 & 0xff) + ((int)((uVar21 & 0xffff) * iVar25 + local_44) >> 8 & 0xffffU)
                     >> 1;
        puVar27 = puVar28;
        local_20 = iVar13;
        local_1c = iVar12;
        local_10 = iVar18;
      } while (puVar28 != local_8);
    }
    uVar24 = uVar24 & 7;
    if (uVar24 != 0) {
      iVar18 = (int)(iVar18 + (local_4 >> 3) * uVar24) >> 9;
      iVar25 = (((int)((local_14 >> 3) * uVar24 + local_58) / iVar18) * 0x40000 - local_20) /
               (int)uVar24;
      iVar13 = (((int)(((int)local_54 >> 3) * uVar24 + local_18) / iVar18) * 0x40000 - iVar12) /
               (int)uVar24;
      iVar18 = local_20;
      local_1c = iVar12;
      switch(uVar24) {
      case 7:
        uVar24 = *puVar28;
        uVar26 = *(uint *)((iVar9 * 4 & local_20 >> 0x12 |
                           (iVar12 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        uVar20 = ((int)((uVar26 >> 0x10) * (uint)uVar1) >> 8) + local_7c;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar21 = ((int)((uVar26 >> 8 & 0xff) * (uint)uVar3) >> 8) + local_6c;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        uVar26 = ((int)((uVar26 & 0xff) * (uint)uVar2) >> 8) + local_74;
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        uVar19 = (uint)uVar4;
        iVar14 = 0x100 - uVar19;
        iVar18 = iVar25 + local_20;
        *puVar28 = (((uVar24 >> 0x10) +
                     ((int)((uVar20 & 0xffff) * iVar14 + uVar6 * uVar19) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar24 >> 8 & 0xff) +
                     ((int)((uVar21 & 0xffff) * iVar14 + uVar5 * uVar19) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar24 & 0xff) +
                     ((int)((uVar26 & 0xffff) * iVar14 + uVar7 * uVar19) >> 8 & 0xffffU) >> 1;
        puVar28 = puVar28 + 1;
        iVar12 = iVar13 + iVar12;
      case 6:
        uVar24 = *(uint *)((iVar9 * 4 & iVar18 >> 0x12 |
                           (iVar12 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        uVar26 = *puVar28;
        uVar20 = ((int)((uVar24 >> 0x10) * (uint)uVar1) >> 8) + local_7c;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar21 = ((int)((uVar24 >> 8 & 0xff) * (uint)uVar3) >> 8) + local_6c;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        local_8c = ((int)((uVar24 & 0xff) * (uint)uVar2) >> 8) + local_74;
        if (0xff < (ushort)local_8c) {
          local_8c = 0xff;
        }
        uVar24 = (uint)uVar4;
        iVar14 = 0x100 - uVar24;
        *puVar28 = (((uVar26 >> 0x10) +
                     ((int)((uVar20 & 0xffff) * iVar14 + uVar6 * uVar24) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar26 >> 8 & 0xff) +
                     ((int)((uVar21 & 0xffff) * iVar14 + uVar5 * uVar24) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar26 & 0xff) +
                     ((int)((local_8c & 0xffff) * iVar14 + uVar7 * uVar24) >> 8 & 0xffffU) >> 1;
        iVar18 = iVar18 + iVar25;
        iVar12 = iVar12 + iVar13;
        puVar28 = puVar28 + 1;
      case 5:
        uVar24 = *puVar28;
        uVar26 = *(uint *)((iVar9 * 4 & iVar18 >> 0x12 |
                           (iVar12 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        uVar20 = ((int)((uVar26 >> 0x10) * (uint)uVar1) >> 8) + local_7c;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar21 = ((int)((uVar26 >> 8 & 0xff) * (uint)uVar3) >> 8) + local_6c;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        local_8c = ((int)((uVar26 & 0xff) * (uint)uVar2) >> 8) + local_74;
        if (0xff < (ushort)local_8c) {
          local_8c = 0xff;
        }
        uVar26 = (uint)uVar4;
        iVar14 = 0x100 - uVar26;
        *puVar28 = (((uVar24 >> 0x10) +
                     ((int)((uVar20 & 0xffff) * iVar14 + uVar6 * uVar26) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar24 >> 8 & 0xff) +
                     ((int)((uVar21 & 0xffff) * iVar14 + uVar5 * uVar26) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar24 & 0xff) +
                     ((int)((local_8c & 0xffff) * iVar14 + uVar7 * uVar26) >> 8 & 0xffffU) >> 1;
        iVar18 = iVar18 + iVar25;
        iVar12 = iVar12 + iVar13;
        puVar28 = puVar28 + 1;
      case 4:
        uVar24 = *puVar28;
        uVar26 = *(uint *)((iVar9 * 4 & iVar18 >> 0x12 |
                           (iVar12 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        uVar20 = ((int)((uVar26 >> 0x10) * (uint)uVar1) >> 8) + local_7c;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar21 = ((int)((uVar26 >> 8 & 0xff) * (uint)uVar3) >> 8) + local_6c;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        local_8c = ((int)((uVar26 & 0xff) * (uint)uVar2) >> 8) + local_74;
        if (0xff < (ushort)local_8c) {
          local_8c = 0xff;
        }
        uVar26 = (uint)uVar4;
        iVar14 = 0x100 - uVar26;
        *puVar28 = (((uVar24 >> 0x10) +
                     ((int)((uVar20 & 0xffff) * iVar14 + uVar6 * uVar26) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar24 >> 8 & 0xff) +
                     ((int)((uVar21 & 0xffff) * iVar14 + uVar5 * uVar26) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar24 & 0xff) +
                     ((int)((local_8c & 0xffff) * iVar14 + uVar7 * uVar26) >> 8 & 0xffffU) >> 1;
        iVar18 = iVar18 + iVar25;
        iVar12 = iVar12 + iVar13;
        puVar28 = puVar28 + 1;
      case 3:
        uVar24 = *puVar28;
        uVar26 = *(uint *)((iVar9 * 4 & iVar18 >> 0x12 |
                           (iVar12 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        uVar20 = ((int)((uVar26 >> 0x10) * (uint)uVar1) >> 8) + local_7c;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar21 = ((int)((uVar26 >> 8 & 0xff) * (uint)uVar3) >> 8) + local_6c;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        local_8c = ((int)((uVar26 & 0xff) * (uint)uVar2) >> 8) + local_74;
        if (0xff < (ushort)local_8c) {
          local_8c = 0xff;
        }
        uVar26 = (uint)uVar4;
        iVar14 = 0x100 - uVar26;
        local_54 = (int)((uVar21 & 0xffff) * iVar14 + uVar5 * uVar26) >> 8;
        *puVar28 = (((uVar24 >> 0x10) +
                     ((int)((uVar20 & 0xffff) * iVar14 + uVar6 * uVar26) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar24 >> 8 & 0xff) + (local_54 & 0xffff) >> 1) << 8 |
                   (uVar24 & 0xff) +
                   ((int)((local_8c & 0xffff) * iVar14 + uVar7 * uVar26) >> 8 & 0xffffU) >> 1;
        iVar18 = iVar18 + iVar25;
        iVar12 = iVar12 + iVar13;
        puVar28 = puVar28 + 1;
      case 2:
        local_58 = *(uint *)((iVar9 * 4 & iVar18 >> 0x12 |
                             (iVar12 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        FUN_00793880(&local_58,local_34,local_40,local_38,local_7c,local_6c,local_74,*puVar28,
                     local_50,local_28,local_24,local_3c);
        *puVar28 = local_58;
        iVar18 = iVar18 + iVar25;
        iVar12 = iVar12 + iVar13;
        puVar28 = puVar28 + 1;
      case 1:
        local_58 = *(uint *)((iVar9 * 4 & iVar18 >> 0x12 |
                             (iVar12 >> 0x14 & uVar10) << (bVar17 & 0x1f)) + iVar8);
        FUN_00793880(&local_58,local_34,local_40,local_38,local_7c,local_6c,local_74,*puVar28,
                     local_50,local_28,local_24,local_3c);
        *puVar28 = local_58;
      }
    }
  }
  return;
}


