
/* ==== FUN_0079ace0 @ 0079ace0 ==== 
 * signature: undefined __thiscall FUN_0079ace0(void * this, int param_1, int param_2)
 * body: 0079ace0-0079c0e9
 */

void __thiscall FUN_0079ace0(void *this,int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ushort uVar18;
  uint *puVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  uint local_80;
  uint local_78;
  int local_74;
  uint local_70;
  short local_6c;
  undefined2 uStack_6a;
  uint local_68;
  int local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint *local_14;
  int local_10;
  int local_c;
  short local_8;
  void *local_4;
  
  local_4c = *(int *)((int)this + 0xc);
  local_64 = *(int *)((int)this + 0x10);
  local_60 = *(uint *)((int)this + 0x14);
  local_50 = *(undefined4 *)((int)this + 0x18);
  local_4 = this;
  lVar24 = __ftol();
  lVar25 = __ftol();
  uVar14 = (int)lVar25 - (int)lVar24;
  if (uVar14 != 0) {
    uVar1 = *(ushort *)((int)this + 0x1c);
    sVar2 = *(short *)((int)this + 0x28);
    local_40 = CONCAT22(local_40._2_2_,uVar1);
    uVar3 = *(ushort *)((int)this + 0x20);
    _local_6c = CONCAT22(uStack_6a,sVar2);
    uVar4 = *(ushort *)((int)this + 0x1e);
    local_34 = CONCAT22(local_34._2_2_,uVar3);
    sVar5 = *(short *)((int)this + 0x24);
    local_2c = CONCAT22(local_2c._2_2_,uVar4);
    local_5c = CONCAT22(local_5c._2_2_,sVar5);
    local_54 = CONCAT22(local_54._2_2_,*(undefined2 *)((int)this + 0x22));
    local_58 = CONCAT22(local_58._2_2_,*(undefined2 *)((int)this + 0x26));
    local_1c = *(int *)(param_1 + 0x18);
    puVar20 = (uint *)(*(int *)this + (int)lVar24 * 4);
    local_24 = *(int *)(param_1 + 0x1c);
    local_74 = *(int *)(param_1 + 0x20);
    local_10 = ((*(int *)(param_2 + 0x18) - local_1c) / (int)uVar14) * 8;
    iVar6 = ((*(int *)(param_2 + 0x1c) - local_24) / (int)uVar14) * 8;
    local_14 = puVar20 + (uVar14 & 0xfffffff8);
    local_c = ((*(int *)(param_2 + 0x20) - local_74) / (int)uVar14) * 8;
    local_28 = local_1c / (local_74 >> 9) << 0x12;
    iVar7 = local_24 / (local_74 >> 9) << 0x12;
    bVar13 = (byte)local_50;
    if (puVar20 != local_14) {
      local_38 = (uint)uVar1;
      iVar22 = (int)sVar2;
      local_30 = (uint)uVar4;
      local_3c = (uint)uVar3;
      iVar23 = 0x100 - iVar22;
      puVar19 = puVar20;
      local_20 = iVar7;
      do {
        local_24 = local_24 + iVar6;
        local_1c = local_1c + local_10;
        local_74 = local_74 + local_c;
        iVar8 = (local_1c / (local_74 >> 9)) * 0x40000;
        iVar7 = (local_24 / (local_74 >> 9)) * 0x40000;
        iVar9 = iVar8 - local_28 >> 3;
        iVar10 = iVar7 - local_20 >> 3;
        uVar12 = *(uint *)((local_64 * 4 & local_28 >> 0x12 |
                           (local_20 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar17 = *puVar19;
        uVar15 = ((int)((uVar12 >> 0x10) * local_38) >> 8) + local_54;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        uVar18 = (short)((uVar12 >> 8 & 0xff) * local_30 >> 8) + sVar5;
        if (0xff < uVar18) {
          uVar18 = 0xff;
        }
        local_80 = ((int)((uVar12 & 0xff) * local_3c) >> 8) + local_58;
        if (0xff < (ushort)local_80) {
          local_80 = 0xff;
        }
        local_8 = uVar18 * (short)iVar23;
        iVar16 = (uVar15 & 0xffff) * iVar23;
        *puVar19 = (((uVar17 >> 0x10) * iVar22 + iVar16 >> 8 & 0xffff) << 8 |
                   CONCAT22((short)((uint)iVar16 >> 0x10),local_8) + (uVar17 >> 8 & 0xff) * iVar22
                   >> 8 & 0xffff) << 8 |
                   (uVar17 & 0xff) * iVar22 + (local_80 & 0xffff) * iVar23 >> 8 & 0xffff;
        uVar12 = *(uint *)((local_64 * 4 & local_28 + iVar9 >> 0x12 |
                           (local_20 + iVar10 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar17 = puVar19[1];
        uVar15 = ((int)((uVar12 >> 0x10) * local_38) >> 8) + local_54;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        uVar11 = ((int)((uVar12 >> 8 & 0xff) * local_30) >> 8) + local_5c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        local_80 = ((int)((uVar12 & 0xff) * local_3c) >> 8) + local_58;
        if (0xff < (ushort)local_80) {
          local_80 = 0xff;
        }
        iVar21 = local_28 + iVar9 + iVar9;
        puVar19[1] = (((uVar17 >> 0x10) * iVar22 + (uVar15 & 0xffff) * iVar23 >> 8 & 0xffff) << 8 |
                     (uVar11 & 0xffff) * iVar23 + (uVar17 >> 8 & 0xff) * iVar22 >> 8 & 0xffff) << 8
                     | (uVar17 & 0xff) * iVar22 + (local_80 & 0xffff) * iVar23 >> 8 & 0xffff;
        iVar16 = local_20 + iVar10 + iVar10;
        uVar12 = *(uint *)((local_64 * 4 & iVar21 >> 0x12 |
                           (iVar16 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar17 = puVar19[2];
        uVar15 = ((int)((uVar12 >> 0x10) * local_38) >> 8) + local_54;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        uVar11 = ((int)((uVar12 >> 8 & 0xff) * local_30) >> 8) + local_5c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        local_80 = ((int)((uVar12 & 0xff) * local_3c) >> 8) + local_58;
        if (0xff < (ushort)local_80) {
          local_80 = 0xff;
        }
        iVar21 = iVar21 + iVar9;
        puVar19[2] = (((uVar17 >> 0x10) * iVar22 + (uVar15 & 0xffff) * iVar23 >> 8 & 0xffff) << 8 |
                     (uVar11 & 0xffff) * iVar23 + (uVar17 >> 8 & 0xff) * iVar22 >> 8 & 0xffff) << 8
                     | (uVar17 & 0xff) * iVar22 + (local_80 & 0xffff) * iVar23 >> 8 & 0xffff;
        iVar16 = iVar16 + iVar10;
        uVar12 = *(uint *)((local_64 * 4 & iVar21 >> 0x12 |
                           (iVar16 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar17 = puVar19[3];
        uVar15 = ((int)((uVar12 >> 0x10) * local_38) >> 8) + local_54;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        uVar11 = ((int)((uVar12 >> 8 & 0xff) * local_30) >> 8) + local_5c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        local_80 = ((int)((uVar12 & 0xff) * local_3c) >> 8) + local_58;
        if (0xff < (ushort)local_80) {
          local_80 = 0xff;
        }
        iVar21 = iVar21 + iVar9;
        puVar19[3] = (((uVar17 >> 0x10) * iVar22 + (uVar15 & 0xffff) * iVar23 >> 8 & 0xffff) << 8 |
                     (uVar11 & 0xffff) * iVar23 + (uVar17 >> 8 & 0xff) * iVar22 >> 8 & 0xffff) << 8
                     | (uVar17 & 0xff) * iVar22 + (local_80 & 0xffff) * iVar23 >> 8 & 0xffff;
        iVar16 = iVar16 + iVar10;
        uVar12 = *(uint *)((local_64 * 4 & iVar21 >> 0x12 |
                           (iVar16 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar17 = puVar19[4];
        uVar15 = ((int)((uVar12 >> 0x10) * local_38) >> 8) + local_54;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        uVar11 = ((int)((uVar12 >> 8 & 0xff) * local_30) >> 8) + local_5c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        local_80 = ((int)((uVar12 & 0xff) * local_3c) >> 8) + local_58;
        if (0xff < (ushort)local_80) {
          local_80 = 0xff;
        }
        iVar21 = iVar21 + iVar9;
        puVar19[4] = (((uVar17 >> 0x10) * iVar22 + (uVar15 & 0xffff) * iVar23 >> 8 & 0xffff) << 8 |
                     (uVar11 & 0xffff) * iVar23 + (uVar17 >> 8 & 0xff) * iVar22 >> 8 & 0xffff) << 8
                     | (uVar17 & 0xff) * iVar22 + (local_80 & 0xffff) * iVar23 >> 8 & 0xffff;
        iVar16 = iVar16 + iVar10;
        uVar12 = puVar19[5];
        uVar17 = *(uint *)((local_64 * 4 & iVar21 >> 0x12 |
                           (iVar16 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar15 = ((int)((uVar17 >> 0x10) * local_38) >> 8) + local_54;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        local_80 = ((int)((uVar17 >> 8 & 0xff) * local_30) >> 8) + local_5c;
        if (0xff < (ushort)local_80) {
          local_80 = 0xff;
        }
        local_78 = ((int)((uVar17 & 0xff) * local_3c) >> 8) + local_58;
        if (0xff < (ushort)local_78) {
          local_78 = 0xff;
        }
        puVar19[5] = (((uVar12 >> 0x10) * iVar22 + (uVar15 & 0xffff) * iVar23 >> 8 & 0xffff) << 8 |
                     (uVar12 >> 8 & 0xff) * iVar22 + (local_80 & 0xffff) * iVar23 >> 8 & 0xffff) <<
                     8 | (local_78 & 0xffff) * iVar23 + (uVar12 & 0xff) * iVar22 >> 8 & 0xffff;
        iVar21 = iVar21 + iVar9;
        iVar16 = iVar16 + iVar10;
        uVar12 = *(uint *)((local_64 * 4 & iVar21 >> 0x12 |
                           (iVar16 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar17 = puVar19[6];
        local_80 = ((int)((uVar12 >> 0x10) * local_38) >> 8) + local_54;
        if (0xff < (ushort)local_80) {
          local_80 = 0xff;
        }
        uVar15 = ((int)((uVar12 >> 8 & 0xff) * local_30) >> 8) + local_5c;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        local_78 = ((int)((uVar12 & 0xff) * local_3c) >> 8) + local_58;
        if (0xff < (ushort)local_78) {
          local_78 = 0xff;
        }
        puVar19[6] = (((local_80 & 0xffff) * iVar23 + (uVar17 >> 0x10) * iVar22 >> 8 & 0xffff) << 8
                     | (uVar17 >> 8 & 0xff) * iVar22 + (uVar15 & 0xffff) * iVar23 >> 8 & 0xffff) <<
                     8 | (local_78 & 0xffff) * iVar23 + (uVar17 & 0xff) * iVar22 >> 8 & 0xffff;
        local_18 = puVar19[7];
        uVar12 = *(uint *)((iVar9 + iVar21 >> 0x12 & local_64 * 4 |
                           (iVar16 + iVar10 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar17 = ((int)((uVar12 >> 0x10) * local_38) >> 8) + local_54;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar15 = ((int)((uVar12 >> 8 & 0xff) * local_30) >> 8) + local_5c;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        uVar12 = ((int)((uVar12 & 0xff) * local_3c) >> 8) + local_58;
        if (0xff < (ushort)uVar12) {
          uVar12 = 0xff;
        }
        local_68 = (uVar17 & 0xffff) * iVar23 + (local_18 >> 0x10) * iVar22 >> 8;
        puVar20 = puVar19 + 8;
        puVar19[7] = ((local_68 & 0xffff) << 8 |
                     (local_18 >> 8 & 0xff) * iVar22 + (uVar15 & 0xffff) * iVar23 >> 8 & 0xffff) <<
                     8 | (uVar12 & 0xffff) * iVar23 + (local_18 & 0xff) * iVar22 >> 8 & 0xffff;
        puVar19 = puVar20;
        local_28 = iVar8;
        local_20 = iVar7;
      } while (puVar20 != local_14);
    }
    uVar14 = uVar14 & 7;
    if (uVar14 != 0) {
      iVar22 = (int)(local_74 + (local_c >> 3) * uVar14) >> 9;
      local_48 = (((int)((local_10 >> 3) * uVar14 + local_1c) / iVar22) * 0x40000 - local_28) /
                 (int)uVar14;
      local_44 = (((int)((iVar6 >> 3) * uVar14 + local_24) / iVar22) * 0x40000 - iVar7) /
                 (int)uVar14;
      iVar22 = iVar7;
      iVar6 = local_28;
      switch(uVar14) {
      case 7:
        uVar14 = *(uint *)((local_64 * 4 & local_28 >> 0x12 |
                           (iVar7 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar12 = *puVar20;
        uVar17 = ((int)((uVar14 >> 0x10) * (uint)uVar1) >> 8) + local_54;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar15 = ((int)((uVar14 >> 8 & 0xff) * (uint)uVar4) >> 8) + local_5c;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        uVar14 = ((int)((uVar14 & 0xff) * (uint)uVar3) >> 8) + local_58;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        iVar22 = (int)sVar2;
        iVar23 = 0x100 - iVar22;
        iVar6 = local_48 + local_28;
        *puVar20 = (((uVar17 & 0xffff) * iVar23 + (uVar12 >> 0x10) * iVar22 >> 8 & 0xffff) << 8 |
                   (uVar12 >> 8 & 0xff) * iVar22 + (uVar15 & 0xffff) * iVar23 >> 8 & 0xffff) << 8 |
                   (uVar14 & 0xffff) * iVar23 + (uVar12 & 0xff) * (int)sVar2 >> 8 & 0xffff;
        puVar20 = puVar20 + 1;
        iVar22 = local_44 + iVar7;
      case 6:
        uVar14 = *puVar20;
        uVar12 = *(uint *)((local_64 * 4 & iVar6 >> 0x12 |
                           (iVar22 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar17 = ((int)((uVar12 >> 0x10) * (uint)uVar1) >> 8) + local_54;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar15 = ((int)((uVar12 >> 8 & 0xff) * (uint)uVar4) >> 8) + local_5c;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        local_70 = ((int)((uVar12 & 0xff) * (uint)uVar3) >> 8) + local_58;
        if (0xff < (ushort)local_70) {
          local_70 = 0xff;
        }
        iVar23 = 0x100 - sVar2;
        iVar6 = iVar6 + local_48;
        *puVar20 = (((uVar17 & 0xffff) * iVar23 + (uVar14 >> 0x10) * (int)sVar2 >> 8 & 0xffff) << 8
                   | (uVar14 >> 8 & 0xff) * (int)sVar2 + (uVar15 & 0xffff) * iVar23 >> 8 & 0xffff)
                   << 8 | (local_70 & 0xffff) * iVar23 + (uVar14 & 0xff) * (int)sVar2 >> 8 & 0xffff;
        iVar22 = iVar22 + local_44;
        puVar20 = puVar20 + 1;
      case 5:
        uVar14 = *(uint *)((local_64 * 4 & iVar6 >> 0x12 |
                           (iVar22 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar12 = *puVar20;
        uVar17 = ((int)((uVar14 >> 0x10) * (uint)uVar1) >> 8) + local_54;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar15 = ((int)((uVar14 >> 8 & 0xff) * (uint)uVar4) >> 8) + local_5c;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        local_70 = ((int)((uVar14 & 0xff) * (uint)uVar3) >> 8) + local_58;
        if (0xff < (ushort)local_70) {
          local_70 = 0xff;
        }
        iVar23 = 0x100 - sVar2;
        iVar6 = iVar6 + local_48;
        *puVar20 = (((uVar17 & 0xffff) * iVar23 + (uVar12 >> 0x10) * (int)sVar2 >> 8 & 0xffff) << 8
                   | (uVar12 >> 8 & 0xff) * (int)sVar2 + (uVar15 & 0xffff) * iVar23 >> 8 & 0xffff)
                   << 8 | (local_70 & 0xffff) * iVar23 + (uVar12 & 0xff) * (int)sVar2 >> 8 & 0xffff;
        iVar22 = iVar22 + local_44;
        puVar20 = puVar20 + 1;
      case 4:
        uVar14 = *(uint *)((local_64 * 4 & iVar6 >> 0x12 |
                           (iVar22 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar12 = *puVar20;
        uVar17 = ((int)((uVar14 >> 0x10) * (uint)uVar1) >> 8) + local_54;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar15 = ((int)((uVar14 >> 8 & 0xff) * (uint)uVar4) >> 8) + local_5c;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        local_70 = ((int)((uVar14 & 0xff) * (uint)uVar3) >> 8) + local_58;
        if (0xff < (ushort)local_70) {
          local_70 = 0xff;
        }
        iVar23 = 0x100 - sVar2;
        iVar6 = iVar6 + local_48;
        *puVar20 = (((uVar17 & 0xffff) * iVar23 + (uVar12 >> 0x10) * (int)sVar2 >> 8 & 0xffff) << 8
                   | (uVar12 >> 8 & 0xff) * (int)sVar2 + (uVar15 & 0xffff) * iVar23 >> 8 & 0xffff)
                   << 8 | (local_70 & 0xffff) * iVar23 + (uVar12 & 0xff) * (int)sVar2 >> 8 & 0xffff;
        iVar22 = iVar22 + local_44;
        puVar20 = puVar20 + 1;
      case 3:
        uVar14 = *(uint *)((local_64 * 4 & iVar6 >> 0x12 |
                           (iVar22 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar12 = *puVar20;
        uVar17 = ((int)((uVar14 >> 0x10) * (uint)uVar1) >> 8) + local_54;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar15 = ((int)((uVar14 >> 8 & 0xff) * (uint)uVar4) >> 8) + local_5c;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        local_70 = ((int)((uVar14 & 0xff) * (uint)uVar3) >> 8) + local_58;
        if (0xff < (ushort)local_70) {
          local_70 = 0xff;
        }
        iVar23 = 0x100 - sVar2;
        iVar6 = iVar6 + local_48;
        *puVar20 = (((uVar17 & 0xffff) * iVar23 + (uVar12 >> 0x10) * (int)sVar2 >> 8 & 0xffff) << 8
                   | (uVar12 >> 8 & 0xff) * (int)sVar2 + (uVar15 & 0xffff) * iVar23 >> 8 & 0xffff)
                   << 8 | (local_70 & 0xffff) * iVar23 + (uVar12 & 0xff) * (int)sVar2 >> 8 & 0xffff;
        iVar22 = iVar22 + local_44;
        puVar20 = puVar20 + 1;
      case 2:
        uVar14 = *(uint *)((local_64 * 4 & iVar6 >> 0x12 |
                           (iVar22 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        uVar12 = *puVar20;
        uVar17 = ((int)((uVar14 >> 0x10) * (uint)uVar1) >> 8) + local_54;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar15 = ((int)((uVar14 >> 8 & 0xff) * (uint)uVar4) >> 8) + local_5c;
        if (0xff < (ushort)uVar15) {
          uVar15 = 0xff;
        }
        local_70 = ((int)((uVar14 & 0xff) * (uint)uVar3) >> 8) + local_58;
        if (0xff < (ushort)local_70) {
          local_70 = 0xff;
        }
        iVar23 = 0x100 - sVar2;
        iVar6 = iVar6 + local_48;
        *puVar20 = (((uVar17 & 0xffff) * iVar23 + (uVar12 >> 0x10) * (int)sVar2 >> 8 & 0xffff) << 8
                   | (uVar12 >> 8 & 0xff) * (int)sVar2 + (uVar15 & 0xffff) * iVar23 >> 8 & 0xffff)
                   << 8 | (local_70 & 0xffff) * iVar23 + (uVar12 & 0xff) * (int)sVar2 >> 8 & 0xffff;
        iVar22 = iVar22 + local_44;
        puVar20 = puVar20 + 1;
      case 1:
        local_70 = *(uint *)((local_64 * 4 & iVar6 >> 0x12 |
                             (iVar22 >> 0x14 & local_60) << (bVar13 & 0x1f)) + local_4c);
        local_20 = iVar7;
        FUN_0079c110(&local_70,local_40,local_2c,local_34,local_54,local_5c,local_58,*puVar20,sVar2)
        ;
        *puVar20 = local_70;
      }
    }
  }
  return;
}


