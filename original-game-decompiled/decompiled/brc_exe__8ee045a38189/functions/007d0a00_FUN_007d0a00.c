
/* ==== FUN_007d0a00 @ 007d0a00 ==== 
 * signature: undefined __thiscall FUN_007d0a00(void * this, int param_1, int param_2)
 * body: 007d0a00-007d272f
 */

void __thiscall FUN_007d0a00(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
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
  int iVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint *puVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  longlong lVar37;
  longlong lVar38;
  uint local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_74;
  uint local_6c;
  uint local_68;
  uint local_60;
  
  iVar32 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0x14);
  uVar36 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar37 = __ftol();
  lVar38 = __ftol();
  uVar21 = (int)lVar38 - (int)lVar37;
  if (uVar21 != 0) {
    uVar25 = *(uint *)((int)this + 0xc);
    sVar2 = *(short *)((int)this + 0x20);
    local_7c = *(int *)(param_1 + 0x28);
    iVar33 = *(int *)(param_1 + 0x24);
    local_80 = *(int *)(param_1 + 0x30);
    local_88 = *(int *)(param_1 + 0x34);
    local_84 = *(int *)(param_1 + 0x38);
    iVar35 = *(int *)(param_1 + 0x2c);
    iVar5 = (*(int *)(param_2 + 0x24) - iVar33) / (int)uVar21;
    iVar6 = (*(int *)(param_2 + 0x28) - local_7c) / (int)uVar21;
    iVar7 = (*(int *)(param_2 + 0x2c) - iVar35) / (int)uVar21;
    iVar8 = (*(int *)(param_2 + 0x30) - local_80) / (int)uVar21;
    iVar9 = (*(int *)(param_2 + 0x34) - local_88) / (int)uVar21;
    iVar10 = (*(int *)(param_2 + 0x38) - local_84) / (int)uVar21;
    puVar30 = (uint *)(*(int *)this + (int)lVar37 * 4);
    iVar26 = *(int *)(param_1 + 0x1c);
    iVar14 = *(int *)(param_1 + 0x18);
    iVar22 = *(int *)(param_1 + 0x20);
    iVar11 = ((*(int *)(param_2 + 0x18) - iVar14) / (int)uVar21) * 8;
    iVar12 = ((*(int *)(param_2 + 0x1c) - iVar26) / (int)uVar21) * 8;
    iVar13 = ((*(int *)(param_2 + 0x20) - iVar22) / (int)uVar21) * 8;
    puVar1 = puVar30 + (uVar21 & 0xfffffff8);
    bVar20 = (byte)uVar4;
    iVar19 = iVar14 / (iVar22 >> 9) << 0x12;
    local_74 = iVar26 / (iVar22 >> 9) << 0x12;
    while( true ) {
      if (puVar30 == puVar1) break;
      iVar26 = iVar26 + iVar12;
      iVar14 = iVar14 + iVar11;
      iVar22 = iVar22 + iVar13;
      iVar15 = (iVar14 / (iVar22 >> 9)) * 0x40000;
      iVar16 = (iVar26 / (iVar22 >> 9)) * 0x40000;
      iVar17 = iVar15 - iVar19 >> 3;
      iVar18 = iVar16 - local_74 >> 3;
      uVar34 = *(uint *)((iVar19 >> 0x12 & iVar3 << 2 |
                         (local_74 >> 0x14 & uVar36) << (bVar20 & 0x1f)) + iVar32);
      if (uVar34 != uVar25) {
        uVar24 = *puVar30;
        uVar23 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar34 >> 0x10)) >> 8) + (local_80 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        local_8c = ((int)((uVar34 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
        if (0xff < (ushort)local_8c) {
          local_8c = 0xff;
        }
        local_6c = ((int)((uVar34 & 0xff) * (iVar35 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)local_6c) {
          local_6c = 0xff;
        }
        iVar27 = (int)sVar2;
        iVar28 = 0x100 - iVar27;
        *puVar30 = (((uVar24 >> 0x10) * iVar27 + (uVar23 & 0xffff) * iVar28 >> 8 & 0xffff) << 8 |
                   (uVar24 >> 8 & 0xff) * iVar27 + (local_8c & 0xffff) * iVar28 >> 8 & 0xffff) << 8
                   | (local_6c & 0xffff) * iVar28 + (uVar24 & 0xff) * (int)sVar2 >> 8 & 0xffff;
      }
      uVar34 = *(uint *)((iVar19 + iVar17 >> 0x12 & iVar3 << 2 |
                         (local_74 + iVar18 >> 0x14 & uVar36) << (bVar20 & 0x1f)) + iVar32);
      if (uVar34 != uVar25) {
        uVar24 = puVar30[1];
        uVar23 = ((int)((iVar33 + iVar5 >> 0x10 & 0xffffU) * (uVar34 >> 0x10)) >> 8) +
                 (local_80 + iVar8 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        local_8c = ((int)((uVar34 >> 8 & 0xff) * (local_7c + iVar6 >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 + iVar9 >> 0x10);
        if (0xff < (ushort)local_8c) {
          local_8c = 0xff;
        }
        local_6c = ((int)((uVar34 & 0xff) * (iVar35 + iVar7 >> 0x10 & 0xffffU)) >> 8) +
                   (local_84 + iVar10 >> 0x10);
        if (0xff < (ushort)local_6c) {
          local_6c = 0xff;
        }
        iVar27 = (int)sVar2;
        iVar28 = 0x100 - iVar27;
        puVar30[1] = (((uVar24 >> 0x10) * iVar27 + (uVar23 & 0xffff) * iVar28 >> 8 & 0xffff) << 8 |
                     (uVar24 >> 8 & 0xff) * iVar27 + (local_8c & 0xffff) * iVar28 >> 8 & 0xffff) <<
                     8 | (local_6c & 0xffff) * iVar28 + (uVar24 & 0xff) * (int)sVar2 >> 8 & 0xffff;
      }
      local_7c = local_7c + iVar6 + iVar6;
      iVar33 = iVar33 + iVar5 + iVar5;
      iVar35 = iVar35 + iVar7 + iVar7;
      local_80 = local_80 + iVar8 + iVar8;
      local_88 = local_88 + iVar9 + iVar9;
      local_84 = local_84 + iVar10 + iVar10;
      iVar27 = iVar19 + iVar17 + iVar17;
      iVar19 = local_74 + iVar18 + iVar18;
      uVar34 = *(uint *)((iVar27 >> 0x12 & iVar3 << 2 | (iVar19 >> 0x14 & uVar36) << (bVar20 & 0x1f)
                         ) + iVar32);
      if (uVar34 != uVar25) {
        uVar24 = puVar30[2];
        uVar23 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar34 >> 0x10)) >> 8) + (local_80 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        local_8c = ((int)((uVar34 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
        if (0xff < (ushort)local_8c) {
          local_8c = 0xff;
        }
        local_6c = ((int)((uVar34 & 0xff) * (iVar35 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)local_6c) {
          local_6c = 0xff;
        }
        iVar28 = (int)sVar2;
        iVar29 = 0x100 - iVar28;
        puVar30[2] = (((uVar24 >> 0x10) * iVar28 + (uVar23 & 0xffff) * iVar29 >> 8 & 0xffff) << 8 |
                     (uVar24 >> 8 & 0xff) * iVar28 + (local_8c & 0xffff) * iVar29 >> 8 & 0xffff) <<
                     8 | (local_6c & 0xffff) * iVar29 + (uVar24 & 0xff) * (int)sVar2 >> 8 & 0xffff;
      }
      local_7c = local_7c + iVar6;
      iVar33 = iVar33 + iVar5;
      iVar35 = iVar35 + iVar7;
      local_80 = local_80 + iVar8;
      local_88 = local_88 + iVar9;
      local_84 = local_84 + iVar10;
      iVar27 = iVar27 + iVar17;
      iVar19 = iVar19 + iVar18;
      uVar34 = *(uint *)((iVar27 >> 0x12 & iVar3 << 2 | (iVar19 >> 0x14 & uVar36) << (bVar20 & 0x1f)
                         ) + iVar32);
      if (uVar34 != uVar25) {
        uVar24 = puVar30[3];
        uVar23 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar34 >> 0x10)) >> 8) + (local_80 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        local_68 = ((int)((uVar34 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
        if (0xff < (ushort)local_68) {
          local_68 = 0xff;
        }
        local_8c = ((int)((uVar34 & 0xff) * (iVar35 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)local_8c) {
          local_8c = 0xff;
        }
        iVar28 = (int)sVar2;
        iVar29 = 0x100 - iVar28;
        puVar30[3] = (((uVar23 & 0xffff) * iVar29 + (uVar24 >> 0x10) * iVar28 >> 8 & 0xffff) << 8 |
                     (uVar24 >> 8 & 0xff) * iVar28 + (local_68 & 0xffff) * iVar29 >> 8 & 0xffff) <<
                     8 | (local_8c & 0xffff) * iVar29 + (uVar24 & 0xff) * iVar28 >> 8 & 0xffff;
      }
      local_7c = local_7c + iVar6;
      iVar33 = iVar33 + iVar5;
      iVar35 = iVar35 + iVar7;
      local_80 = local_80 + iVar8;
      local_88 = local_88 + iVar9;
      local_84 = local_84 + iVar10;
      iVar27 = iVar27 + iVar17;
      iVar19 = iVar19 + iVar18;
      uVar34 = *(uint *)((iVar27 >> 0x12 & iVar3 << 2 | (iVar19 >> 0x14 & uVar36) << (bVar20 & 0x1f)
                         ) + iVar32);
      if (uVar34 != uVar25) {
        uVar24 = puVar30[4];
        uVar23 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar34 >> 0x10)) >> 8) + (local_80 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        local_68 = ((int)((uVar34 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
        if (0xff < (ushort)local_68) {
          local_68 = 0xff;
        }
        local_8c = ((int)((uVar34 & 0xff) * (iVar35 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)local_8c) {
          local_8c = 0xff;
        }
        iVar28 = (int)sVar2;
        iVar29 = 0x100 - iVar28;
        puVar30[4] = (((uVar23 & 0xffff) * iVar29 + (uVar24 >> 0x10) * iVar28 >> 8 & 0xffff) << 8 |
                     (uVar24 >> 8 & 0xff) * iVar28 + (local_68 & 0xffff) * iVar29 >> 8 & 0xffff) <<
                     8 | (local_8c & 0xffff) * iVar29 + (uVar24 & 0xff) * iVar28 >> 8 & 0xffff;
      }
      local_7c = local_7c + iVar6;
      iVar33 = iVar33 + iVar5;
      iVar35 = iVar35 + iVar7;
      local_80 = local_80 + iVar8;
      local_88 = local_88 + iVar9;
      local_84 = local_84 + iVar10;
      iVar27 = iVar27 + iVar17;
      iVar19 = iVar19 + iVar18;
      uVar34 = *(uint *)((iVar27 >> 0x12 & iVar3 << 2 | (iVar19 >> 0x14 & uVar36) << (bVar20 & 0x1f)
                         ) + iVar32);
      if (uVar34 != uVar25) {
        uVar24 = puVar30[5];
        uVar23 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar34 >> 0x10)) >> 8) + (local_80 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        local_68 = ((int)((uVar34 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
        if (0xff < (ushort)local_68) {
          local_68 = 0xff;
        }
        local_8c = ((int)((uVar34 & 0xff) * (iVar35 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)local_8c) {
          local_8c = 0xff;
        }
        iVar28 = (int)sVar2;
        iVar29 = 0x100 - iVar28;
        puVar30[5] = (((uVar23 & 0xffff) * iVar29 + (uVar24 >> 0x10) * iVar28 >> 8 & 0xffff) << 8 |
                     (uVar24 >> 8 & 0xff) * iVar28 + (local_68 & 0xffff) * iVar29 >> 8 & 0xffff) <<
                     8 | (local_8c & 0xffff) * iVar29 + (uVar24 & 0xff) * iVar28 >> 8 & 0xffff;
      }
      local_7c = local_7c + iVar6;
      iVar33 = iVar33 + iVar5;
      iVar35 = iVar35 + iVar7;
      local_80 = local_80 + iVar8;
      local_88 = local_88 + iVar9;
      local_84 = local_84 + iVar10;
      iVar27 = iVar27 + iVar17;
      iVar19 = iVar19 + iVar18;
      uVar34 = *(uint *)((iVar27 >> 0x12 & iVar3 << 2 | (iVar19 >> 0x14 & uVar36) << (bVar20 & 0x1f)
                         ) + iVar32);
      if (uVar34 != uVar25) {
        uVar24 = puVar30[6];
        uVar23 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar34 >> 0x10)) >> 8) + (local_80 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        local_68 = ((int)((uVar34 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
        if (0xff < (ushort)local_68) {
          local_68 = 0xff;
        }
        local_8c = ((int)((uVar34 & 0xff) * (iVar35 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)local_8c) {
          local_8c = 0xff;
        }
        iVar28 = (int)sVar2;
        iVar29 = 0x100 - iVar28;
        puVar30[6] = (((uVar23 & 0xffff) * iVar29 + (uVar24 >> 0x10) * iVar28 >> 8 & 0xffff) << 8 |
                     (uVar24 >> 8 & 0xff) * iVar28 + (local_68 & 0xffff) * iVar29 >> 8 & 0xffff) <<
                     8 | (local_8c & 0xffff) * iVar29 + (uVar24 & 0xff) * iVar28 >> 8 & 0xffff;
      }
      local_7c = local_7c + iVar6;
      iVar33 = iVar33 + iVar5;
      iVar35 = iVar35 + iVar7;
      local_80 = local_80 + iVar8;
      local_88 = local_88 + iVar9;
      local_84 = local_84 + iVar10;
      uVar34 = *(uint *)((iVar17 + iVar27 >> 0x12 & iVar3 * 4 |
                         (iVar18 + iVar19 >> 0x14 & uVar36) << (bVar20 & 0x1f)) + iVar32);
      if (uVar34 != uVar25) {
        uVar24 = puVar30[7];
        uVar23 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar34 >> 0x10)) >> 8) + (local_80 >> 0x10);
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar31 = ((int)((uVar34 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                 (local_88 >> 0x10);
        if (0xff < (ushort)uVar31) {
          uVar31 = 0xff;
        }
        local_68 = ((int)((uVar34 & 0xff) * (iVar35 >> 0x10 & 0xffffU)) >> 8) + (local_84 >> 0x10);
        if (0xff < (ushort)local_68) {
          local_68 = 0xff;
        }
        iVar19 = (int)sVar2;
        iVar17 = 0x100 - iVar19;
        puVar30[7] = (((uVar23 & 0xffff) * iVar17 + (uVar24 >> 0x10) * iVar19 >> 8 & 0xffff) << 8 |
                     (uVar24 >> 8 & 0xff) * iVar19 + (uVar31 & 0xffff) * iVar17 >> 8 & 0xffff) << 8
                     | (local_68 & 0xffff) * iVar17 + (uVar24 & 0xff) * (int)sVar2 >> 8 & 0xffff;
      }
      iVar33 = iVar33 + iVar5;
      local_80 = local_80 + iVar8;
      local_7c = local_7c + iVar6;
      local_88 = local_88 + iVar9;
      iVar35 = iVar35 + iVar7;
      puVar30 = puVar30 + 8;
      local_84 = local_84 + iVar10;
      iVar19 = iVar15;
      local_74 = iVar16;
    }
    uVar21 = uVar21 & 7;
    if (uVar21 != 0) {
      iVar22 = (int)(iVar22 + (iVar13 >> 3) * uVar21) >> 9;
      iVar14 = (((int)((iVar11 >> 3) * uVar21 + iVar14) / iVar22) * 0x40000 - iVar19) / (int)uVar21;
      iVar26 = (((int)((iVar12 >> 3) * uVar21 + iVar26) / iVar22) * 0x40000 - local_74) /
               (int)uVar21;
      local_8c = iVar19;
      switch(uVar21) {
      case 7:
        uVar21 = *(uint *)((iVar19 >> 0x12 & iVar3 * 4 |
                           (local_74 >> 0x14 & uVar36) << (bVar20 & 0x1f)) + iVar32);
        if (uVar21 != uVar25) {
          uVar34 = *puVar30;
          uVar24 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_80 >> 0x10);
          if (0xff < (ushort)uVar24) {
            uVar24 = 0xff;
          }
          local_60 = ((int)((uVar21 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                     (local_88 >> 0x10);
          if (0xff < (ushort)local_60) {
            local_60 = 0xff;
          }
          uVar21 = ((int)((iVar35 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_84 >> 0x10);
          if (0xff < (ushort)uVar21) {
            uVar21 = 0xff;
          }
          iVar22 = (int)sVar2;
          iVar11 = 0x100 - iVar22;
          *puVar30 = (((uVar24 & 0xffff) * iVar11 + (uVar34 >> 0x10) * iVar22 >> 8 & 0xffff) << 8 |
                     (uVar34 >> 8 & 0xff) * iVar22 + (local_60 & 0xffff) * iVar11 >> 8 & 0xffff) <<
                     8 | (uVar21 & 0xffff) * iVar11 + (uVar34 & 0xff) * iVar22 >> 8 & 0xffff;
        }
        local_7c = local_7c + iVar6;
        iVar33 = iVar33 + iVar5;
        iVar35 = iVar35 + iVar7;
        local_80 = local_80 + iVar8;
        local_88 = local_88 + iVar9;
        local_84 = local_84 + iVar10;
        local_8c = iVar14 + iVar19;
        local_74 = iVar26 + local_74;
        puVar30 = puVar30 + 1;
      case 6:
        uVar21 = *(uint *)(((int)local_8c >> 0x12 & iVar3 * 4 |
                           (local_74 >> 0x14 & uVar36) << (bVar20 & 0x1f)) + iVar32);
        if (uVar21 != uVar25) {
          uVar34 = *puVar30;
          uVar24 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_80 >> 0x10);
          if (0xff < (ushort)uVar24) {
            uVar24 = 0xff;
          }
          local_60 = ((int)((uVar21 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                     (local_88 >> 0x10);
          if (0xff < (ushort)local_60) {
            local_60 = 0xff;
          }
          uVar21 = ((int)((iVar35 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_84 >> 0x10);
          if (0xff < (ushort)uVar21) {
            uVar21 = 0xff;
          }
          iVar22 = (int)sVar2;
          iVar19 = 0x100 - iVar22;
          *puVar30 = (((uVar24 & 0xffff) * iVar19 + (uVar34 >> 0x10) * iVar22 >> 8 & 0xffff) << 8 |
                     (uVar34 >> 8 & 0xff) * iVar22 + (local_60 & 0xffff) * iVar19 >> 8 & 0xffff) <<
                     8 | (uVar21 & 0xffff) * iVar19 + (uVar34 & 0xff) * iVar22 >> 8 & 0xffff;
        }
        local_7c = local_7c + iVar6;
        iVar33 = iVar33 + iVar5;
        local_80 = local_80 + iVar8;
        local_88 = local_88 + iVar9;
        local_8c = local_8c + iVar14;
        iVar35 = iVar35 + iVar7;
        local_84 = local_84 + iVar10;
        local_74 = local_74 + iVar26;
        puVar30 = puVar30 + 1;
      case 5:
        uVar21 = *(uint *)(((int)local_8c >> 0x12 & iVar3 * 4 |
                           (local_74 >> 0x14 & uVar36) << (bVar20 & 0x1f)) + iVar32);
        if (uVar21 != uVar25) {
          uVar34 = *puVar30;
          uVar24 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_80 >> 0x10);
          if (0xff < (ushort)uVar24) {
            uVar24 = 0xff;
          }
          local_60 = ((int)((uVar21 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                     (local_88 >> 0x10);
          if (0xff < (ushort)local_60) {
            local_60 = 0xff;
          }
          uVar21 = ((int)((iVar35 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_84 >> 0x10);
          if (0xff < (ushort)uVar21) {
            uVar21 = 0xff;
          }
          iVar22 = (int)sVar2;
          iVar19 = 0x100 - iVar22;
          *puVar30 = (((uVar24 & 0xffff) * iVar19 + (uVar34 >> 0x10) * iVar22 >> 8 & 0xffff) << 8 |
                     (uVar34 >> 8 & 0xff) * iVar22 + (local_60 & 0xffff) * iVar19 >> 8 & 0xffff) <<
                     8 | (uVar21 & 0xffff) * iVar19 + (uVar34 & 0xff) * iVar22 >> 8 & 0xffff;
        }
        local_7c = local_7c + iVar6;
        iVar33 = iVar33 + iVar5;
        local_80 = local_80 + iVar8;
        local_88 = local_88 + iVar9;
        local_8c = local_8c + iVar14;
        iVar35 = iVar35 + iVar7;
        local_84 = local_84 + iVar10;
        local_74 = local_74 + iVar26;
        puVar30 = puVar30 + 1;
      case 4:
        uVar21 = *(uint *)(((int)local_8c >> 0x12 & iVar3 * 4 |
                           (local_74 >> 0x14 & uVar36) << (bVar20 & 0x1f)) + iVar32);
        if (uVar21 != uVar25) {
          uVar34 = *puVar30;
          uVar24 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_80 >> 0x10);
          if (0xff < (ushort)uVar24) {
            uVar24 = 0xff;
          }
          uVar23 = ((int)((uVar21 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          local_60 = ((int)((iVar35 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_84 >> 0x10)
          ;
          if (0xff < (ushort)local_60) {
            local_60 = 0xff;
          }
          iVar22 = (int)sVar2;
          iVar19 = 0x100 - iVar22;
          *puVar30 = (((uVar34 >> 0x10) * iVar22 + (uVar24 & 0xffff) * iVar19 >> 8 & 0xffff) << 8 |
                     (uVar23 & 0xffff) * iVar19 + (uVar34 >> 8 & 0xff) * iVar22 >> 8 & 0xffff) << 8
                     | (uVar34 & 0xff) * iVar22 + (local_60 & 0xffff) * iVar19 >> 8 & 0xffff;
        }
        local_7c = local_7c + iVar6;
        iVar35 = iVar35 + iVar7;
        local_88 = local_88 + iVar9;
        iVar33 = iVar33 + iVar5;
        local_80 = local_80 + iVar8;
        local_84 = local_84 + iVar10;
        local_8c = local_8c + iVar14;
        local_74 = local_74 + iVar26;
        puVar30 = puVar30 + 1;
      case 3:
        uVar21 = *(uint *)(((int)local_8c >> 0x12 & iVar3 * 4 |
                           (local_74 >> 0x14 & uVar36) << (bVar20 & 0x1f)) + iVar32);
        if (uVar21 != uVar25) {
          uVar34 = *puVar30;
          uVar24 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_80 >> 0x10);
          if (0xff < (ushort)uVar24) {
            uVar24 = 0xff;
          }
          uVar23 = ((int)((uVar21 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          local_60 = ((int)((iVar35 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_84 >> 0x10)
          ;
          if (0xff < (ushort)local_60) {
            local_60 = 0xff;
          }
          iVar22 = (int)sVar2;
          iVar19 = 0x100 - iVar22;
          *puVar30 = (((uVar34 >> 0x10) * iVar22 + (uVar24 & 0xffff) * iVar19 >> 8 & 0xffff) << 8 |
                     (uVar23 & 0xffff) * iVar19 + (uVar34 >> 8 & 0xff) * iVar22 >> 8 & 0xffff) << 8
                     | (uVar34 & 0xff) * iVar22 + (local_60 & 0xffff) * iVar19 >> 8 & 0xffff;
        }
        local_7c = local_7c + iVar6;
        iVar35 = iVar35 + iVar7;
        local_88 = local_88 + iVar9;
        iVar33 = iVar33 + iVar5;
        local_80 = local_80 + iVar8;
        local_84 = local_84 + iVar10;
        local_8c = local_8c + iVar14;
        local_74 = local_74 + iVar26;
        puVar30 = puVar30 + 1;
      case 2:
        uVar21 = *(uint *)(((int)local_8c >> 0x12 & iVar3 * 4 |
                           (local_74 >> 0x14 & uVar36) << (bVar20 & 0x1f)) + iVar32);
        if (uVar21 != uVar25) {
          uVar34 = *puVar30;
          uVar24 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_80 >> 0x10);
          if (0xff < (ushort)uVar24) {
            uVar24 = 0xff;
          }
          uVar23 = ((int)((uVar21 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          local_60 = ((int)((iVar35 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_84 >> 0x10)
          ;
          if (0xff < (ushort)local_60) {
            local_60 = 0xff;
          }
          iVar22 = (int)sVar2;
          iVar19 = 0x100 - iVar22;
          *puVar30 = (((uVar34 >> 0x10) * iVar22 + (uVar24 & 0xffff) * iVar19 >> 8 & 0xffff) << 8 |
                     (uVar23 & 0xffff) * iVar19 + (uVar34 >> 8 & 0xff) * iVar22 >> 8 & 0xffff) << 8
                     | (uVar34 & 0xff) * iVar22 + (local_60 & 0xffff) * iVar19 >> 8 & 0xffff;
        }
        local_7c = local_7c + iVar6;
        iVar35 = iVar35 + iVar7;
        local_88 = local_88 + iVar9;
        iVar33 = iVar33 + iVar5;
        local_80 = local_80 + iVar8;
        local_84 = local_84 + iVar10;
        local_8c = local_8c + iVar14;
        local_74 = local_74 + iVar26;
        puVar30 = puVar30 + 1;
      case 1:
        uVar36 = *(uint *)(((int)local_8c >> 0x12 & iVar3 * 4 |
                           (local_74 >> 0x14 & uVar36) << (bVar20 & 0x1f)) + iVar32);
        if (uVar36 != uVar25) {
          uVar21 = *puVar30;
          uVar25 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar36 >> 0x10)) >> 8) + (local_80 >> 0x10);
          if (0xff < (ushort)uVar25) {
            uVar25 = 0xff;
          }
          uVar34 = ((int)((uVar36 >> 8 & 0xff) * (local_7c >> 0x10 & 0xffffU)) >> 8) +
                   (local_88 >> 0x10);
          if (0xff < (ushort)uVar34) {
            uVar34 = 0xff;
          }
          uVar36 = ((int)((iVar35 >> 0x10 & 0xffffU) * (uVar36 & 0xff)) >> 8) + (local_84 >> 0x10);
          if (0xff < (ushort)uVar36) {
            uVar36 = 0xff;
          }
          iVar32 = 0x100 - sVar2;
          *puVar30 = (((uVar21 >> 0x10) * (int)sVar2 + (uVar25 & 0xffff) * iVar32 >> 8 & 0xffff) <<
                      8 | (uVar34 & 0xffff) * iVar32 + (uVar21 >> 8 & 0xff) * (int)sVar2 >> 8 &
                          0xffff) << 8 |
                     (uVar21 & 0xff) * (int)sVar2 + (uVar36 & 0xffff) * iVar32 >> 8 & 0xffff;
        }
      }
    }
  }
  return;
}


