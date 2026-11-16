
/* ==== FUN_00781d20 @ 00781d20 ==== 
 * signature: undefined __thiscall FUN_00781d20(void * this, int param_1, int param_2)
 * body: 00781d20-0078307f
 */

void __thiscall FUN_00781d20(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_6c;
  uint local_54;
  uint local_50;
  uint local_48;
  uint local_44;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint *local_30;
  int local_20;
  int local_18;
  int local_14;
  
  iVar21 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)((int)this + 0x14);
  uVar4 = *(undefined4 *)((int)this + 0x18);
  lVar25 = __ftol();
  lVar26 = __ftol();
  uVar5 = (int)lVar26 - (int)lVar25;
  if (uVar5 != 0) {
    local_38 = (uint)*(ushort *)((int)this + 0x1e);
    local_48 = (uint)*(ushort *)((int)this + 0x20);
    local_7c = (uint)*(ushort *)((int)this + 0x24);
    local_6c = (uint)*(ushort *)((int)this + 0x26);
    local_50 = (uint)*(ushort *)((int)this + 0x2a);
    local_3c = (uint)*(ushort *)((int)this + 0x2c);
    local_20 = *(int *)(param_1 + 0x1c);
    local_54 = (uint)*(ushort *)((int)this + 0x1c);
    local_30 = (uint *)(*(int *)this + (int)lVar25 * 4);
    local_14 = *(int *)(param_1 + 0x18);
    local_78 = (uint)*(ushort *)((int)this + 0x22);
    local_44 = (uint)*(ushort *)((int)this + 0x28);
    local_34 = (uint)*(ushort *)((int)this + 0x2e);
    iVar13 = *(int *)(param_1 + 0x20);
    iVar6 = ((*(int *)(param_2 + 0x18) - local_14) / (int)uVar5) * 8;
    iVar7 = ((*(int *)(param_2 + 0x1c) - local_20) / (int)uVar5) * 8;
    puVar1 = local_30 + (uVar5 & 0xfffffff8);
    iVar23 = ((*(int *)(param_2 + 0x20) - iVar13) / (int)uVar5) * 8;
    iVar19 = local_14 / (iVar13 >> 9) << 0x12;
    local_18 = local_20 / (iVar13 >> 9) << 0x12;
    bVar12 = (byte)uVar4;
    if (local_30 != puVar1) {
      iVar15 = local_50 * local_44;
      iVar22 = 0x100 - local_44;
      iVar16 = local_3c * local_44;
      iVar17 = local_34 * local_44;
      iVar24 = iVar19;
      do {
        local_14 = local_14 + iVar6;
        local_20 = local_20 + iVar7;
        iVar13 = iVar13 + iVar23;
        iVar19 = (local_14 / (iVar13 >> 9)) * 0x40000;
        iVar8 = (local_20 / (iVar13 >> 9)) * 0x40000;
        iVar9 = iVar19 - iVar24 >> 3;
        iVar10 = iVar8 - local_18 >> 3;
        uVar18 = *(uint *)((iVar2 * 4 & iVar24 >> 0x12 |
                           (local_18 >> 0x14 & uVar3) << (bVar12 & 0x1f)) + iVar21);
        uVar14 = ((int)((uVar18 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar11 = ((int)((uVar18 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        uVar18 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        *local_30 = (((int)((uVar14 & 0xffff) * iVar22 + iVar15) >> 8 & 0xffffU) << 8 |
                    (int)((uVar11 & 0xffff) * iVar22 + iVar16) >> 8 & 0xffffU) << 8 |
                    (int)((uVar18 & 0xffff) * iVar22 + iVar17) >> 8 & 0xffffU;
        uVar18 = *(uint *)((iVar2 * 4 & iVar24 + iVar9 >> 0x12 |
                           (local_18 + iVar10 >> 0x14 & uVar3) << (bVar12 & 0x1f)) + iVar21);
        uVar14 = ((int)((uVar18 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar11 = ((int)((uVar18 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        uVar18 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar20 = local_18 + iVar10 + iVar10;
        local_30[1] = (((int)((uVar14 & 0xffff) * iVar22 + iVar15) >> 8 & 0xffffU) << 8 |
                      (int)((uVar11 & 0xffff) * iVar22 + iVar16) >> 8 & 0xffffU) << 8 |
                      (int)((uVar18 & 0xffff) * iVar22 + iVar17) >> 8 & 0xffffU;
        iVar24 = iVar24 + iVar9 + iVar9;
        uVar18 = *(uint *)((iVar2 * 4 & iVar24 >> 0x12 | (iVar20 >> 0x14 & uVar3) << (bVar12 & 0x1f)
                           ) + iVar21);
        uVar14 = ((int)((uVar18 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar11 = ((int)((uVar18 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        uVar18 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar20 = iVar20 + iVar10;
        local_30[2] = (((int)((uVar14 & 0xffff) * iVar22 + iVar15) >> 8 & 0xffffU) << 8 |
                      (int)((uVar11 & 0xffff) * iVar22 + iVar16) >> 8 & 0xffffU) << 8 |
                      (int)((uVar18 & 0xffff) * iVar22 + iVar17) >> 8 & 0xffffU;
        iVar24 = iVar24 + iVar9;
        uVar18 = *(uint *)((iVar2 * 4 & iVar24 >> 0x12 | (iVar20 >> 0x14 & uVar3) << (bVar12 & 0x1f)
                           ) + iVar21);
        uVar14 = ((int)((uVar18 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar11 = ((int)((uVar18 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        uVar18 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar20 = iVar20 + iVar10;
        local_30[3] = (((int)((uVar14 & 0xffff) * iVar22 + iVar15) >> 8 & 0xffffU) << 8 |
                      (int)((uVar11 & 0xffff) * iVar22 + iVar16) >> 8 & 0xffffU) << 8 |
                      (int)((uVar18 & 0xffff) * iVar22 + iVar17) >> 8 & 0xffffU;
        iVar24 = iVar24 + iVar9;
        uVar18 = *(uint *)((iVar2 * 4 & iVar24 >> 0x12 | (iVar20 >> 0x14 & uVar3) << (bVar12 & 0x1f)
                           ) + iVar21);
        uVar14 = ((int)((uVar18 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar11 = ((int)((uVar18 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        uVar18 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar20 = iVar20 + iVar10;
        local_30[4] = (((int)((uVar14 & 0xffff) * iVar22 + iVar15) >> 8 & 0xffffU) << 8 |
                      (int)((uVar11 & 0xffff) * iVar22 + iVar16) >> 8 & 0xffffU) << 8 |
                      (int)((uVar18 & 0xffff) * iVar22 + iVar17) >> 8 & 0xffffU;
        iVar24 = iVar24 + iVar9;
        uVar18 = *(uint *)((iVar2 * 4 & iVar24 >> 0x12 | (iVar20 >> 0x14 & uVar3) << (bVar12 & 0x1f)
                           ) + iVar21);
        uVar14 = ((int)((uVar18 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar11 = ((int)((uVar18 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        uVar18 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar20 = iVar20 + iVar10;
        local_30[5] = (((int)((uVar14 & 0xffff) * iVar22 + iVar15) >> 8 & 0xffffU) << 8 |
                      (int)((uVar11 & 0xffff) * iVar22 + iVar16) >> 8 & 0xffffU) << 8 |
                      (int)((uVar18 & 0xffff) * iVar22 + iVar17) >> 8 & 0xffffU;
        iVar24 = iVar24 + iVar9;
        uVar18 = *(uint *)((iVar2 * 4 & iVar24 >> 0x12 | (iVar20 >> 0x14 & uVar3) << (bVar12 & 0x1f)
                           ) + iVar21);
        uVar14 = ((int)((uVar18 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar11 = ((int)((uVar18 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        uVar18 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_30[6] = (((int)((uVar14 & 0xffff) * iVar22 + iVar15) >> 8 & 0xffffU) << 8 |
                      (int)((uVar11 & 0xffff) * iVar22 + iVar16) >> 8 & 0xffffU) << 8 |
                      (int)((uVar18 & 0xffff) * iVar22 + iVar17) >> 8 & 0xffffU;
        uVar18 = *(uint *)((iVar9 + iVar24 >> 0x12 & iVar2 * 4 |
                           (iVar10 + iVar20 >> 0x14 & uVar3) << (bVar12 & 0x1f)) + iVar21);
        uVar14 = ((int)((uVar18 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar11 = ((int)((uVar18 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        uVar18 = ((int)((uVar18 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        local_30[7] = (((int)((uVar14 & 0xffff) * iVar22 + iVar15) >> 8 & 0xffffU) << 8 |
                      (int)((uVar11 & 0xffff) * iVar22 + iVar16) >> 8 & 0xffffU) << 8 |
                      (int)((uVar18 & 0xffff) * iVar22 + iVar17) >> 8 & 0xffffU;
        local_30 = local_30 + 8;
        iVar24 = iVar19;
        local_18 = iVar8;
      } while (local_30 != puVar1);
    }
    uVar5 = uVar5 & 7;
    if (uVar5 != 0) {
      iVar23 = (int)(iVar13 + (iVar23 >> 3) * uVar5) >> 9;
      iVar13 = (((int)((iVar6 >> 3) * uVar5 + local_14) / iVar23) * 0x40000 - iVar19) / (int)uVar5;
      iVar6 = (((int)((iVar7 >> 3) * uVar5 + local_20) / iVar23) * 0x40000 - local_18) / (int)uVar5;
      switch(uVar5) {
      case 1:
        break;
      case 7:
        uVar5 = *(uint *)((iVar2 * 4 & iVar19 >> 0x12 |
                          (local_18 >> 0x14 & uVar3) << (bVar12 & 0x1f)) + iVar21);
        uVar18 = ((int)((uVar5 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar14 = ((int)((uVar5 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar5 = ((int)((uVar5 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)uVar5) {
          uVar5 = 0xff;
        }
        iVar7 = 0x100 - local_44;
        iVar19 = iVar19 + iVar13;
        *local_30 = (((int)((uVar18 & 0xffff) * iVar7 + local_50 * local_44) >> 8 & 0xffffU) << 8 |
                    (int)((uVar14 & 0xffff) * iVar7 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                    (int)((uVar5 & 0xffff) * iVar7 + local_34 * local_44) >> 8 & 0xffffU;
        local_30 = local_30 + 1;
        local_18 = iVar6 + local_18;
      case 6:
        uVar5 = *(uint *)((iVar2 * 4 & iVar19 >> 0x12 |
                          (local_18 >> 0x14 & uVar3) << (bVar12 & 0x1f)) + iVar21);
        uVar18 = ((int)((uVar5 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar14 = ((int)((uVar5 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        local_80 = ((int)((uVar5 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)local_80) {
          local_80 = 0xff;
        }
        iVar7 = 0x100 - local_44;
        local_18 = local_18 + iVar6;
        *local_30 = (((int)((uVar18 & 0xffff) * iVar7 + local_50 * local_44) >> 8 & 0xffffU) << 8 |
                    (int)((uVar14 & 0xffff) * iVar7 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                    (int)((local_80 & 0xffff) * iVar7 + local_34 * local_44) >> 8 & 0xffffU;
        iVar19 = iVar19 + iVar13;
        local_30 = local_30 + 1;
      case 5:
        uVar5 = *(uint *)((iVar2 * 4 & iVar19 >> 0x12 |
                          (local_18 >> 0x14 & uVar3) << (bVar12 & 0x1f)) + iVar21);
        uVar18 = ((int)((uVar5 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar14 = ((int)((uVar5 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        local_80 = ((int)((uVar5 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)local_80) {
          local_80 = 0xff;
        }
        iVar7 = 0x100 - local_44;
        local_18 = local_18 + iVar6;
        *local_30 = (((int)((uVar18 & 0xffff) * iVar7 + local_50 * local_44) >> 8 & 0xffffU) << 8 |
                    (int)((uVar14 & 0xffff) * iVar7 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                    (int)((local_80 & 0xffff) * iVar7 + local_34 * local_44) >> 8 & 0xffffU;
        iVar19 = iVar19 + iVar13;
        local_30 = local_30 + 1;
      case 4:
        uVar5 = *(uint *)((iVar2 * 4 & iVar19 >> 0x12 |
                          (local_18 >> 0x14 & uVar3) << (bVar12 & 0x1f)) + iVar21);
        uVar18 = ((int)((uVar5 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar14 = ((int)((uVar5 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        local_80 = ((int)((uVar5 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)local_80) {
          local_80 = 0xff;
        }
        iVar7 = 0x100 - local_44;
        local_18 = local_18 + iVar6;
        *local_30 = (((int)((uVar18 & 0xffff) * iVar7 + local_50 * local_44) >> 8 & 0xffffU) << 8 |
                    (int)((uVar14 & 0xffff) * iVar7 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                    (int)((local_80 & 0xffff) * iVar7 + local_34 * local_44) >> 8 & 0xffffU;
        iVar19 = iVar19 + iVar13;
        local_30 = local_30 + 1;
      case 3:
        uVar5 = *(uint *)((iVar2 * 4 & iVar19 >> 0x12 |
                          (local_18 >> 0x14 & uVar3) << (bVar12 & 0x1f)) + iVar21);
        uVar18 = ((int)((uVar5 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar14 = ((int)((uVar5 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        local_80 = ((int)((uVar5 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)local_80) {
          local_80 = 0xff;
        }
        iVar7 = 0x100 - local_44;
        local_18 = local_18 + iVar6;
        *local_30 = (((int)((uVar18 & 0xffff) * iVar7 + local_50 * local_44) >> 8 & 0xffffU) << 8 |
                    (int)((uVar14 & 0xffff) * iVar7 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                    (int)((local_80 & 0xffff) * iVar7 + local_34 * local_44) >> 8 & 0xffffU;
        iVar19 = iVar19 + iVar13;
        local_30 = local_30 + 1;
      case 2:
        uVar5 = *(uint *)((iVar2 * 4 & iVar19 >> 0x12 |
                          (local_18 >> 0x14 & uVar3) << (bVar12 & 0x1f)) + iVar21);
        uVar18 = ((int)((uVar5 >> 0x10) * local_54) >> 8) + local_78;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar14 = ((int)((uVar5 >> 8 & 0xff) * local_38) >> 8) + local_7c;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        local_80 = ((int)((uVar5 & 0xff) * local_48) >> 8) + local_6c;
        if (0xff < (ushort)local_80) {
          local_80 = 0xff;
        }
        iVar7 = 0x100 - local_44;
        *local_30 = (((int)((uVar18 & 0xffff) * iVar7 + local_50 * local_44) >> 8 & 0xffffU) << 8 |
                    (int)((uVar14 & 0xffff) * iVar7 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                    (int)((local_80 & 0xffff) * iVar7 + local_34 * local_44) >> 8 & 0xffffU;
        iVar19 = iVar19 + iVar13;
        local_18 = local_18 + iVar6;
        local_30 = local_30 + 1;
        break;
      default:
        goto switchD_00782774_default;
      }
      uVar3 = *(uint *)((iVar2 << 2 & iVar19 >> 0x12 | (local_18 >> 0x14 & uVar3) << (bVar12 & 0x1f)
                        ) + iVar21);
      local_78 = ((int)((uVar3 >> 0x10) * local_54) >> 8) + local_78;
      if (0xff < (ushort)local_78) {
        local_78 = 0xff;
      }
      local_7c = ((int)((uVar3 >> 8 & 0xff) * local_38) >> 8) + local_7c;
      if (0xff < (ushort)local_7c) {
        local_7c = 0xff;
      }
      local_6c = ((int)((uVar3 & 0xff) * local_48) >> 8) + local_6c;
      if (0xff < (ushort)local_6c) {
        local_6c = 0xff;
      }
      iVar21 = 0x100 - local_44;
      *local_30 = (((int)((local_78 & 0xffff) * iVar21 + local_50 * local_44) >> 8 & 0xffffU) << 8 |
                  (int)((local_7c & 0xffff) * iVar21 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                  (int)((local_6c & 0xffff) * iVar21 + local_34 * local_44) >> 8 & 0xffffU;
    }
  }
switchD_00782774_default:
  return;
}


