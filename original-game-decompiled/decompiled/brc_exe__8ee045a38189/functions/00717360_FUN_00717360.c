
/* ==== FUN_00717360 @ 00717360 ==== 
 * signature: undefined __thiscall FUN_00717360(void * this, int param_1, int param_2)
 * body: 00717360-0071924c
 */

void __thiscall FUN_00717360(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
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
  uint uVar20;
  uint uVar21;
  byte bVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  longlong lVar34;
  uint local_8c;
  int local_88;
  int local_84;
  uint local_80;
  int local_7c;
  int local_78;
  uint local_74;
  uint *local_70;
  ushort *local_6c;
  uint local_64;
  int local_58;
  uint local_3c;
  uint local_14;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar29 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar34 = __ftol();
  iVar30 = (int)lVar34;
  lVar34 = __ftol();
  uVar23 = (int)lVar34 - iVar30;
  if (uVar23 == 0) {
    return;
  }
  local_7c = *(int *)(param_1 + 0x30);
  iVar26 = *(int *)(param_1 + 0x2c);
  iVar27 = *(int *)(param_1 + 0x24);
  local_84 = *(int *)(param_1 + 0x38);
  local_78 = *(int *)(param_1 + 0x34);
  iVar28 = *(int *)(param_1 + 0x28);
  iVar7 = (*(int *)(param_2 + 0x24) - iVar27) / (int)uVar23;
  iVar8 = (*(int *)(param_2 + 0x28) - iVar28) / (int)uVar23;
  iVar9 = (*(int *)(param_2 + 0x2c) - iVar26) / (int)uVar23;
  iVar10 = (*(int *)(param_2 + 0x30) - local_7c) / (int)uVar23;
  iVar11 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar23;
  iVar12 = (*(int *)(param_2 + 0x38) - local_84) / (int)uVar23;
  local_70 = (uint *)(*(int *)this + iVar30 * 4);
  local_14 = *(int *)(param_1 + 0x18);
  local_3c = *(int *)(param_1 + 0x1c);
  local_58 = *(int *)(param_1 + 0x20);
  iVar13 = (int)(*(int *)(param_2 + 0x18) - local_14) / (int)uVar23;
  local_88 = *(int *)(param_1 + 0x54);
  iVar14 = (int)(*(int *)(param_2 + 0x1c) - local_3c) / (int)uVar23;
  iVar15 = (*(int *)(param_2 + 0x20) - local_58) / (int)uVar23;
  iVar16 = (*(int *)(param_2 + 0x54) - local_88) / (int)uVar23;
  local_6c = (ushort *)(*(int *)((int)this + 0x10) + iVar30 * 2);
  puVar1 = local_6c + uVar23;
  if (local_6c == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)local_88 >> 0x10) < *local_6c) break;
    local_6c = local_6c + 1;
    local_88 = local_88 + iVar16;
    local_14 = local_14 + iVar13;
    local_3c = local_3c + iVar14;
    local_58 = local_58 + iVar15;
    uVar23 = uVar23 - 1;
    local_70 = local_70 + 1;
  } while (local_6c != puVar1);
  if (local_6c == puVar1) {
    return;
  }
  iVar14 = iVar14 * 8;
  iVar13 = iVar13 * 8;
  iVar15 = iVar15 * 8;
  puVar2 = local_70 + (uVar23 & 0xfffffff8);
  bVar22 = (byte)uVar5;
  iVar17 = (int)local_14 / (local_58 >> 9) << 0x12;
  iVar30 = (int)local_3c / (local_58 >> 9) << 0x12;
  iVar24 = local_58;
  while( true ) {
    local_58 = iVar17;
    uVar6 = (ushort)((uint)local_88 >> 0x10);
    if (local_70 == puVar2) break;
    local_14 = local_14 + iVar13;
    local_3c = local_3c + iVar14;
    iVar24 = iVar24 + iVar15;
    iVar17 = ((int)local_14 / (iVar24 >> 9)) * 0x40000;
    iVar18 = ((int)local_3c / (iVar24 >> 9)) * 0x40000;
    iVar25 = iVar18 - iVar30 >> 3;
    iVar19 = iVar17 - local_58 >> 3;
    if (uVar6 < *local_6c) {
      uVar33 = *(uint *)((local_58 >> 0x12 & iVar4 * 4 |
                         (iVar30 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
      uVar21 = *local_70;
      uVar20 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      local_74 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_74) {
        local_74 = 0xff;
      }
      local_8c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_8c) {
        local_8c = 0xff;
      }
      *local_70 = (((uVar21 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                  (uVar21 >> 8 & 0xff) + (local_74 & 0xffff) >> 1) << 8 |
                  (uVar21 & 0xff) + (local_8c & 0xffff) >> 1;
      *local_6c = uVar6;
    }
    uVar6 = (ushort)((uint)(local_88 + iVar16) >> 0x10);
    if (uVar6 < local_6c[1]) {
      uVar33 = *(uint *)((local_58 + iVar19 >> 0x12 & iVar4 * 4 |
                         (iVar30 + iVar25 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
      uVar21 = local_70[1];
      uVar20 = ((int)((iVar27 + iVar7 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) +
               (local_7c + iVar10 >> 0x10);
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      local_74 = ((int)((iVar28 + iVar8 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                 (local_78 + iVar11 >> 0x10);
      if (0xff < (ushort)local_74) {
        local_74 = 0xff;
      }
      local_8c = ((int)((iVar26 + iVar9 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) +
                 (local_84 + iVar12 >> 0x10);
      if (0xff < (ushort)local_8c) {
        local_8c = 0xff;
      }
      local_70[1] = (((uVar21 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                    (uVar21 >> 8 & 0xff) + (local_74 & 0xffff) >> 1) << 8 |
                    (uVar21 & 0xff) + (local_8c & 0xffff) >> 1;
      local_6c[1] = uVar6;
    }
    local_88 = local_88 + iVar16 + iVar16;
    iVar27 = iVar27 + iVar7 + iVar7;
    iVar28 = iVar28 + iVar8 + iVar8;
    iVar26 = iVar26 + iVar9 + iVar9;
    local_7c = local_7c + iVar10 + iVar10;
    local_78 = local_78 + iVar11 + iVar11;
    local_84 = local_84 + iVar12 + iVar12;
    iVar32 = iVar30 + iVar25 + iVar25;
    iVar30 = local_58 + iVar19 + iVar19;
    uVar6 = (ushort)((uint)local_88 >> 0x10);
    if (uVar6 < local_6c[2]) {
      uVar33 = *(uint *)((iVar30 >> 0x12 & iVar4 * 4 | (iVar32 >> 0x14 & uVar29) << (bVar22 & 0x1f))
                        + iVar3);
      uVar21 = local_70[2];
      uVar20 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      local_74 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_74) {
        local_74 = 0xff;
      }
      local_8c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_8c) {
        local_8c = 0xff;
      }
      local_70[2] = (((uVar21 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                    (uVar21 >> 8 & 0xff) + (local_74 & 0xffff) >> 1) << 8 |
                    (uVar21 & 0xff) + (local_8c & 0xffff) >> 1;
      local_6c[2] = uVar6;
    }
    local_88 = local_88 + iVar16;
    iVar27 = iVar27 + iVar7;
    iVar28 = iVar28 + iVar8;
    iVar26 = iVar26 + iVar9;
    local_7c = local_7c + iVar10;
    local_78 = local_78 + iVar11;
    local_84 = local_84 + iVar12;
    iVar32 = iVar32 + iVar25;
    iVar30 = iVar30 + iVar19;
    uVar6 = (ushort)((uint)local_88 >> 0x10);
    if (uVar6 < local_6c[3]) {
      uVar33 = *(uint *)((iVar30 >> 0x12 & iVar4 * 4 | (iVar32 >> 0x14 & uVar29) << (bVar22 & 0x1f))
                        + iVar3);
      uVar21 = local_70[3];
      uVar20 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      local_74 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_74) {
        local_74 = 0xff;
      }
      local_8c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_8c) {
        local_8c = 0xff;
      }
      local_70[3] = (((uVar21 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                    (uVar21 >> 8 & 0xff) + (local_74 & 0xffff) >> 1) << 8 |
                    (uVar21 & 0xff) + (local_8c & 0xffff) >> 1;
      local_6c[3] = uVar6;
    }
    local_88 = local_88 + iVar16;
    iVar27 = iVar27 + iVar7;
    iVar28 = iVar28 + iVar8;
    iVar26 = iVar26 + iVar9;
    local_7c = local_7c + iVar10;
    local_78 = local_78 + iVar11;
    local_84 = local_84 + iVar12;
    iVar32 = iVar32 + iVar25;
    iVar30 = iVar30 + iVar19;
    uVar6 = (ushort)((uint)local_88 >> 0x10);
    if (uVar6 < local_6c[4]) {
      uVar33 = *(uint *)((iVar30 >> 0x12 & iVar4 * 4 | (iVar32 >> 0x14 & uVar29) << (bVar22 & 0x1f))
                        + iVar3);
      uVar21 = local_70[4];
      uVar20 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      local_74 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_74) {
        local_74 = 0xff;
      }
      local_8c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_8c) {
        local_8c = 0xff;
      }
      local_70[4] = (((uVar21 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                    (uVar21 >> 8 & 0xff) + (local_74 & 0xffff) >> 1) << 8 |
                    (uVar21 & 0xff) + (local_8c & 0xffff) >> 1;
      local_6c[4] = uVar6;
    }
    local_88 = local_88 + iVar16;
    iVar27 = iVar27 + iVar7;
    iVar28 = iVar28 + iVar8;
    iVar26 = iVar26 + iVar9;
    local_7c = local_7c + iVar10;
    local_78 = local_78 + iVar11;
    local_84 = local_84 + iVar12;
    iVar32 = iVar32 + iVar25;
    iVar30 = iVar30 + iVar19;
    uVar6 = (ushort)((uint)local_88 >> 0x10);
    if (uVar6 < local_6c[5]) {
      uVar33 = *(uint *)((iVar30 >> 0x12 & iVar4 * 4 | (iVar32 >> 0x14 & uVar29) << (bVar22 & 0x1f))
                        + iVar3);
      uVar21 = local_70[5];
      uVar20 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      local_74 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_74) {
        local_74 = 0xff;
      }
      local_8c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_8c) {
        local_8c = 0xff;
      }
      local_70[5] = (((uVar21 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                    (uVar21 >> 8 & 0xff) + (local_74 & 0xffff) >> 1) << 8 |
                    (uVar21 & 0xff) + (local_8c & 0xffff) >> 1;
      local_6c[5] = uVar6;
    }
    local_88 = local_88 + iVar16;
    iVar27 = iVar27 + iVar7;
    iVar28 = iVar28 + iVar8;
    iVar26 = iVar26 + iVar9;
    local_7c = local_7c + iVar10;
    local_78 = local_78 + iVar11;
    local_84 = local_84 + iVar12;
    iVar32 = iVar32 + iVar25;
    iVar30 = iVar30 + iVar19;
    uVar6 = (ushort)((uint)local_88 >> 0x10);
    if (uVar6 < local_6c[6]) {
      uVar33 = *(uint *)((iVar30 >> 0x12 & iVar4 * 4 | (iVar32 >> 0x14 & uVar29) << (bVar22 & 0x1f))
                        + iVar3);
      uVar21 = local_70[6];
      uVar20 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      local_74 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_74) {
        local_74 = 0xff;
      }
      local_8c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_8c) {
        local_8c = 0xff;
      }
      local_70[6] = (((uVar21 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                    (uVar21 >> 8 & 0xff) + (local_74 & 0xffff) >> 1) << 8 |
                    (uVar21 & 0xff) + (local_8c & 0xffff) >> 1;
      local_6c[6] = uVar6;
    }
    local_88 = local_88 + iVar16;
    iVar27 = iVar27 + iVar7;
    iVar28 = iVar28 + iVar8;
    iVar26 = iVar26 + iVar9;
    local_7c = local_7c + iVar10;
    local_78 = local_78 + iVar11;
    local_84 = local_84 + iVar12;
    uVar6 = (ushort)((uint)local_88 >> 0x10);
    if (uVar6 < local_6c[7]) {
      uVar33 = *(uint *)((iVar30 + iVar19 >> 0x12 & iVar4 * 4 |
                         (iVar32 + iVar25 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
      uVar21 = local_70[7];
      uVar20 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      uVar31 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
      if (0xff < (ushort)uVar31) {
        uVar31 = 0xff;
      }
      uVar33 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)uVar33) {
        uVar33 = 0xff;
      }
      local_70[7] = (((uVar21 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                    (uVar21 >> 8 & 0xff) + (uVar31 & 0xffff) >> 1) << 8 |
                    (uVar21 & 0xff) + (uVar33 & 0xffff) >> 1;
      local_6c[7] = uVar6;
    }
    local_88 = local_88 + iVar16;
    iVar27 = iVar27 + iVar7;
    local_7c = local_7c + iVar10;
    iVar26 = iVar26 + iVar9;
    local_78 = local_78 + iVar11;
    iVar28 = iVar28 + iVar8;
    local_84 = local_84 + iVar12;
    local_70 = local_70 + 8;
    local_6c = local_6c + 8;
    iVar30 = iVar18;
  }
  uVar23 = uVar23 & 7;
  if (uVar23 == 0) {
    return;
  }
  iVar24 = (int)(iVar24 + (iVar15 >> 3) * uVar23) >> 9;
  iVar15 = (((int)((iVar13 >> 3) * uVar23 + local_14) / iVar24) * 0x40000 - local_58) / (int)uVar23;
  iVar14 = (((int)((iVar14 >> 3) * uVar23 + local_3c) / iVar24) * 0x40000 - iVar30) / (int)uVar23;
  local_8c = iVar30;
  switch(uVar23) {
  case 1:
    goto LAB_00719114;
  case 2:
    goto LAB_00718f1f;
  case 3:
    goto LAB_00718d2e;
  case 4:
    goto LAB_00718b3d;
  case 5:
    goto LAB_0071894c;
  case 6:
    break;
  case 7:
    if (uVar6 < *local_6c) {
      uVar23 = *(uint *)((local_58 >> 0x12 & iVar4 << 2 |
                         (iVar30 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
      uVar33 = *local_70;
      local_14 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (local_7c >> 0x10);
      if (0xff < (ushort)local_14) {
        local_14 = 0xff;
      }
      local_74 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar23 >> 8 & 0xff)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_74) {
        local_74 = 0xff;
      }
      local_3c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar23 & 0xff)) >> 8) + (local_84 >> 0x10);
      if (0xff < (ushort)local_3c) {
        local_3c = 0xff;
      }
      *local_70 = (((uVar33 >> 0x10) + (local_14 & 0xffff) >> 1) << 8 |
                  (uVar33 >> 8 & 0xff) + (local_74 & 0xffff) >> 1) << 8 |
                  (uVar33 & 0xff) + (local_3c & 0xffff) >> 1;
      *local_6c = uVar6;
    }
    local_6c = local_6c + 1;
    local_88 = local_88 + iVar16;
    iVar27 = iVar27 + iVar7;
    iVar28 = iVar28 + iVar8;
    iVar26 = iVar26 + iVar9;
    local_7c = local_7c + iVar10;
    local_78 = local_78 + iVar11;
    local_84 = local_84 + iVar12;
    local_58 = iVar15 + local_58;
    local_70 = local_70 + 1;
    local_8c = iVar14 + iVar30;
    break;
  default:
    goto switchD_00718534_default;
  }
  uVar6 = (ushort)((uint)local_88 >> 0x10);
  if (uVar6 < *local_6c) {
    uVar23 = *local_70;
    uVar33 = *(uint *)((local_58 >> 0x12 & iVar4 * 4 |
                       ((int)local_8c >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
    uVar21 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    local_80 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)local_80) {
      local_80 = 0xff;
    }
    local_64 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) + (local_84 >> 0x10);
    if (0xff < (ushort)local_64) {
      local_64 = 0xff;
    }
    *local_70 = (((uVar23 >> 0x10) + (uVar21 & 0xffff) >> 1) << 8 |
                (uVar23 >> 8 & 0xff) + (local_80 & 0xffff) >> 1) << 8 |
                (uVar23 & 0xff) + (local_64 & 0xffff) >> 1;
    *local_6c = uVar6;
  }
  local_88 = local_88 + iVar16;
  iVar27 = iVar27 + iVar7;
  iVar28 = iVar28 + iVar8;
  iVar26 = iVar26 + iVar9;
  local_7c = local_7c + iVar10;
  local_78 = local_78 + iVar11;
  local_84 = local_84 + iVar12;
  local_58 = local_58 + iVar15;
  local_6c = local_6c + 1;
  local_70 = local_70 + 1;
  local_8c = local_8c + iVar14;
LAB_0071894c:
  uVar6 = (ushort)((uint)local_88 >> 0x10);
  if (uVar6 < *local_6c) {
    uVar23 = *local_70;
    uVar33 = *(uint *)((local_58 >> 0x12 & iVar4 * 4 |
                       ((int)local_8c >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
    uVar21 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    local_80 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)local_80) {
      local_80 = 0xff;
    }
    local_64 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) + (local_84 >> 0x10);
    if (0xff < (ushort)local_64) {
      local_64 = 0xff;
    }
    *local_70 = (((uVar23 >> 0x10) + (uVar21 & 0xffff) >> 1) << 8 |
                (uVar23 >> 8 & 0xff) + (local_80 & 0xffff) >> 1) << 8 |
                (uVar23 & 0xff) + (local_64 & 0xffff) >> 1;
    *local_6c = uVar6;
  }
  local_88 = local_88 + iVar16;
  iVar27 = iVar27 + iVar7;
  iVar28 = iVar28 + iVar8;
  iVar26 = iVar26 + iVar9;
  local_7c = local_7c + iVar10;
  local_78 = local_78 + iVar11;
  local_84 = local_84 + iVar12;
  local_58 = local_58 + iVar15;
  local_6c = local_6c + 1;
  local_70 = local_70 + 1;
  local_8c = local_8c + iVar14;
LAB_00718b3d:
  uVar6 = (ushort)((uint)local_88 >> 0x10);
  if (uVar6 < *local_6c) {
    uVar23 = *local_70;
    uVar33 = *(uint *)((local_58 >> 0x12 & iVar4 * 4 |
                       ((int)local_8c >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
    uVar21 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    local_80 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)local_80) {
      local_80 = 0xff;
    }
    local_64 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) + (local_84 >> 0x10);
    if (0xff < (ushort)local_64) {
      local_64 = 0xff;
    }
    *local_70 = (((uVar23 >> 0x10) + (uVar21 & 0xffff) >> 1) << 8 |
                (uVar23 >> 8 & 0xff) + (local_80 & 0xffff) >> 1) << 8 |
                (uVar23 & 0xff) + (local_64 & 0xffff) >> 1;
    *local_6c = uVar6;
  }
  local_88 = local_88 + iVar16;
  iVar27 = iVar27 + iVar7;
  iVar28 = iVar28 + iVar8;
  iVar26 = iVar26 + iVar9;
  local_7c = local_7c + iVar10;
  local_78 = local_78 + iVar11;
  local_84 = local_84 + iVar12;
  local_58 = local_58 + iVar15;
  local_6c = local_6c + 1;
  local_70 = local_70 + 1;
  local_8c = local_8c + iVar14;
LAB_00718d2e:
  uVar6 = (ushort)((uint)local_88 >> 0x10);
  if (uVar6 < *local_6c) {
    uVar23 = *local_70;
    uVar33 = *(uint *)((local_58 >> 0x12 & iVar4 * 4 |
                       ((int)local_8c >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
    uVar21 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    local_80 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)local_80) {
      local_80 = 0xff;
    }
    local_64 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) + (local_84 >> 0x10);
    if (0xff < (ushort)local_64) {
      local_64 = 0xff;
    }
    *local_70 = (((uVar23 >> 0x10) + (uVar21 & 0xffff) >> 1) << 8 |
                (uVar23 >> 8 & 0xff) + (local_80 & 0xffff) >> 1) << 8 |
                (uVar23 & 0xff) + (local_64 & 0xffff) >> 1;
    *local_6c = uVar6;
  }
  local_88 = local_88 + iVar16;
  iVar27 = iVar27 + iVar7;
  iVar28 = iVar28 + iVar8;
  iVar26 = iVar26 + iVar9;
  local_7c = local_7c + iVar10;
  local_78 = local_78 + iVar11;
  local_84 = local_84 + iVar12;
  local_58 = local_58 + iVar15;
  local_6c = local_6c + 1;
  local_70 = local_70 + 1;
  local_8c = local_8c + iVar14;
LAB_00718f1f:
  uVar6 = (ushort)((uint)local_88 >> 0x10);
  if (uVar6 < *local_6c) {
    uVar23 = *local_70;
    uVar33 = *(uint *)((local_58 >> 0x12 & iVar4 * 4 |
                       ((int)local_8c >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
    uVar21 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    local_80 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar33 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)local_80) {
      local_80 = 0xff;
    }
    local_64 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar33 & 0xff)) >> 8) + (local_84 >> 0x10);
    if (0xff < (ushort)local_64) {
      local_64 = 0xff;
    }
    *local_70 = (((uVar23 >> 0x10) + (uVar21 & 0xffff) >> 1) << 8 |
                (uVar23 >> 8 & 0xff) + (local_80 & 0xffff) >> 1) << 8 |
                (uVar23 & 0xff) + (local_64 & 0xffff) >> 1;
    *local_6c = uVar6;
  }
  local_88 = local_88 + iVar16;
  iVar27 = iVar27 + iVar7;
  iVar28 = iVar28 + iVar8;
  iVar26 = iVar26 + iVar9;
  local_7c = local_7c + iVar10;
  local_78 = local_78 + iVar11;
  local_84 = local_84 + iVar12;
  local_58 = local_58 + iVar15;
  local_6c = local_6c + 1;
  local_70 = local_70 + 1;
  local_8c = local_8c + iVar14;
LAB_00719114:
  uVar6 = (ushort)((uint)local_88 >> 0x10);
  if (uVar6 < *local_6c) {
    uVar29 = *(uint *)((local_58 >> 0x12 & iVar4 << 2 |
                       ((int)local_8c >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
    uVar23 = *local_70;
    uVar33 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar29 >> 0x10)) >> 8) + (local_7c >> 0x10);
    if (0xff < (ushort)uVar33) {
      uVar33 = 0xff;
    }
    uVar21 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar29 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar29 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar29 & 0xff)) >> 8) + (local_84 >> 0x10);
    if (0xff < (ushort)uVar29) {
      uVar29 = 0xff;
    }
    *local_70 = (((uVar23 >> 0x10) + (uVar33 & 0xffff) >> 1) << 8 |
                (uVar23 >> 8 & 0xff) + (uVar21 & 0xffff) >> 1) << 8 |
                (uVar23 & 0xff) + (uVar29 & 0xffff) >> 1;
    *local_6c = uVar6;
  }
switchD_00718534_default:
  return;
}


