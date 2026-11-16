
/* ==== FUN_007b5e60 @ 007b5e60 ==== 
 * signature: undefined __thiscall FUN_007b5e60(void * this, int param_1, int param_2)
 * body: 007b5e60-007b7c76
 */

void __thiscall FUN_007b5e60(void *this,int param_1,int param_2)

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
  int iVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  longlong lVar33;
  longlong lVar34;
  uint local_c0;
  uint local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_a8;
  uint *local_a0;
  uint local_9c;
  uint local_94;
  uint local_90;
  uint local_88;
  uint local_80;
  uint local_54;
  uint local_44;
  
  iVar22 = *(int *)((int)this + 0x10);
  iVar2 = *(int *)((int)this + 0x14);
  uVar25 = *(uint *)((int)this + 0x18);
  uVar3 = *(undefined4 *)((int)this + 0x1c);
  lVar33 = __ftol();
  lVar34 = __ftol();
  uVar19 = (int)lVar34 - (int)lVar33;
  if (uVar19 == 0) {
    return;
  }
  iVar26 = *(int *)(param_1 + 0x24);
  iVar27 = *(int *)(param_1 + 0x28);
  uVar28 = *(uint *)((int)this + 0xc);
  local_a8 = *(int *)(param_1 + 0x2c);
  local_b4 = *(int *)(param_1 + 0x30);
  local_b8 = *(int *)(param_1 + 0x38);
  local_b0 = *(int *)(param_1 + 0x34);
  iVar4 = (*(int *)(param_2 + 0x24) - iVar26) / (int)uVar19;
  iVar5 = (*(int *)(param_2 + 0x28) - iVar27) / (int)uVar19;
  iVar6 = (*(int *)(param_2 + 0x2c) - local_a8) / (int)uVar19;
  iVar7 = (*(int *)(param_2 + 0x30) - local_b4) / (int)uVar19;
  iVar8 = (*(int *)(param_2 + 0x34) - local_b0) / (int)uVar19;
  iVar9 = (*(int *)(param_2 + 0x38) - local_b8) / (int)uVar19;
  local_94 = (uint)*(ushort *)((int)this + 0x20);
  local_90 = (uint)*(ushort *)((int)this + 0x22);
  local_88 = (uint)*(ushort *)((int)this + 0x24);
  local_80 = (uint)*(ushort *)((int)this + 0x26);
  local_a0 = (uint *)(*(int *)this + (int)lVar33 * 4);
  iVar12 = *(int *)(param_1 + 0x18);
  iVar31 = *(int *)(param_1 + 0x1c);
  iVar20 = *(int *)(param_1 + 0x20);
  iVar10 = ((*(int *)(param_2 + 0x18) - iVar12) / (int)uVar19) * 8;
  iVar11 = ((*(int *)(param_2 + 0x1c) - iVar31) / (int)uVar19) * 8;
  iVar30 = ((*(int *)(param_2 + 0x20) - iVar20) / (int)uVar19) * 8;
  puVar1 = local_a0 + (uVar19 & 0xfffffff8);
  bVar18 = (byte)uVar3;
  iVar29 = iVar12 / (iVar20 >> 9) << 0x12;
  iVar32 = iVar31 / (iVar20 >> 9) << 0x12;
  while( true ) {
    if (local_a0 == puVar1) break;
    iVar12 = iVar12 + iVar10;
    iVar31 = iVar31 + iVar11;
    iVar20 = iVar20 + iVar30;
    iVar13 = (iVar12 / (iVar20 >> 9)) * 0x40000;
    iVar14 = (iVar31 / (iVar20 >> 9)) * 0x40000;
    iVar15 = iVar13 - iVar29 >> 3;
    iVar16 = iVar14 - iVar32 >> 3;
    uVar21 = *(uint *)((iVar29 >> 0x12 & iVar2 * 4 | (iVar32 >> 0x14 & uVar25) << (bVar18 & 0x1f)) +
                      iVar22);
    if (uVar21 != uVar28) {
      uVar17 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_b4 >> 0x10);
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      local_bc = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) +
                 (local_b0 >> 0x10);
      if (0xff < (ushort)local_bc) {
        local_bc = 0xff;
      }
      local_c0 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_b8 >> 0x10);
      if (0xff < (ushort)local_c0) {
        local_c0 = 0xff;
      }
      iVar23 = 0x100 - local_94;
      *local_a0 = (((int)((uVar17 & 0xffff) * iVar23 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                  (int)((local_bc & 0xffff) * iVar23 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                  (int)((local_c0 & 0xffff) * iVar23 + local_80 * local_94) >> 8 & 0xffffU;
    }
    uVar21 = *(uint *)((iVar29 + iVar15 >> 0x12 & iVar2 * 4 |
                       (iVar32 + iVar16 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar22);
    if (uVar21 != uVar28) {
      uVar17 = ((int)((iVar26 + iVar4 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) +
               (local_b4 + iVar7 >> 0x10);
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      local_bc = ((int)((iVar27 + iVar5 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) +
                 (local_b0 + iVar8 >> 0x10);
      if (0xff < (ushort)local_bc) {
        local_bc = 0xff;
      }
      local_c0 = ((int)((local_a8 + iVar6 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) +
                 (local_b8 + iVar9 >> 0x10);
      if (0xff < (ushort)local_c0) {
        local_c0 = 0xff;
      }
      iVar23 = 0x100 - local_94;
      local_a0[1] = (((int)((uVar17 & 0xffff) * iVar23 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((local_bc & 0xffff) * iVar23 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((local_c0 & 0xffff) * iVar23 + local_80 * local_94) >> 8 & 0xffffU;
    }
    iVar26 = iVar26 + iVar4 + iVar4;
    iVar27 = iVar27 + iVar5 + iVar5;
    local_a8 = local_a8 + iVar6 + iVar6;
    local_b4 = local_b4 + iVar7 + iVar7;
    local_b0 = local_b0 + iVar8 + iVar8;
    local_b8 = local_b8 + iVar9 + iVar9;
    iVar29 = iVar29 + iVar15 + iVar15;
    iVar32 = iVar32 + iVar16 + iVar16;
    uVar21 = *(uint *)((iVar29 >> 0x12 & iVar2 * 4 | (iVar32 >> 0x14 & uVar25) << (bVar18 & 0x1f)) +
                      iVar22);
    if (uVar21 != uVar28) {
      uVar17 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_b4 >> 0x10);
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      local_bc = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) +
                 (local_b0 >> 0x10);
      if (0xff < (ushort)local_bc) {
        local_bc = 0xff;
      }
      local_c0 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_b8 >> 0x10);
      if (0xff < (ushort)local_c0) {
        local_c0 = 0xff;
      }
      iVar23 = 0x100 - local_94;
      local_a0[2] = (((int)((uVar17 & 0xffff) * iVar23 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((local_bc & 0xffff) * iVar23 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((local_c0 & 0xffff) * iVar23 + local_80 * local_94) >> 8 & 0xffffU;
    }
    iVar26 = iVar26 + iVar4;
    iVar27 = iVar27 + iVar5;
    local_a8 = local_a8 + iVar6;
    local_b4 = local_b4 + iVar7;
    local_b0 = local_b0 + iVar8;
    local_b8 = local_b8 + iVar9;
    iVar29 = iVar29 + iVar15;
    iVar32 = iVar32 + iVar16;
    uVar21 = *(uint *)((iVar29 >> 0x12 & iVar2 * 4 | (iVar32 >> 0x14 & uVar25) << (bVar18 & 0x1f)) +
                      iVar22);
    if (uVar21 != uVar28) {
      uVar17 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_b4 >> 0x10);
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      local_bc = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) +
                 (local_b0 >> 0x10);
      if (0xff < (ushort)local_bc) {
        local_bc = 0xff;
      }
      local_c0 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_b8 >> 0x10);
      if (0xff < (ushort)local_c0) {
        local_c0 = 0xff;
      }
      iVar23 = 0x100 - local_94;
      local_a0[3] = (((int)((uVar17 & 0xffff) * iVar23 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((local_bc & 0xffff) * iVar23 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((local_c0 & 0xffff) * iVar23 + local_80 * local_94) >> 8 & 0xffffU;
    }
    iVar26 = iVar26 + iVar4;
    iVar27 = iVar27 + iVar5;
    local_a8 = local_a8 + iVar6;
    local_b4 = local_b4 + iVar7;
    local_b0 = local_b0 + iVar8;
    local_b8 = local_b8 + iVar9;
    iVar29 = iVar29 + iVar15;
    iVar32 = iVar32 + iVar16;
    uVar21 = *(uint *)((iVar29 >> 0x12 & iVar2 * 4 | (iVar32 >> 0x14 & uVar25) << (bVar18 & 0x1f)) +
                      iVar22);
    if (uVar21 != uVar28) {
      uVar17 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_b4 >> 0x10);
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      local_bc = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) +
                 (local_b0 >> 0x10);
      if (0xff < (ushort)local_bc) {
        local_bc = 0xff;
      }
      local_c0 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_b8 >> 0x10);
      if (0xff < (ushort)local_c0) {
        local_c0 = 0xff;
      }
      iVar23 = 0x100 - local_94;
      local_a0[4] = (((int)((uVar17 & 0xffff) * iVar23 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((local_bc & 0xffff) * iVar23 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((local_c0 & 0xffff) * iVar23 + local_80 * local_94) >> 8 & 0xffffU;
    }
    iVar26 = iVar26 + iVar4;
    iVar27 = iVar27 + iVar5;
    local_a8 = local_a8 + iVar6;
    local_b4 = local_b4 + iVar7;
    local_b0 = local_b0 + iVar8;
    local_b8 = local_b8 + iVar9;
    iVar29 = iVar29 + iVar15;
    iVar32 = iVar32 + iVar16;
    uVar21 = *(uint *)((iVar29 >> 0x12 & iVar2 * 4 | (iVar32 >> 0x14 & uVar25) << (bVar18 & 0x1f)) +
                      iVar22);
    if (uVar21 != uVar28) {
      uVar17 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_b4 >> 0x10);
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      local_bc = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) +
                 (local_b0 >> 0x10);
      if (0xff < (ushort)local_bc) {
        local_bc = 0xff;
      }
      local_c0 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_b8 >> 0x10);
      if (0xff < (ushort)local_c0) {
        local_c0 = 0xff;
      }
      iVar23 = 0x100 - local_94;
      local_a0[5] = (((int)((uVar17 & 0xffff) * iVar23 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((local_bc & 0xffff) * iVar23 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((local_c0 & 0xffff) * iVar23 + local_80 * local_94) >> 8 & 0xffffU;
    }
    iVar26 = iVar26 + iVar4;
    iVar27 = iVar27 + iVar5;
    local_a8 = local_a8 + iVar6;
    local_b4 = local_b4 + iVar7;
    local_b0 = local_b0 + iVar8;
    local_b8 = local_b8 + iVar9;
    iVar29 = iVar29 + iVar15;
    iVar32 = iVar32 + iVar16;
    uVar21 = *(uint *)((iVar29 >> 0x12 & iVar2 * 4 | (iVar32 >> 0x14 & uVar25) << (bVar18 & 0x1f)) +
                      iVar22);
    if (uVar21 != uVar28) {
      uVar17 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_b4 >> 0x10);
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar24 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) + (local_b0 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      uVar21 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_b8 >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      iVar23 = 0x100 - local_94;
      local_a0[6] = (((int)((uVar17 & 0xffff) * iVar23 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((uVar24 & 0xffff) * iVar23 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((uVar21 & 0xffff) * iVar23 + local_80 * local_94) >> 8 & 0xffffU;
    }
    iVar26 = iVar26 + iVar4;
    iVar27 = iVar27 + iVar5;
    local_a8 = local_a8 + iVar6;
    local_b4 = local_b4 + iVar7;
    local_b0 = local_b0 + iVar8;
    local_b8 = local_b8 + iVar9;
    uVar21 = *(uint *)((iVar15 + iVar29 >> 0x12 & iVar2 * 4 |
                       (iVar16 + iVar32 >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar22);
    if (uVar21 != uVar28) {
      uVar17 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (local_b4 >> 0x10);
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar24 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) + (local_b0 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      uVar21 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_b8 >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      iVar29 = 0x100 - local_94;
      local_a0[7] = (((int)((uVar17 & 0xffff) * iVar29 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((uVar24 & 0xffff) * iVar29 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                    (int)((uVar21 & 0xffff) * iVar29 + local_80 * local_94) >> 8 & 0xffffU;
    }
    local_a8 = local_a8 + iVar6;
    local_b4 = local_b4 + iVar7;
    iVar26 = iVar26 + iVar4;
    iVar27 = iVar27 + iVar5;
    local_b8 = local_b8 + iVar9;
    local_b0 = local_b0 + iVar8;
    local_a0 = local_a0 + 8;
    iVar29 = iVar13;
    iVar32 = iVar14;
  }
  uVar19 = uVar19 & 7;
  if (uVar19 == 0) {
    return;
  }
  iVar20 = (int)(iVar20 + (iVar30 >> 3) * uVar19) >> 9;
  iVar12 = (((int)((iVar10 >> 3) * uVar19 + iVar12) / iVar20) * 0x40000 - iVar29) / (int)uVar19;
  iVar31 = (((int)((iVar11 >> 3) * uVar19 + iVar31) / iVar20) * 0x40000 - iVar32) / (int)uVar19;
  local_c0 = iVar29;
  local_bc = iVar32;
  switch(uVar19) {
  case 1:
    goto LAB_007b7b34;
  case 2:
    goto LAB_007b798b;
  case 3:
    goto LAB_007b77d2;
  case 4:
    goto LAB_007b7619;
  case 5:
    goto LAB_007b7436;
  case 6:
    break;
  case 7:
    uVar19 = *(uint *)((iVar29 >> 0x12 & iVar2 * 4 | (iVar32 >> 0x14 & uVar25) << (bVar18 & 0x1f)) +
                      iVar22);
    if (uVar19 != uVar28) {
      uVar21 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar19 >> 0x10)) >> 8) + (local_b4 >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      local_9c = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar19 >> 8 & 0xff)) >> 8) +
                 (local_b0 >> 0x10);
      if (0xff < (ushort)local_9c) {
        local_9c = 0xff;
      }
      local_54 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar19 & 0xff)) >> 8) + (local_b8 >> 0x10);
      if (0xff < (ushort)local_54) {
        local_54 = 0xff;
      }
      iVar20 = 0x100 - local_94;
      *local_a0 = (((int)((uVar21 & 0xffff) * iVar20 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                  (int)((local_9c & 0xffff) * iVar20 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                  (int)((local_54 & 0xffff) * iVar20 + local_80 * local_94) >> 8 & 0xffffU;
    }
    iVar26 = iVar26 + iVar4;
    iVar27 = iVar27 + iVar5;
    local_a8 = local_a8 + iVar6;
    local_b4 = local_b4 + iVar7;
    local_b0 = local_b0 + iVar8;
    local_b8 = local_b8 + iVar9;
    local_a0 = local_a0 + 1;
    local_c0 = iVar12 + iVar29;
    local_bc = iVar31 + iVar32;
    break;
  default:
    goto switchD_007b703e_default;
  }
  uVar19 = *(uint *)(((int)local_c0 >> 0x12 & iVar2 << 2 |
                     ((int)local_bc >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar22);
  if (uVar19 != uVar28) {
    uVar21 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar19 >> 0x10)) >> 8) + (local_b4 >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    local_9c = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar19 >> 8 & 0xff)) >> 8) + (local_b0 >> 0x10);
    if (0xff < (ushort)local_9c) {
      local_9c = 0xff;
    }
    local_54 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar19 & 0xff)) >> 8) + (local_b8 >> 0x10);
    if (0xff < (ushort)local_54) {
      local_54 = 0xff;
    }
    iVar20 = 0x100 - local_94;
    *local_a0 = (((int)((uVar21 & 0xffff) * iVar20 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                (int)((local_9c & 0xffff) * iVar20 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                (int)((local_54 & 0xffff) * iVar20 + local_80 * local_94) >> 8 & 0xffffU;
  }
  iVar26 = iVar26 + iVar4;
  iVar27 = iVar27 + iVar5;
  local_a8 = local_a8 + iVar6;
  local_b4 = local_b4 + iVar7;
  local_b0 = local_b0 + iVar8;
  local_b8 = local_b8 + iVar9;
  local_a0 = local_a0 + 1;
  local_c0 = local_c0 + iVar12;
  local_bc = local_bc + iVar31;
LAB_007b7436:
  uVar19 = *(uint *)(((int)local_c0 >> 0x12 & iVar2 << 2 |
                     ((int)local_bc >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar22);
  if (uVar19 != uVar28) {
    uVar21 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar19 >> 0x10)) >> 8) + (local_b4 >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    local_44 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar19 >> 8 & 0xff)) >> 8) + (local_b0 >> 0x10);
    if (0xff < (ushort)local_44) {
      local_44 = 0xff;
    }
    uVar19 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar19 & 0xff)) >> 8) + (local_b8 >> 0x10);
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    iVar20 = 0x100 - local_94;
    *local_a0 = (((int)((uVar21 & 0xffff) * iVar20 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                (int)((local_44 & 0xffff) * iVar20 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                (int)((uVar19 & 0xffff) * iVar20 + local_80 * local_94) >> 8 & 0xffffU;
  }
  iVar26 = iVar26 + iVar4;
  iVar27 = iVar27 + iVar5;
  local_a8 = local_a8 + iVar6;
  local_b4 = local_b4 + iVar7;
  local_b0 = local_b0 + iVar8;
  local_b8 = local_b8 + iVar9;
  local_a0 = local_a0 + 1;
  local_c0 = local_c0 + iVar12;
  local_bc = local_bc + iVar31;
LAB_007b7619:
  uVar19 = *(uint *)(((int)local_c0 >> 0x12 & iVar2 << 2 |
                     ((int)local_bc >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar22);
  if (uVar19 != uVar28) {
    uVar21 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar19 >> 0x10)) >> 8) + (local_b4 >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar17 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar19 >> 8 & 0xff)) >> 8) + (local_b0 >> 0x10);
    if (0xff < (ushort)uVar17) {
      uVar17 = 0xff;
    }
    uVar19 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar19 & 0xff)) >> 8) + (local_b8 >> 0x10);
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    iVar20 = 0x100 - local_94;
    *local_a0 = (((int)((uVar21 & 0xffff) * iVar20 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                (int)((uVar17 & 0xffff) * iVar20 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                (int)((uVar19 & 0xffff) * iVar20 + local_80 * local_94) >> 8 & 0xffffU;
  }
  iVar26 = iVar26 + iVar4;
  iVar27 = iVar27 + iVar5;
  local_a8 = local_a8 + iVar6;
  local_b4 = local_b4 + iVar7;
  local_b0 = local_b0 + iVar8;
  local_b8 = local_b8 + iVar9;
  local_a0 = local_a0 + 1;
  local_c0 = local_c0 + iVar12;
  local_bc = local_bc + iVar31;
LAB_007b77d2:
  uVar19 = *(uint *)(((int)local_c0 >> 0x12 & iVar2 << 2 |
                     ((int)local_bc >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar22);
  if (uVar19 != uVar28) {
    uVar21 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar19 >> 0x10)) >> 8) + (local_b4 >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar17 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar19 >> 8 & 0xff)) >> 8) + (local_b0 >> 0x10);
    if (0xff < (ushort)uVar17) {
      uVar17 = 0xff;
    }
    uVar19 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar19 & 0xff)) >> 8) + (local_b8 >> 0x10);
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    iVar20 = 0x100 - local_94;
    *local_a0 = (((int)((uVar21 & 0xffff) * iVar20 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                (int)((uVar17 & 0xffff) * iVar20 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                (int)((uVar19 & 0xffff) * iVar20 + local_80 * local_94) >> 8 & 0xffffU;
  }
  iVar26 = iVar26 + iVar4;
  iVar27 = iVar27 + iVar5;
  local_a8 = local_a8 + iVar6;
  local_b4 = local_b4 + iVar7;
  local_b0 = local_b0 + iVar8;
  local_b8 = local_b8 + iVar9;
  local_a0 = local_a0 + 1;
  local_c0 = local_c0 + iVar12;
  local_bc = local_bc + iVar31;
LAB_007b798b:
  uVar19 = *(uint *)(((int)local_c0 >> 0x12 & iVar2 << 2 |
                     ((int)local_bc >> 0x14 & uVar25) << (bVar18 & 0x1f)) + iVar22);
  if (uVar19 != uVar28) {
    uVar21 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar19 >> 0x10)) >> 8) + (local_b4 >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar17 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar19 >> 8 & 0xff)) >> 8) + (local_b0 >> 0x10);
    if (0xff < (ushort)uVar17) {
      uVar17 = 0xff;
    }
    uVar19 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar19 & 0xff)) >> 8) + (local_b8 >> 0x10);
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    iVar20 = 0x100 - local_94;
    *local_a0 = (((int)((uVar21 & 0xffff) * iVar20 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                (int)((uVar17 & 0xffff) * iVar20 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                (int)((uVar19 & 0xffff) * iVar20 + local_80 * local_94) >> 8 & 0xffffU;
  }
  iVar26 = iVar26 + iVar4;
  iVar27 = iVar27 + iVar5;
  local_a8 = local_a8 + iVar6;
  local_b4 = local_b4 + iVar7;
  local_b0 = local_b0 + iVar8;
  local_b8 = local_b8 + iVar9;
  iVar29 = local_c0 + iVar12;
  iVar32 = local_bc + iVar31;
  local_a0 = local_a0 + 1;
LAB_007b7b34:
  uVar25 = *(uint *)((iVar29 >> 0x12 & iVar2 << 2 | (iVar32 >> 0x14 & uVar25) << (bVar18 & 0x1f)) +
                    iVar22);
  if (uVar25 != uVar28) {
    uVar19 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar25 >> 0x10)) >> 8) + (local_b4 >> 0x10);
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    uVar28 = ((int)((iVar27 >> 0x10 & 0xffffU) * (uVar25 >> 8 & 0xff)) >> 8) + (local_b0 >> 0x10);
    if (0xff < (ushort)uVar28) {
      uVar28 = 0xff;
    }
    uVar25 = ((int)((local_a8 >> 0x10 & 0xffffU) * (uVar25 & 0xff)) >> 8) + (local_b8 >> 0x10);
    if (0xff < (ushort)uVar25) {
      uVar25 = 0xff;
    }
    iVar22 = 0x100 - local_94;
    *local_a0 = (((int)((uVar19 & 0xffff) * iVar22 + local_90 * local_94) >> 8 & 0xffffU) << 8 |
                (int)((uVar28 & 0xffff) * iVar22 + local_88 * local_94) >> 8 & 0xffffU) << 8 |
                (int)((uVar25 & 0xffff) * iVar22 + local_80 * local_94) >> 8 & 0xffffU;
  }
switchD_007b703e_default:
  return;
}


