
/* ==== FUN_00708c00 @ 00708c00 ==== 
 * signature: undefined __thiscall FUN_00708c00(void * this, int param_1, int param_2)
 * body: 00708c00-0070a291
 */

void __thiscall FUN_00708c00(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint *puVar25;
  ushort *puVar26;
  int iVar27;
  longlong lVar28;
  int local_78;
  int local_74;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_2c;
  int local_28;
  int local_24;
  uint local_c;
  uint local_8;
  
  iVar19 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar28 = __ftol();
  iVar27 = (int)lVar28;
  lVar28 = __ftol();
  uVar16 = (int)lVar28 - iVar27;
  if (uVar16 == 0) {
    return;
  }
  uVar3 = *(ushort *)((int)this + 0x2a);
  local_50 = (uint)*(ushort *)((int)this + 0x28);
  local_4c = (uint)uVar3;
  local_48 = (uint)*(ushort *)((int)this + 0x2c);
  local_44 = (uint)*(ushort *)((int)this + 0x2e);
  local_40 = (uint)*(ushort *)((int)this + 0x30);
  local_3c = (uint)*(ushort *)((int)this + 0x32);
  uVar22 = (uint)*(ushort *)((int)this + 0x34);
  puVar25 = (uint *)(*(int *)this + iVar27 * 4);
  local_2c = *(int *)(param_1 + 0x1c);
  local_24 = *(int *)(param_1 + 0x18);
  local_28 = *(int *)(param_1 + 0x20);
  local_78 = *(int *)(param_1 + 0x24);
  iVar8 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar16;
  iVar9 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar16;
  iVar10 = (*(int *)(param_2 + 0x20) - local_28) / (int)uVar16;
  iVar11 = (*(int *)(param_2 + 0x24) - local_78) / (int)uVar16;
  puVar26 = (ushort *)(*(int *)((int)this + 0x10) + iVar27 * 2);
  puVar1 = puVar26 + uVar16;
  if (puVar26 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_78 >> 0x10) < *puVar26) break;
    local_78 = local_78 + iVar11;
    local_24 = local_24 + iVar8;
    local_2c = local_2c + iVar9;
    local_28 = local_28 + iVar10;
    puVar26 = puVar26 + 1;
    uVar16 = uVar16 - 1;
    puVar25 = puVar25 + 1;
  } while (puVar26 != puVar1);
  if (puVar26 == puVar1) {
    return;
  }
  iVar9 = iVar9 * 8;
  iVar10 = iVar10 * 8;
  iVar8 = iVar8 * 8;
  puVar2 = puVar25 + (uVar16 & 0xfffffff8);
  bVar15 = (byte)uVar6;
  local_74 = local_24 / (local_28 >> 9) << 0x12;
  iVar27 = local_2c / (local_28 >> 9) << 0x12;
  while( true ) {
    uVar7 = (ushort)((uint)local_78 >> 0x10);
    if (puVar25 == puVar2) break;
    local_24 = local_24 + iVar8;
    local_2c = local_2c + iVar9;
    local_28 = local_28 + iVar10;
    iVar12 = (local_24 / (local_28 >> 9)) * 0x40000;
    iVar13 = (local_2c / (local_28 >> 9)) * 0x40000;
    iVar20 = iVar13 - iVar27 >> 3;
    iVar17 = iVar12 - local_74 >> 3;
    if (uVar7 < *puVar26) {
      uVar18 = *(uint *)((iVar4 * 4 & local_74 >> 0x12 | (iVar27 >> 0x14 & uVar5) << (bVar15 & 0x1f)
                         ) + iVar19);
      uVar14 = (uVar18 >> 0x10) + local_50;
      if (0xff < (ushort)uVar14) {
        uVar14 = 0xff;
      }
      uVar21 = (uVar18 >> 8 & 0xff) + local_4c;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      uVar18 = (uVar18 & 0xff) + local_48;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      iVar23 = 0x100 - local_44;
      *puVar25 = (((int)((uVar14 & 0xffff) * iVar23 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
                 (int)((uVar21 & 0xffff) * iVar23 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                 (int)((uVar18 & 0xffff) * iVar23 + uVar22 * local_44) >> 8 & 0xffffU;
      *puVar26 = uVar7;
    }
    uVar7 = (ushort)((uint)(local_78 + iVar11) >> 0x10);
    if (uVar7 < puVar26[1]) {
      uVar18 = *(uint *)((iVar4 * 4 & local_74 + iVar17 >> 0x12 |
                         (iVar27 + iVar20 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar19);
      uVar14 = (uVar18 >> 0x10) + local_50;
      if (0xff < (ushort)uVar14) {
        uVar14 = 0xff;
      }
      uVar21 = (uVar18 >> 8 & 0xff) + local_4c;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      uVar18 = (uVar18 & 0xff) + local_48;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      iVar23 = 0x100 - local_44;
      puVar25[1] = (((int)((uVar14 & 0xffff) * iVar23 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar21 & 0xffff) * iVar23 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar18 & 0xffff) * iVar23 + uVar22 * local_44) >> 8 & 0xffffU;
      puVar26[1] = uVar7;
    }
    iVar23 = local_74 + iVar17 + iVar17;
    local_78 = local_78 + iVar11 + iVar11;
    iVar27 = iVar27 + iVar20 + iVar20;
    uVar7 = (ushort)((uint)local_78 >> 0x10);
    if (uVar7 < puVar26[2]) {
      uVar18 = *(uint *)((iVar4 * 4 & iVar23 >> 0x12 | (iVar27 >> 0x14 & uVar5) << (bVar15 & 0x1f))
                        + iVar19);
      uVar14 = (uVar18 >> 0x10) + local_50;
      if (0xff < (ushort)uVar14) {
        uVar14 = 0xff;
      }
      uVar21 = (uVar18 >> 8 & 0xff) + local_4c;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      uVar18 = (uVar18 & 0xff) + local_48;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      iVar24 = 0x100 - local_44;
      puVar25[2] = (((int)((uVar14 & 0xffff) * iVar24 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar21 & 0xffff) * iVar24 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar18 & 0xffff) * iVar24 + uVar22 * local_44) >> 8 & 0xffffU;
      puVar26[2] = uVar7;
    }
    iVar23 = iVar23 + iVar17;
    local_78 = local_78 + iVar11;
    iVar27 = iVar27 + iVar20;
    uVar7 = (ushort)((uint)local_78 >> 0x10);
    if (uVar7 < puVar26[3]) {
      uVar18 = *(uint *)((iVar4 * 4 & iVar23 >> 0x12 | (iVar27 >> 0x14 & uVar5) << (bVar15 & 0x1f))
                        + iVar19);
      uVar14 = (uVar18 >> 0x10) + local_50;
      if (0xff < (ushort)uVar14) {
        uVar14 = 0xff;
      }
      uVar21 = (uVar18 >> 8 & 0xff) + local_4c;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      uVar18 = (uVar18 & 0xff) + local_48;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      iVar24 = 0x100 - local_44;
      puVar25[3] = (((int)((uVar14 & 0xffff) * iVar24 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar21 & 0xffff) * iVar24 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar18 & 0xffff) * iVar24 + uVar22 * local_44) >> 8 & 0xffffU;
      puVar26[3] = uVar7;
    }
    iVar23 = iVar23 + iVar17;
    local_78 = local_78 + iVar11;
    iVar27 = iVar27 + iVar20;
    uVar7 = (ushort)((uint)local_78 >> 0x10);
    if (uVar7 < puVar26[4]) {
      uVar18 = *(uint *)((iVar4 * 4 & iVar23 >> 0x12 | (iVar27 >> 0x14 & uVar5) << (bVar15 & 0x1f))
                        + iVar19);
      uVar14 = (uVar18 >> 0x10) + local_50;
      if (0xff < (ushort)uVar14) {
        uVar14 = 0xff;
      }
      uVar21 = (uVar18 >> 8 & 0xff) + local_4c;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      uVar18 = (uVar18 & 0xff) + local_48;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      iVar24 = 0x100 - local_44;
      puVar25[4] = (((int)((uVar14 & 0xffff) * iVar24 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar21 & 0xffff) * iVar24 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar18 & 0xffff) * iVar24 + uVar22 * local_44) >> 8 & 0xffffU;
      puVar26[4] = uVar7;
    }
    iVar23 = iVar23 + iVar17;
    local_78 = local_78 + iVar11;
    iVar27 = iVar27 + iVar20;
    uVar7 = (ushort)((uint)local_78 >> 0x10);
    if (uVar7 < puVar26[5]) {
      uVar18 = *(uint *)((iVar4 * 4 & iVar23 >> 0x12 | (iVar27 >> 0x14 & uVar5) << (bVar15 & 0x1f))
                        + iVar19);
      uVar14 = (uVar18 >> 0x10) + local_50;
      if (0xff < (ushort)uVar14) {
        uVar14 = 0xff;
      }
      uVar21 = (uVar18 >> 8 & 0xff) + local_4c;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      uVar18 = (uVar18 & 0xff) + local_48;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      iVar24 = 0x100 - local_44;
      puVar25[5] = (((int)((uVar14 & 0xffff) * iVar24 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar21 & 0xffff) * iVar24 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar18 & 0xffff) * iVar24 + uVar22 * local_44) >> 8 & 0xffffU;
      puVar26[5] = uVar7;
    }
    iVar23 = iVar23 + iVar17;
    local_78 = local_78 + iVar11;
    iVar27 = iVar27 + iVar20;
    uVar7 = (ushort)((uint)local_78 >> 0x10);
    if (uVar7 < puVar26[6]) {
      uVar18 = *(uint *)((iVar4 * 4 & iVar23 >> 0x12 | (iVar27 >> 0x14 & uVar5) << (bVar15 & 0x1f))
                        + iVar19);
      uVar14 = (uVar18 >> 0x10) + local_50;
      if (0xff < (ushort)uVar14) {
        uVar14 = 0xff;
      }
      uVar21 = (uVar18 >> 8 & 0xff) + local_4c;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      uVar18 = (uVar18 & 0xff) + local_48;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      iVar24 = 0x100 - local_44;
      puVar25[6] = (((int)((uVar14 & 0xffff) * iVar24 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar21 & 0xffff) * iVar24 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar18 & 0xffff) * iVar24 + uVar22 * local_44) >> 8 & 0xffffU;
      puVar26[6] = uVar7;
    }
    local_78 = local_78 + iVar11;
    uVar7 = (ushort)((uint)local_78 >> 0x10);
    if (uVar7 < puVar26[7]) {
      uVar18 = *(uint *)((iVar4 * 4 & iVar23 + iVar17 >> 0x12 |
                         (iVar27 + iVar20 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar19);
      uVar14 = (uVar18 >> 0x10) + local_50;
      if (0xff < (ushort)uVar14) {
        uVar14 = 0xff;
      }
      uVar21 = (uVar18 >> 8 & 0xff) + local_4c;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      uVar18 = (uVar18 & 0xff) + local_48;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      iVar27 = 0x100 - local_44;
      puVar25[7] = (((int)((uVar14 & 0xffff) * iVar27 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar21 & 0xffff) * iVar27 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                   (int)((uVar18 & 0xffff) * iVar27 + uVar22 * local_44) >> 8 & 0xffffU;
      puVar26[7] = uVar7;
    }
    local_78 = local_78 + iVar11;
    puVar25 = puVar25 + 8;
    puVar26 = puVar26 + 8;
    local_74 = iVar12;
    iVar27 = iVar13;
  }
  uVar16 = uVar16 & 7;
  if (uVar16 == 0) {
    return;
  }
  iVar10 = (int)(local_28 + (iVar10 >> 3) * uVar16) >> 9;
  iVar8 = (((int)((iVar8 >> 3) * uVar16 + local_24) / iVar10) * 0x40000 - local_74) / (int)uVar16;
  iVar9 = (((int)((iVar9 >> 3) * uVar16 + local_2c) / iVar10) * 0x40000 - iVar27) / (int)uVar16;
  switch(uVar16) {
  case 1:
    goto LAB_0070a152;
  case 2:
    goto LAB_00709ff6;
  case 3:
    goto LAB_00709e96;
  case 4:
    goto LAB_00709d32;
  case 5:
    goto LAB_00709bb5;
  case 6:
    break;
  case 7:
    if (uVar7 < *puVar26) {
      uVar16 = *(uint *)((iVar4 * 4 & local_74 >> 0x12 | (iVar27 >> 0x14 & uVar5) << (bVar15 & 0x1f)
                         ) + iVar19);
      uVar18 = (uVar16 >> 0x10) + local_50;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      local_c = (uVar16 >> 8 & 0xff) + local_4c;
      if (0xff < (ushort)local_c) {
        local_c = 0xff;
      }
      uVar16 = (uVar16 & 0xff) + local_48;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      iVar10 = 0x100 - local_44;
      *puVar25 = (((int)((uVar18 & 0xffff) * iVar10 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
                 (int)((local_c & 0xffff) * iVar10 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
                 (int)((uVar16 & 0xffff) * iVar10 + uVar22 * local_44) >> 8 & 0xffffU;
      *puVar26 = uVar7;
    }
    local_78 = local_78 + iVar11;
    puVar26 = puVar26 + 1;
    local_74 = iVar8 + local_74;
    iVar27 = iVar9 + iVar27;
    puVar25 = puVar25 + 1;
    break;
  default:
    goto switchD_007098d9_default;
  }
  uVar7 = (ushort)((uint)local_78 >> 0x10);
  if (uVar7 < *puVar26) {
    uVar16 = *(uint *)((iVar4 << 2 & local_74 >> 0x12 | (iVar27 >> 0x14 & uVar5) << (bVar15 & 0x1f))
                      + iVar19);
    uVar18 = (uVar16 >> 0x10) + local_50;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    local_c = (uVar16 >> 8 & 0xff) + local_4c;
    if (0xff < (ushort)local_c) {
      local_c = 0xff;
    }
    local_8 = (uVar16 & 0xff) + local_48;
    if (0xff < (ushort)local_8) {
      local_8 = 0xff;
    }
    iVar10 = 0x100 - local_44;
    *puVar25 = (((int)((uVar18 & 0xffff) * iVar10 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
               (int)((local_c & 0xffff) * iVar10 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
               (int)((local_8 & 0xffff) * iVar10 + uVar22 * local_44) >> 8 & 0xffffU;
    *puVar26 = uVar7;
  }
  local_78 = local_78 + iVar11;
  puVar26 = puVar26 + 1;
  local_74 = local_74 + iVar8;
  iVar27 = iVar27 + iVar9;
  puVar25 = puVar25 + 1;
LAB_00709bb5:
  uVar7 = (ushort)((uint)local_78 >> 0x10);
  if (uVar7 < *puVar26) {
    uVar16 = *(uint *)((iVar4 * 4 & local_74 >> 0x12 | (iVar27 >> 0x14 & uVar5) << (bVar15 & 0x1f))
                      + iVar19);
    uVar18 = (uVar16 >> 0x10) + local_50;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    local_c = (uVar16 >> 8 & 0xff) + local_4c;
    if (0xff < (ushort)local_c) {
      local_c = 0xff;
    }
    local_8 = (uVar16 & 0xff) + local_48;
    if (0xff < (ushort)local_8) {
      local_8 = 0xff;
    }
    iVar10 = 0x100 - local_44;
    *puVar25 = (((int)((uVar18 & 0xffff) * iVar10 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
               (int)((local_c & 0xffff) * iVar10 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
               (int)((local_8 & 0xffff) * iVar10 + uVar22 * local_44) >> 8 & 0xffffU;
    *puVar26 = uVar7;
  }
  local_78 = local_78 + iVar11;
  iVar27 = iVar27 + iVar9;
  local_74 = local_74 + iVar8;
  puVar26 = puVar26 + 1;
  puVar25 = puVar25 + 1;
LAB_00709d32:
  uVar7 = (ushort)((uint)local_78 >> 0x10);
  if (uVar7 < *puVar26) {
    uVar16 = *(uint *)((iVar4 * 4 & local_74 >> 0x12 | (iVar27 >> 0x14 & uVar5) << (bVar15 & 0x1f))
                      + iVar19);
    uVar18 = (uVar16 >> 0x10) + local_50;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    local_c = (uVar16 >> 8 & 0xff) + local_4c;
    if (0xff < (ushort)local_c) {
      local_c = 0xff;
    }
    uVar16 = (uVar16 & 0xff) + local_48;
    if (0xff < (ushort)uVar16) {
      uVar16 = 0xff;
    }
    iVar10 = 0x100 - local_44;
    *puVar25 = (((int)((uVar18 & 0xffff) * iVar10 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
               (int)((local_c & 0xffff) * iVar10 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
               (int)((uVar16 & 0xffff) * iVar10 + uVar22 * local_44) >> 8 & 0xffffU;
    *puVar26 = uVar7;
  }
  local_78 = local_78 + iVar11;
  local_74 = local_74 + iVar8;
  iVar27 = iVar27 + iVar9;
  puVar26 = puVar26 + 1;
  puVar25 = puVar25 + 1;
LAB_00709e96:
  uVar7 = (ushort)((uint)local_78 >> 0x10);
  if (uVar7 < *puVar26) {
    uVar16 = *(uint *)((iVar4 << 2 & local_74 >> 0x12 | (iVar27 >> 0x14 & uVar5) << (bVar15 & 0x1f))
                      + iVar19);
    uVar18 = (uVar16 >> 0x10) + local_50;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    local_c = (uVar16 >> 8 & 0xff) + local_4c;
    if (0xff < (ushort)local_c) {
      local_c = 0xff;
    }
    uVar16 = (uVar16 & 0xff) + local_48;
    if (0xff < (ushort)uVar16) {
      uVar16 = 0xff;
    }
    iVar10 = 0x100 - local_44;
    *puVar25 = (((int)((uVar18 & 0xffff) * iVar10 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
               (int)((local_c & 0xffff) * iVar10 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
               (int)((uVar16 & 0xffff) * iVar10 + uVar22 * local_44) >> 8 & 0xffffU;
    *puVar26 = uVar7;
  }
  local_78 = local_78 + iVar11;
  local_74 = local_74 + iVar8;
  iVar27 = iVar27 + iVar9;
  puVar26 = puVar26 + 1;
  puVar25 = puVar25 + 1;
LAB_00709ff6:
  uVar7 = (ushort)((uint)local_78 >> 0x10);
  if (uVar7 < *puVar26) {
    uVar16 = *(uint *)((iVar4 << 2 & local_74 >> 0x12 | (iVar27 >> 0x14 & uVar5) << (bVar15 & 0x1f))
                      + iVar19);
    uVar18 = (uVar16 >> 0x10) + local_50;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    local_c = (uVar16 >> 8 & 0xff) + local_4c;
    if (0xff < (ushort)local_c) {
      local_c = 0xff;
    }
    uVar16 = (uVar16 & 0xff) + local_48;
    if (0xff < (ushort)uVar16) {
      uVar16 = 0xff;
    }
    iVar10 = 0x100 - local_44;
    *puVar25 = (((int)((uVar18 & 0xffff) * iVar10 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
               (int)((local_c & 0xffff) * iVar10 + local_3c * local_44) >> 8 & 0xffffU) << 8 |
               (int)((uVar16 & 0xffff) * iVar10 + uVar22 * local_44) >> 8 & 0xffffU;
    *puVar26 = uVar7;
  }
  local_78 = local_78 + iVar11;
  local_74 = local_74 + iVar8;
  puVar26 = puVar26 + 1;
  iVar27 = iVar27 + iVar9;
  puVar25 = puVar25 + 1;
LAB_0070a152:
  uVar7 = (ushort)((uint)local_78 >> 0x10);
  if (uVar7 < *puVar26) {
    uVar5 = *(uint *)((iVar4 * 4 & local_74 >> 0x12 | (iVar27 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                     iVar19);
    local_50 = (uVar5 >> 0x10) + local_50;
    if (0xff < (ushort)local_50) {
      local_50 = 0xff;
    }
    local_8._0_2_ = ((ushort)(uVar5 >> 8) & 0xff) + uVar3;
    if (0xff < (ushort)local_8) {
      local_8._0_2_ = 0xff;
    }
    local_48 = (uVar5 & 0xff) + local_48;
    if (0xff < (ushort)local_48) {
      local_48 = 0xff;
    }
    iVar19 = 0x100 - local_44;
    *puVar25 = (((int)((local_50 & 0xffff) * iVar19 + local_40 * local_44) >> 8 & 0xffffU) << 8 |
               (int)((uint)(ushort)((ushort)local_8 * (short)iVar19) + local_3c * local_44) >> 8 &
               0xffffU) << 8 |
               (int)((local_48 & 0xffff) * iVar19 + uVar22 * local_44) >> 8 & 0xffffU;
    *puVar26 = uVar7;
  }
switchD_007098d9_default:
  return;
}


