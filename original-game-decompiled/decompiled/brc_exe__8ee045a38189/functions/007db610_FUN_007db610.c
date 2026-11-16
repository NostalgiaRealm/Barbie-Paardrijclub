
/* ==== FUN_007db610 @ 007db610 ==== 
 * signature: undefined __thiscall FUN_007db610(void * this, int param_1, int param_2)
 * body: 007db610-007dd9c1
 */

void __thiscall FUN_007db610(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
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
  uint uVar18;
  byte bVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  uint *puVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  longlong lVar37;
  longlong lVar38;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_78;
  uint local_64;
  uint local_5c;
  uint local_58;
  
  iVar31 = *(int *)((int)this + 0x10);
  iVar36 = *(int *)((int)this + 0x14);
  uVar23 = *(uint *)((int)this + 0x18);
  uVar3 = *(undefined4 *)((int)this + 0x1c);
  lVar37 = __ftol();
  lVar38 = __ftol();
  uVar20 = (int)lVar38 - (int)lVar37;
  if (uVar20 != 0) {
    sVar2 = *(short *)((int)this + 0x20);
    uVar18 = *(uint *)((int)this + 0xc);
    local_8c = *(int *)(param_1 + 0x2c);
    local_90 = *(int *)(param_1 + 0x30);
    local_88 = *(int *)(param_1 + 0x34);
    local_84 = *(int *)(param_1 + 0x38);
    local_7c = *(int *)(param_1 + 0x24);
    iVar4 = (*(int *)(param_2 + 0x24) - local_7c) / (int)uVar20;
    local_80 = *(int *)(param_1 + 0x28);
    iVar5 = (*(int *)(param_2 + 0x28) - local_80) / (int)uVar20;
    iVar6 = (*(int *)(param_2 + 0x2c) - local_8c) / (int)uVar20;
    iVar7 = (*(int *)(param_2 + 0x30) - local_90) / (int)uVar20;
    iVar8 = (*(int *)(param_2 + 0x34) - local_88) / (int)uVar20;
    uVar25 = (uint)*(ushort *)((int)this + 0x28);
    iVar9 = (*(int *)(param_2 + 0x38) - local_84) / (int)uVar20;
    local_58 = (uint)*(ushort *)((int)this + 0x22);
    local_5c = (uint)*(ushort *)((int)this + 0x26);
    local_64 = (uint)*(ushort *)((int)this + 0x24);
    puVar32 = (uint *)(*(int *)this + (int)lVar37 * 4);
    iVar29 = *(int *)(param_1 + 0x1c);
    iVar12 = *(int *)(param_1 + 0x18);
    iVar21 = *(int *)(param_1 + 0x20);
    iVar10 = ((*(int *)(param_2 + 0x18) - iVar12) / (int)uVar20) * 8;
    iVar11 = ((*(int *)(param_2 + 0x1c) - iVar29) / (int)uVar20) * 8;
    puVar1 = puVar32 + (uVar20 & 0xfffffff8);
    iVar28 = ((*(int *)(param_2 + 0x20) - iVar21) / (int)uVar20) * 8;
    bVar19 = (byte)uVar3;
    local_94 = iVar12 / (iVar21 >> 9) << 0x12;
    iVar34 = iVar29 / (iVar21 >> 9) << 0x12;
    while( true ) {
      if (puVar32 == puVar1) break;
      iVar12 = iVar12 + iVar10;
      iVar29 = iVar29 + iVar11;
      iVar21 = iVar21 + iVar28;
      iVar13 = (iVar12 / (iVar21 >> 9)) * 0x40000;
      iVar14 = (iVar29 / (iVar21 >> 9)) * 0x40000;
      iVar15 = iVar13 - local_94 >> 3;
      iVar16 = iVar14 - iVar34 >> 3;
      uVar30 = *(uint *)((iVar36 * 4 & local_94 >> 0x12 |
                         (iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)) + iVar31);
      if (uVar30 != uVar18) {
        uVar22 = *puVar32;
        uVar17 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar24 = ((int)((uVar30 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                 (local_88 >> 0x10);
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        local_78 = ((int)((uVar30 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
        ;
        if (0xff < (ushort)local_78) {
          local_78 = 0xff;
        }
        iVar26 = (int)sVar2;
        iVar33 = 0x100 - iVar26;
        iVar27 = 0x100 - local_58;
        *puVar32 = (((int)(((uVar17 & 0xffff) * iVar33 + (uVar22 >> 0x10) * iVar26 >> 8 & 0xffff) *
                           iVar27 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar22 >> 8 & 0xff) * iVar26 + (uVar24 & 0xffff) * iVar33 >> 8 & 0xffff)
                         * iVar27 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar22 & 0xff) * iVar26 + (local_78 & 0xffff) * iVar33 >> 8 & 0xffff) *
                         iVar27 + uVar25 * local_58) >> 8 & 0xffffU;
      }
      uVar30 = *(uint *)((iVar36 * 4 & local_94 + iVar15 >> 0x12 |
                         (iVar34 + iVar16 >> 0x14 & uVar23) << (bVar19 & 0x1f)) + iVar31);
      if (uVar30 != uVar18) {
        uVar22 = puVar32[1];
        uVar17 = ((int)((local_7c + iVar4 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) +
                 (local_90 + iVar7 >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar24 = ((int)((uVar30 >> 8 & 0xff) * (local_80 + iVar5 >> 0x10 & 0xffffU)) >> 8) +
                 (local_88 + iVar8 >> 0x10);
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        local_78 = ((int)((uVar30 & 0xff) * (local_8c + iVar6 >> 0x10 & 0xffffU)) >> 8) +
                   (local_84 + iVar9 >> 0x10);
        if (0xff < (ushort)local_78) {
          local_78 = 0xff;
        }
        iVar26 = (int)sVar2;
        iVar33 = 0x100 - iVar26;
        iVar27 = 0x100 - local_58;
        puVar32[1] = (((int)(((uVar17 & 0xffff) * iVar33 + (uVar22 >> 0x10) * iVar26 >> 8 & 0xffff)
                             * iVar27 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * iVar26 + (uVar24 & 0xffff) * iVar33 >> 8 & 0xffff
                           ) * iVar27 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xff) * iVar26 + (local_78 & 0xffff) * iVar33 >> 8 & 0xffff) *
                           iVar27 + uVar25 * local_58) >> 8 & 0xffffU;
      }
      local_7c = local_7c + iVar4 + iVar4;
      local_80 = local_80 + iVar5 + iVar5;
      local_8c = local_8c + iVar6 + iVar6;
      local_90 = local_90 + iVar7 + iVar7;
      local_88 = local_88 + iVar8 + iVar8;
      local_84 = local_84 + iVar9 + iVar9;
      iVar26 = local_94 + iVar15 + iVar15;
      iVar34 = iVar34 + iVar16 + iVar16;
      uVar30 = *(uint *)((iVar36 * 4 & iVar26 >> 0x12 | (iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)
                         ) + iVar31);
      if (uVar30 != uVar18) {
        uVar22 = puVar32[2];
        uVar17 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar24 = ((int)((uVar30 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                 (local_88 >> 0x10);
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        local_78 = ((int)((uVar30 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
        ;
        if (0xff < (ushort)local_78) {
          local_78 = 0xff;
        }
        iVar27 = (int)sVar2;
        iVar35 = 0x100 - iVar27;
        iVar33 = 0x100 - local_58;
        puVar32[2] = (((int)(((uVar17 & 0xffff) * iVar35 + (uVar22 >> 0x10) * iVar27 >> 8 & 0xffff)
                             * iVar33 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * iVar27 + (uVar24 & 0xffff) * iVar35 >> 8 & 0xffff
                           ) * iVar33 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xff) * iVar27 + (local_78 & 0xffff) * iVar35 >> 8 & 0xffff) *
                           iVar33 + uVar25 * local_58) >> 8 & 0xffffU;
      }
      local_7c = local_7c + iVar4;
      local_80 = local_80 + iVar5;
      local_8c = local_8c + iVar6;
      local_90 = local_90 + iVar7;
      local_88 = local_88 + iVar8;
      local_84 = local_84 + iVar9;
      iVar26 = iVar26 + iVar15;
      iVar34 = iVar34 + iVar16;
      uVar30 = *(uint *)((iVar36 * 4 & iVar26 >> 0x12 | (iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)
                         ) + iVar31);
      if (uVar30 != uVar18) {
        uVar22 = puVar32[3];
        uVar17 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar24 = ((int)((uVar30 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                 (local_88 >> 0x10);
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        local_78 = ((int)((uVar30 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
        ;
        if (0xff < (ushort)local_78) {
          local_78 = 0xff;
        }
        iVar27 = (int)sVar2;
        iVar35 = 0x100 - iVar27;
        iVar33 = 0x100 - local_58;
        puVar32[3] = (((int)(((uVar17 & 0xffff) * iVar35 + (uVar22 >> 0x10) * iVar27 >> 8 & 0xffff)
                             * iVar33 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * iVar27 + (uVar24 & 0xffff) * iVar35 >> 8 & 0xffff
                           ) * iVar33 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xff) * iVar27 + (local_78 & 0xffff) * iVar35 >> 8 & 0xffff) *
                           iVar33 + uVar25 * local_58) >> 8 & 0xffffU;
      }
      local_7c = local_7c + iVar4;
      local_80 = local_80 + iVar5;
      local_8c = local_8c + iVar6;
      local_90 = local_90 + iVar7;
      local_88 = local_88 + iVar8;
      local_84 = local_84 + iVar9;
      iVar26 = iVar26 + iVar15;
      iVar34 = iVar34 + iVar16;
      uVar30 = *(uint *)((iVar36 * 4 & iVar26 >> 0x12 | (iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)
                         ) + iVar31);
      if (uVar30 != uVar18) {
        uVar22 = puVar32[4];
        uVar17 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar24 = ((int)((uVar30 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                 (local_88 >> 0x10);
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        local_78 = ((int)((uVar30 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
        ;
        if (0xff < (ushort)local_78) {
          local_78 = 0xff;
        }
        iVar27 = (int)sVar2;
        iVar35 = 0x100 - iVar27;
        iVar33 = 0x100 - local_58;
        puVar32[4] = (((int)(((uVar17 & 0xffff) * iVar35 + (uVar22 >> 0x10) * iVar27 >> 8 & 0xffff)
                             * iVar33 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * iVar27 + (uVar24 & 0xffff) * iVar35 >> 8 & 0xffff
                           ) * iVar33 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xff) * iVar27 + (local_78 & 0xffff) * iVar35 >> 8 & 0xffff) *
                           iVar33 + uVar25 * local_58) >> 8 & 0xffffU;
      }
      local_7c = local_7c + iVar4;
      local_80 = local_80 + iVar5;
      local_8c = local_8c + iVar6;
      local_90 = local_90 + iVar7;
      local_88 = local_88 + iVar8;
      local_84 = local_84 + iVar9;
      iVar26 = iVar26 + iVar15;
      iVar34 = iVar34 + iVar16;
      uVar30 = *(uint *)((iVar36 * 4 & iVar26 >> 0x12 | (iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)
                         ) + iVar31);
      if (uVar30 != uVar18) {
        uVar22 = puVar32[5];
        uVar17 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar24 = ((int)((uVar30 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                 (local_88 >> 0x10);
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        local_78 = ((int)((uVar30 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
        ;
        if (0xff < (ushort)local_78) {
          local_78 = 0xff;
        }
        iVar27 = (int)sVar2;
        iVar35 = 0x100 - iVar27;
        iVar33 = 0x100 - local_58;
        puVar32[5] = (((int)(((uVar17 & 0xffff) * iVar35 + (uVar22 >> 0x10) * iVar27 >> 8 & 0xffff)
                             * iVar33 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * iVar27 + (uVar24 & 0xffff) * iVar35 >> 8 & 0xffff
                           ) * iVar33 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xff) * iVar27 + (local_78 & 0xffff) * iVar35 >> 8 & 0xffff) *
                           iVar33 + uVar25 * local_58) >> 8 & 0xffffU;
      }
      local_7c = local_7c + iVar4;
      local_80 = local_80 + iVar5;
      local_8c = local_8c + iVar6;
      local_90 = local_90 + iVar7;
      local_88 = local_88 + iVar8;
      local_84 = local_84 + iVar9;
      iVar26 = iVar26 + iVar15;
      iVar34 = iVar34 + iVar16;
      uVar30 = *(uint *)((iVar36 * 4 & iVar26 >> 0x12 | (iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)
                         ) + iVar31);
      if (uVar30 != uVar18) {
        uVar22 = puVar32[6];
        uVar17 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar24 = ((int)((uVar30 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                 (local_88 >> 0x10);
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        local_78 = ((int)((uVar30 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
        ;
        if (0xff < (ushort)local_78) {
          local_78 = 0xff;
        }
        iVar27 = (int)sVar2;
        iVar35 = 0x100 - iVar27;
        iVar33 = 0x100 - local_58;
        puVar32[6] = (((int)(((uVar17 & 0xffff) * iVar35 + (uVar22 >> 0x10) * iVar27 >> 8 & 0xffff)
                             * iVar33 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * iVar27 + (uVar24 & 0xffff) * iVar35 >> 8 & 0xffff
                           ) * iVar33 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xff) * iVar27 + (local_78 & 0xffff) * iVar35 >> 8 & 0xffff) *
                           iVar33 + uVar25 * local_58) >> 8 & 0xffffU;
      }
      local_7c = local_7c + iVar4;
      local_80 = local_80 + iVar5;
      local_8c = local_8c + iVar6;
      local_90 = local_90 + iVar7;
      local_88 = local_88 + iVar8;
      local_84 = local_84 + iVar9;
      uVar30 = *(uint *)((iVar15 + iVar26 >> 0x12 & iVar36 * 4 |
                         (iVar16 + iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)) + iVar31);
      if (uVar30 != uVar18) {
        uVar22 = puVar32[7];
        uVar17 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (local_90 >> 0x10);
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        uVar24 = ((int)((uVar30 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                 (local_88 >> 0x10);
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        local_78 = ((int)((uVar30 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
        ;
        if (0xff < (ushort)local_78) {
          local_78 = 0xff;
        }
        iVar15 = (int)sVar2;
        iVar16 = 0x100 - iVar15;
        iVar34 = 0x100 - local_58;
        puVar32[7] = (((int)(((uVar17 & 0xffff) * iVar16 + (uVar22 >> 0x10) * iVar15 >> 8 & 0xffff)
                             * iVar34 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 >> 8 & 0xff) * iVar15 + (uVar24 & 0xffff) * iVar16 >> 8 & 0xffff
                           ) * iVar34 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar22 & 0xff) * iVar15 + (local_78 & 0xffff) * iVar16 >> 8 & 0xffff) *
                           iVar34 + uVar25 * local_58) >> 8 & 0xffffU;
      }
      local_7c = local_7c + iVar4;
      local_8c = local_8c + iVar6;
      local_80 = local_80 + iVar5;
      local_90 = local_90 + iVar7;
      puVar32 = puVar32 + 8;
      local_88 = local_88 + iVar8;
      local_84 = local_84 + iVar9;
      local_94 = iVar13;
      iVar34 = iVar14;
    }
    uVar20 = uVar20 & 7;
    if (uVar20 != 0) {
      iVar21 = (int)(iVar21 + (iVar28 >> 3) * uVar20) >> 9;
      iVar12 = (((int)((iVar10 >> 3) * uVar20 + iVar12) / iVar21) * 0x40000 - local_94) /
               (int)uVar20;
      iVar29 = (((int)((iVar11 >> 3) * uVar20 + iVar29) / iVar21) * 0x40000 - iVar34) / (int)uVar20;
      switch(uVar20) {
      case 7:
        uVar20 = *(uint *)((iVar36 * 4 & local_94 >> 0x12 |
                           (iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)) + iVar31);
        if (uVar20 != uVar18) {
          uVar30 = *puVar32;
          uVar22 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar20 >> 0x10)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar17 = ((int)((uVar20 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar20 = ((int)((uVar20 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
          ;
          if (0xff < (ushort)uVar20) {
            uVar20 = 0xff;
          }
          iVar10 = 0x100 - sVar2;
          iVar21 = 0x100 - local_58;
          *puVar32 = (((int)(((uVar30 >> 0x10) * (int)sVar2 + (uVar22 & 0xffff) * iVar10 >> 8 &
                             0xffff) * iVar21 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar30 >> 8 & 0xff) * (int)sVar2 + (uVar17 & 0xffff) * iVar10 >> 8 &
                           0xffff) * iVar21 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar20 & 0xffff) * iVar10 + (uVar30 & 0xff) * (int)sVar2 >> 8 & 0xffff)
                           * iVar21 + uVar25 * local_58) >> 8 & 0xffffU;
        }
        local_7c = local_7c + iVar4;
        local_8c = local_8c + iVar6;
        local_90 = local_90 + iVar7;
        local_80 = local_80 + iVar5;
        local_84 = local_84 + iVar9;
        local_88 = local_88 + iVar8;
        local_94 = iVar12 + local_94;
        iVar34 = iVar29 + iVar34;
        puVar32 = puVar32 + 1;
      case 6:
        uVar20 = *(uint *)((iVar36 * 4 & local_94 >> 0x12 |
                           (iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)) + iVar31);
        if (uVar20 != uVar18) {
          uVar30 = *puVar32;
          uVar22 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar20 >> 0x10)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar17 = ((int)((uVar20 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar20 = ((int)((uVar20 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
          ;
          if (0xff < (ushort)uVar20) {
            uVar20 = 0xff;
          }
          iVar10 = 0x100 - sVar2;
          iVar21 = 0x100 - local_58;
          *puVar32 = (((int)(((uVar30 >> 0x10) * (int)sVar2 + (uVar22 & 0xffff) * iVar10 >> 8 &
                             0xffff) * iVar21 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar30 >> 8 & 0xff) * (int)sVar2 + (uVar17 & 0xffff) * iVar10 >> 8 &
                           0xffff) * iVar21 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar20 & 0xffff) * iVar10 + (uVar30 & 0xff) * (int)sVar2 >> 8 & 0xffff)
                           * iVar21 + uVar25 * local_58) >> 8 & 0xffffU;
        }
        local_7c = local_7c + iVar4;
        local_80 = local_80 + iVar5;
        local_90 = local_90 + iVar7;
        local_8c = local_8c + iVar6;
        local_88 = local_88 + iVar8;
        local_94 = local_94 + iVar12;
        local_84 = local_84 + iVar9;
        iVar34 = iVar34 + iVar29;
        puVar32 = puVar32 + 1;
      case 5:
        uVar20 = *(uint *)((iVar36 * 4 & local_94 >> 0x12 |
                           (iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)) + iVar31);
        if (uVar20 != uVar18) {
          uVar30 = *puVar32;
          uVar22 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar20 >> 0x10)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar17 = ((int)((uVar20 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar20 = ((int)((uVar20 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
          ;
          if (0xff < (ushort)uVar20) {
            uVar20 = 0xff;
          }
          iVar10 = 0x100 - sVar2;
          iVar21 = 0x100 - local_58;
          *puVar32 = (((int)(((uVar30 >> 0x10) * (int)sVar2 + (uVar22 & 0xffff) * iVar10 >> 8 &
                             0xffff) * iVar21 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar30 >> 8 & 0xff) * (int)sVar2 + (uVar17 & 0xffff) * iVar10 >> 8 &
                           0xffff) * iVar21 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar20 & 0xffff) * iVar10 + (uVar30 & 0xff) * (int)sVar2 >> 8 & 0xffff)
                           * iVar21 + uVar25 * local_58) >> 8 & 0xffffU;
        }
        local_7c = local_7c + iVar4;
        local_80 = local_80 + iVar5;
        local_90 = local_90 + iVar7;
        local_8c = local_8c + iVar6;
        local_88 = local_88 + iVar8;
        local_94 = local_94 + iVar12;
        local_84 = local_84 + iVar9;
        iVar34 = iVar34 + iVar29;
        puVar32 = puVar32 + 1;
      case 4:
        uVar20 = *(uint *)((iVar36 * 4 & local_94 >> 0x12 |
                           (iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)) + iVar31);
        if (uVar20 != uVar18) {
          uVar30 = *puVar32;
          uVar22 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar20 >> 0x10)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar17 = ((int)((uVar20 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar20 = ((int)((uVar20 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
          ;
          if (0xff < (ushort)uVar20) {
            uVar20 = 0xff;
          }
          iVar10 = 0x100 - sVar2;
          iVar21 = 0x100 - local_58;
          *puVar32 = (((int)(((uVar30 >> 0x10) * (int)sVar2 + (uVar22 & 0xffff) * iVar10 >> 8 &
                             0xffff) * iVar21 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar30 >> 8 & 0xff) * (int)sVar2 + (uVar17 & 0xffff) * iVar10 >> 8 &
                           0xffff) * iVar21 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar20 & 0xffff) * iVar10 + (uVar30 & 0xff) * (int)sVar2 >> 8 & 0xffff)
                           * iVar21 + uVar25 * local_58) >> 8 & 0xffffU;
        }
        local_7c = local_7c + iVar4;
        local_80 = local_80 + iVar5;
        local_90 = local_90 + iVar7;
        local_8c = local_8c + iVar6;
        local_88 = local_88 + iVar8;
        local_94 = local_94 + iVar12;
        local_84 = local_84 + iVar9;
        iVar34 = iVar34 + iVar29;
        puVar32 = puVar32 + 1;
      case 3:
        uVar20 = *(uint *)((iVar36 * 4 & local_94 >> 0x12 |
                           (iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)) + iVar31);
        if (uVar20 != uVar18) {
          uVar30 = *puVar32;
          uVar22 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar20 >> 0x10)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar17 = ((int)((uVar20 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar20 = ((int)((uVar20 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
          ;
          if (0xff < (ushort)uVar20) {
            uVar20 = 0xff;
          }
          iVar10 = 0x100 - sVar2;
          iVar21 = 0x100 - local_58;
          *puVar32 = (((int)(((uVar30 >> 0x10) * (int)sVar2 + (uVar22 & 0xffff) * iVar10 >> 8 &
                             0xffff) * iVar21 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar30 >> 8 & 0xff) * (int)sVar2 + (uVar17 & 0xffff) * iVar10 >> 8 &
                           0xffff) * iVar21 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar20 & 0xffff) * iVar10 + (uVar30 & 0xff) * (int)sVar2 >> 8 & 0xffff)
                           * iVar21 + uVar25 * local_58) >> 8 & 0xffffU;
        }
        local_7c = local_7c + iVar4;
        local_80 = local_80 + iVar5;
        local_90 = local_90 + iVar7;
        local_8c = local_8c + iVar6;
        local_88 = local_88 + iVar8;
        local_94 = local_94 + iVar12;
        local_84 = local_84 + iVar9;
        iVar34 = iVar34 + iVar29;
        puVar32 = puVar32 + 1;
      case 2:
        uVar20 = *(uint *)((iVar36 * 4 & local_94 >> 0x12 |
                           (iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)) + iVar31);
        if (uVar20 != uVar18) {
          uVar30 = *puVar32;
          uVar22 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar20 >> 0x10)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar17 = ((int)((uVar20 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar20 = ((int)((uVar20 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
          ;
          if (0xff < (ushort)uVar20) {
            uVar20 = 0xff;
          }
          iVar10 = 0x100 - sVar2;
          iVar21 = 0x100 - local_58;
          *puVar32 = (((int)(((uVar30 >> 0x10) * (int)sVar2 + (uVar22 & 0xffff) * iVar10 >> 8 &
                             0xffff) * iVar21 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar30 >> 8 & 0xff) * (int)sVar2 + (uVar17 & 0xffff) * iVar10 >> 8 &
                           0xffff) * iVar21 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar20 & 0xffff) * iVar10 + (uVar30 & 0xff) * (int)sVar2 >> 8 & 0xffff)
                           * iVar21 + uVar25 * local_58) >> 8 & 0xffffU;
        }
        local_7c = local_7c + iVar4;
        local_80 = local_80 + iVar5;
        local_90 = local_90 + iVar7;
        local_8c = local_8c + iVar6;
        local_88 = local_88 + iVar8;
        local_94 = local_94 + iVar12;
        local_84 = local_84 + iVar9;
        iVar34 = iVar34 + iVar29;
        puVar32 = puVar32 + 1;
      case 1:
        uVar23 = *(uint *)((iVar36 << 2 & local_94 >> 0x12 |
                           (iVar34 >> 0x14 & uVar23) << (bVar19 & 0x1f)) + iVar31);
        if (uVar23 != uVar18) {
          uVar20 = *puVar32;
          uVar18 = ((int)((local_7c >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          uVar30 = ((int)((uVar23 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
          if (0xff < (ushort)uVar30) {
            uVar30 = 0xff;
          }
          uVar23 = ((int)((uVar23 & 0xff) * (local_8c >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10)
          ;
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          iVar36 = 0x100 - sVar2;
          iVar31 = 0x100 - local_58;
          *puVar32 = (((int)(((uVar20 >> 0x10) * (int)sVar2 + (uVar18 & 0xffff) * iVar36 >> 8 &
                             0xffff) * iVar31 + local_64 * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar20 >> 8 & 0xff) * (int)sVar2 + (uVar30 & 0xffff) * iVar36 >> 8 &
                           0xffff) * iVar31 + local_5c * local_58) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar23 & 0xffff) * iVar36 + (uVar20 & 0xff) * (int)sVar2 >> 8 & 0xffff)
                           * iVar31 + uVar25 * local_58) >> 8 & 0xffffU;
        }
      }
    }
  }
  return;
}


