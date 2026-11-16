
/* ==== FUN_0078b010 @ 0078b010 ==== 
 * signature: undefined __thiscall FUN_0078b010(void * this, int param_1, int param_2)
 * body: 0078b010-0078cb34
 */

void __thiscall FUN_0078b010(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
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
  int iVar20;
  uint uVar21;
  byte bVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint *puVar30;
  int iVar31;
  uint uVar32;
  longlong lVar33;
  longlong lVar34;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  uint local_68;
  uint local_38;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_1c;
  
  iVar2 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0xc);
  uVar21 = *(uint *)((int)this + 0x14);
  uVar4 = *(undefined4 *)((int)this + 0x18);
  lVar33 = __ftol();
  lVar34 = __ftol();
  uVar5 = (int)lVar34 - (int)lVar33;
  if (uVar5 != 0) {
    iVar31 = *(int *)(param_1 + 0x24);
    iVar28 = *(int *)(param_1 + 0x28);
    iVar29 = *(int *)(param_1 + 0x2c);
    local_7c = *(int *)(param_1 + 0x30);
    local_78 = *(int *)(param_1 + 0x34);
    local_74 = *(int *)(param_1 + 0x38);
    iVar6 = (*(int *)(param_2 + 0x24) - iVar31) / (int)uVar5;
    iVar7 = (*(int *)(param_2 + 0x28) - iVar28) / (int)uVar5;
    iVar8 = (*(int *)(param_2 + 0x2c) - iVar29) / (int)uVar5;
    iVar9 = (*(int *)(param_2 + 0x30) - local_7c) / (int)uVar5;
    iVar10 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar5;
    iVar11 = (*(int *)(param_2 + 0x38) - local_74) / (int)uVar5;
    puVar1 = (uint *)(*(int *)this + (int)lVar33 * 4);
    iVar15 = *(int *)(param_1 + 0x18);
    iVar27 = *(int *)(param_1 + 0x1c);
    iVar23 = *(int *)(param_1 + 0x20);
    iVar12 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar5) * 8;
    iVar13 = ((*(int *)(param_2 + 0x1c) - iVar27) / (int)uVar5) * 8;
    iVar14 = ((*(int *)(param_2 + 0x20) - iVar23) / (int)uVar5) * 8;
    bVar22 = (byte)uVar4;
    puVar30 = puVar1;
    local_70 = iVar15 / (iVar23 >> 9) << 0x12;
    local_6c = iVar27 / (iVar23 >> 9) << 0x12;
    while( true ) {
      if (puVar30 == puVar1 + (uVar5 & 0xfffffff8)) break;
      iVar15 = iVar15 + iVar12;
      iVar27 = iVar27 + iVar13;
      iVar23 = iVar23 + iVar14;
      iVar16 = (iVar15 / (iVar23 >> 9)) * 0x40000;
      iVar17 = (iVar27 / (iVar23 >> 9)) * 0x40000;
      iVar18 = iVar16 - local_70 >> 3;
      iVar19 = iVar17 - local_6c >> 3;
      uVar32 = *(uint *)((iVar2 << 2 & local_70 >> 0x12 |
                         (local_6c >> 0x14 & uVar21) << (bVar22 & 0x1f)) + iVar3);
      uVar26 = *puVar30;
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar32 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_2c = ((int)((uVar32 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_68 = ((int)((uVar32 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)local_68) {
        local_68 = 0xff;
      }
      *puVar30 = (((uVar26 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                 (uVar26 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                 (uVar26 & 0xff) + (local_68 & 0xffff) >> 1;
      uVar32 = puVar30[1];
      uVar26 = *(uint *)((iVar2 << 2 & local_70 + iVar18 >> 0x12 |
                         (local_6c + iVar19 >> 0x14 & uVar21) << (bVar22 & 0x1f)) + iVar3);
      uVar24 = ((int)((iVar31 + iVar6 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) +
               (local_7c + iVar9 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_2c = ((int)((uVar26 >> 8 & 0xff) * (iVar28 + iVar7 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 + iVar10 >> 0x10);
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_68 = ((int)((uVar26 & 0xff) * (iVar29 + iVar8 >> 0x10 & 0xffffU)) >> 8) +
                 (local_74 + iVar11 >> 0x10);
      if (0xff < (ushort)local_68) {
        local_68 = 0xff;
      }
      puVar30[1] = (((uVar32 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                   (uVar32 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                   (uVar32 & 0xff) + (local_68 & 0xffff) >> 1;
      iVar31 = iVar31 + iVar6 + iVar6;
      iVar28 = iVar28 + iVar7 + iVar7;
      iVar29 = iVar29 + iVar8 + iVar8;
      local_7c = local_7c + iVar9 + iVar9;
      local_78 = local_78 + iVar10 + iVar10;
      local_74 = local_74 + iVar11 + iVar11;
      iVar20 = local_70 + iVar18 + iVar18;
      iVar25 = local_6c + iVar19 + iVar19;
      uVar32 = puVar30[2];
      uVar26 = *(uint *)((iVar2 << 2 & iVar20 >> 0x12 | (iVar25 >> 0x14 & uVar21) << (bVar22 & 0x1f)
                         ) + iVar3);
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_2c = ((int)((uVar26 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_68 = ((int)((uVar26 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)local_68) {
        local_68 = 0xff;
      }
      puVar30[2] = (((uVar32 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                   (uVar32 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                   (uVar32 & 0xff) + (local_68 & 0xffff) >> 1;
      iVar31 = iVar31 + iVar6;
      iVar28 = iVar28 + iVar7;
      iVar29 = iVar29 + iVar8;
      local_7c = local_7c + iVar9;
      local_78 = local_78 + iVar10;
      local_74 = local_74 + iVar11;
      iVar20 = iVar20 + iVar18;
      iVar25 = iVar25 + iVar19;
      uVar32 = puVar30[3];
      uVar26 = *(uint *)((iVar2 << 2 & iVar20 >> 0x12 | (iVar25 >> 0x14 & uVar21) << (bVar22 & 0x1f)
                         ) + iVar3);
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_2c = ((int)((uVar26 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_68 = ((int)((uVar26 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)local_68) {
        local_68 = 0xff;
      }
      puVar30[3] = (((uVar32 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                   (uVar32 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                   (uVar32 & 0xff) + (local_68 & 0xffff) >> 1;
      iVar31 = iVar31 + iVar6;
      iVar28 = iVar28 + iVar7;
      iVar29 = iVar29 + iVar8;
      local_7c = local_7c + iVar9;
      local_78 = local_78 + iVar10;
      local_74 = local_74 + iVar11;
      iVar20 = iVar20 + iVar18;
      iVar25 = iVar25 + iVar19;
      uVar32 = puVar30[4];
      uVar26 = *(uint *)((iVar2 << 2 & iVar20 >> 0x12 | (iVar25 >> 0x14 & uVar21) << (bVar22 & 0x1f)
                         ) + iVar3);
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_2c = ((int)((uVar26 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_68 = ((int)((uVar26 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)local_68) {
        local_68 = 0xff;
      }
      puVar30[4] = (((uVar32 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                   (uVar32 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                   (uVar32 & 0xff) + (local_68 & 0xffff) >> 1;
      iVar31 = iVar31 + iVar6;
      iVar28 = iVar28 + iVar7;
      iVar29 = iVar29 + iVar8;
      local_7c = local_7c + iVar9;
      local_78 = local_78 + iVar10;
      local_74 = local_74 + iVar11;
      iVar20 = iVar20 + iVar18;
      iVar25 = iVar25 + iVar19;
      uVar32 = puVar30[5];
      uVar26 = *(uint *)((iVar2 << 2 & iVar20 >> 0x12 | (iVar25 >> 0x14 & uVar21) << (bVar22 & 0x1f)
                         ) + iVar3);
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_2c = ((int)((uVar26 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_68 = ((int)((uVar26 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)local_68) {
        local_68 = 0xff;
      }
      puVar30[5] = (((uVar32 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                   (uVar32 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                   (uVar32 & 0xff) + (local_68 & 0xffff) >> 1;
      iVar31 = iVar31 + iVar6;
      iVar28 = iVar28 + iVar7;
      iVar29 = iVar29 + iVar8;
      local_7c = local_7c + iVar9;
      local_78 = local_78 + iVar10;
      local_74 = local_74 + iVar11;
      iVar20 = iVar20 + iVar18;
      iVar25 = iVar25 + iVar19;
      uVar32 = puVar30[6];
      uVar26 = *(uint *)((iVar2 << 2 & iVar20 >> 0x12 | (iVar25 >> 0x14 & uVar21) << (bVar22 & 0x1f)
                         ) + iVar3);
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_2c = ((int)((uVar26 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_68 = ((int)((uVar26 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)local_68) {
        local_68 = 0xff;
      }
      puVar30[6] = (((uVar32 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                   (uVar32 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                   (uVar32 & 0xff) + (local_68 & 0xffff) >> 1;
      iVar31 = iVar31 + iVar6;
      iVar28 = iVar28 + iVar7;
      iVar29 = iVar29 + iVar8;
      local_7c = local_7c + iVar9;
      local_78 = local_78 + iVar10;
      local_74 = local_74 + iVar11;
      uVar32 = *(uint *)((iVar18 + iVar20 >> 0x12 & iVar2 * 4 |
                         (iVar19 + iVar25 >> 0x14 & uVar21) << (bVar22 & 0x1f)) + iVar3);
      uVar26 = puVar30[7];
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar32 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_2c = ((int)((uVar32 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_38 = ((int)((uVar32 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)local_38) {
        local_38 = 0xff;
      }
      puVar30[7] = (((uVar26 >> 0x10) + (uVar24 & 0xffff) >> 1) << 8 |
                   (uVar26 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                   (uVar26 & 0xff) + (local_38 & 0xffff) >> 1;
      iVar28 = iVar28 + iVar7;
      iVar31 = iVar31 + iVar6;
      iVar29 = iVar29 + iVar8;
      local_7c = local_7c + iVar9;
      local_78 = local_78 + iVar10;
      local_74 = local_74 + iVar11;
      puVar30 = puVar30 + 8;
      local_70 = iVar16;
      local_6c = iVar17;
    }
    uVar5 = uVar5 & 7;
    if (uVar5 != 0) {
      iVar23 = (int)(iVar23 + (iVar14 >> 3) * uVar5) >> 9;
      iVar15 = (((int)((iVar12 >> 3) * uVar5 + iVar15) / iVar23) * 0x40000 - local_70) / (int)uVar5;
      iVar27 = (((int)((iVar13 >> 3) * uVar5 + iVar27) / iVar23) * 0x40000 - local_6c) / (int)uVar5;
      switch(uVar5) {
      case 1:
        break;
      case 7:
        uVar5 = *(uint *)((iVar2 * 4 & local_70 >> 0x12 |
                          (local_6c >> 0x14 & uVar21) << (bVar22 & 0x1f)) + iVar3);
        uVar32 = *puVar30;
        uVar26 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (local_7c >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        local_28 = ((int)((uVar5 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                   (local_78 >> 0x10);
        if (0xff < (ushort)local_28) {
          local_28 = 0xff;
        }
        local_1c = ((int)((uVar5 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        *puVar30 = (((uVar32 >> 0x10) + (uVar26 & 0xffff) >> 1) << 8 |
                   (uVar32 >> 8 & 0xff) + (local_28 & 0xffff) >> 1) << 8 |
                   (uVar32 & 0xff) + (local_1c & 0xffff) >> 1;
        iVar31 = iVar31 + iVar6;
        iVar28 = iVar28 + iVar7;
        iVar29 = iVar29 + iVar8;
        local_7c = local_7c + iVar9;
        local_78 = local_78 + iVar10;
        local_74 = local_74 + iVar11;
        local_70 = iVar15 + local_70;
        local_6c = iVar27 + local_6c;
        puVar30 = puVar30 + 1;
      case 6:
        uVar5 = *puVar30;
        uVar32 = *(uint *)((iVar2 * 4 & local_70 >> 0x12 |
                           (local_6c >> 0x14 & uVar21) << (bVar22 & 0x1f)) + iVar3);
        uVar26 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar32 >> 0x10)) >> 8) + (local_7c >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        local_24 = ((int)((uVar32 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                   (local_78 >> 0x10);
        if (0xff < (ushort)local_24) {
          local_24 = 0xff;
        }
        local_1c = ((int)((uVar32 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        *puVar30 = (((uVar5 >> 0x10) + (uVar26 & 0xffff) >> 1) << 8 |
                   (uVar5 >> 8 & 0xff) + (local_24 & 0xffff) >> 1) << 8 |
                   (uVar5 & 0xff) + (local_1c & 0xffff) >> 1;
        iVar31 = iVar31 + iVar6;
        iVar28 = iVar28 + iVar7;
        iVar29 = iVar29 + iVar8;
        local_7c = local_7c + iVar9;
        local_78 = local_78 + iVar10;
        local_74 = local_74 + iVar11;
        local_70 = local_70 + iVar15;
        local_6c = local_6c + iVar27;
        puVar30 = puVar30 + 1;
      case 5:
        uVar5 = *(uint *)((iVar2 * 4 & local_70 >> 0x12 |
                          (local_6c >> 0x14 & uVar21) << (bVar22 & 0x1f)) + iVar3);
        uVar32 = *puVar30;
        uVar26 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (local_7c >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        local_24 = ((int)((uVar5 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                   (local_78 >> 0x10);
        if (0xff < (ushort)local_24) {
          local_24 = 0xff;
        }
        local_1c = ((int)((uVar5 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        *puVar30 = (((uVar32 >> 0x10) + (uVar26 & 0xffff) >> 1) << 8 |
                   (uVar32 >> 8 & 0xff) + (local_24 & 0xffff) >> 1) << 8 |
                   (uVar32 & 0xff) + (local_1c & 0xffff) >> 1;
        iVar31 = iVar31 + iVar6;
        iVar28 = iVar28 + iVar7;
        iVar29 = iVar29 + iVar8;
        local_7c = local_7c + iVar9;
        local_78 = local_78 + iVar10;
        local_74 = local_74 + iVar11;
        local_70 = local_70 + iVar15;
        local_6c = local_6c + iVar27;
        puVar30 = puVar30 + 1;
      case 4:
        uVar5 = *(uint *)((iVar2 * 4 & local_70 >> 0x12 |
                          (local_6c >> 0x14 & uVar21) << (bVar22 & 0x1f)) + iVar3);
        uVar32 = *puVar30;
        uVar26 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (local_7c >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        local_24 = ((int)((uVar5 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                   (local_78 >> 0x10);
        if (0xff < (ushort)local_24) {
          local_24 = 0xff;
        }
        local_1c = ((int)((uVar5 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        *puVar30 = (((uVar32 >> 0x10) + (uVar26 & 0xffff) >> 1) << 8 |
                   (uVar32 >> 8 & 0xff) + (local_24 & 0xffff) >> 1) << 8 |
                   (uVar32 & 0xff) + (local_1c & 0xffff) >> 1;
        iVar31 = iVar31 + iVar6;
        iVar28 = iVar28 + iVar7;
        iVar29 = iVar29 + iVar8;
        local_7c = local_7c + iVar9;
        local_78 = local_78 + iVar10;
        local_74 = local_74 + iVar11;
        local_70 = local_70 + iVar15;
        local_6c = local_6c + iVar27;
        puVar30 = puVar30 + 1;
      case 3:
        uVar5 = *(uint *)((iVar2 * 4 & local_70 >> 0x12 |
                          (local_6c >> 0x14 & uVar21) << (bVar22 & 0x1f)) + iVar3);
        uVar32 = *puVar30;
        uVar26 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (local_7c >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        local_24 = ((int)((uVar5 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                   (local_78 >> 0x10);
        if (0xff < (ushort)local_24) {
          local_24 = 0xff;
        }
        local_1c = ((int)((uVar5 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        *puVar30 = (((uVar32 >> 0x10) + (uVar26 & 0xffff) >> 1) << 8 |
                   (uVar32 >> 8 & 0xff) + (local_24 & 0xffff) >> 1) << 8 |
                   (uVar32 & 0xff) + (local_1c & 0xffff) >> 1;
        iVar31 = iVar31 + iVar6;
        iVar28 = iVar28 + iVar7;
        iVar29 = iVar29 + iVar8;
        local_7c = local_7c + iVar9;
        local_78 = local_78 + iVar10;
        local_74 = local_74 + iVar11;
        local_70 = local_70 + iVar15;
        local_6c = local_6c + iVar27;
        puVar30 = puVar30 + 1;
      case 2:
        uVar5 = *(uint *)((iVar2 * 4 & local_70 >> 0x12 |
                          (local_6c >> 0x14 & uVar21) << (bVar22 & 0x1f)) + iVar3);
        uVar32 = *puVar30;
        uVar26 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (local_7c >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        local_24 = ((int)((uVar5 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) +
                   (local_78 >> 0x10);
        if (0xff < (ushort)local_24) {
          local_24 = 0xff;
        }
        local_1c = ((int)((uVar5 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        *puVar30 = (((uVar32 >> 0x10) + (uVar26 & 0xffff) >> 1) << 8 |
                   (uVar32 >> 8 & 0xff) + (local_24 & 0xffff) >> 1) << 8 |
                   (uVar32 & 0xff) + (local_1c & 0xffff) >> 1;
        iVar31 = iVar31 + iVar6;
        iVar28 = iVar28 + iVar7;
        iVar29 = iVar29 + iVar8;
        local_7c = local_7c + iVar9;
        local_78 = local_78 + iVar10;
        local_74 = local_74 + iVar11;
        local_70 = local_70 + iVar15;
        local_6c = local_6c + iVar27;
        puVar30 = puVar30 + 1;
        break;
      default:
        goto switchD_0078bfd4_default;
      }
      uVar21 = *(uint *)((iVar2 << 2 & local_70 >> 0x12 |
                         (local_6c >> 0x14 & uVar21) << (bVar22 & 0x1f)) + iVar3);
      uVar5 = *puVar30;
      uVar32 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar32) {
        uVar32 = 0xff;
      }
      uVar26 = ((int)((uVar21 >> 8 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      uVar21 = ((int)((uVar21 & 0xff) * (iVar29 >> 0x10 & 0xffffU)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      *puVar30 = (((uVar5 >> 0x10) + (uVar32 & 0xffff) >> 1) << 8 |
                 (uVar5 >> 8 & 0xff) + (uVar26 & 0xffff) >> 1) << 8 |
                 (uVar5 & 0xff) + (uVar21 & 0xffff) >> 1;
    }
  }
switchD_0078bfd4_default:
  return;
}


