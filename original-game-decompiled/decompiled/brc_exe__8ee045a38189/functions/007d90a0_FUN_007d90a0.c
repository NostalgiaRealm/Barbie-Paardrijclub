
/* ==== FUN_007d90a0 @ 007d90a0 ==== 
 * signature: undefined __thiscall FUN_007d90a0(void * this, int param_1, int param_2)
 * body: 007d90a0-007dac2d
 */

void __thiscall FUN_007d90a0(void *this,int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  byte bVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined4 unaff_EBP;
  uint uVar31;
  uint uVar32;
  uint *puVar33;
  int iVar34;
  longlong lVar35;
  longlong lVar36;
  int local_80;
  uint local_7c;
  uint local_74;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_58;
  uint local_54;
  int local_50;
  uint local_44;
  int local_40;
  int local_38;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint *local_8;
  void *local_4;
  
  iVar9 = *(int *)((int)this + 0x10);
  iVar10 = *(int *)((int)this + 0x14);
  uVar11 = *(uint *)((int)this + 0x18);
  uVar12 = *(undefined4 *)((int)this + 0x1c);
  local_4 = this;
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar23 = (int)lVar36 - (int)lVar35;
  if (uVar23 == 0) {
    return;
  }
  uVar13 = *(uint *)((int)this + 0xc);
  sVar1 = *(short *)((int)this + 0x2c);
  uVar2 = *(ushort *)((int)this + 0x22);
  uVar3 = *(ushort *)((int)this + 0x20);
  local_54 = CONCAT22(local_54._2_2_,uVar3);
  uVar4 = *(ushort *)((int)this + 0x24);
  local_64 = CONCAT22(local_64._2_2_,uVar2);
  local_60 = CONCAT22(local_60._2_2_,uVar4);
  local_40 = CONCAT22(local_40._2_2_,*(undefined2 *)((int)this + 0x26));
  uVar5 = *(ushort *)((int)this + 0x2e);
  uVar31 = CONCAT22((short)((uint)unaff_EBP >> 0x10),uVar5);
  uVar6 = *(ushort *)((int)this + 0x34);
  uVar27 = CONCAT22((short)((ulonglong)lVar35 >> 0x10),uVar6);
  local_50 = CONCAT22(local_50._2_2_,*(undefined2 *)((int)this + 0x28));
  uVar7 = *(ushort *)((int)this + 0x30);
  local_38 = CONCAT22(local_38._2_2_,*(undefined2 *)((int)this + 0x2a));
  uVar8 = *(ushort *)((int)this + 0x32);
  local_58 = CONCAT22(local_58._2_2_,uVar7);
  local_44 = CONCAT22(local_44._2_2_,uVar8);
  puVar33 = (uint *)(*(int *)this + (int)lVar35 * 4);
  local_14 = *(int *)(param_1 + 0x1c);
  iVar16 = *(int *)(param_1 + 0x18);
  local_24 = *(uint *)(param_1 + 0x20);
  local_1c = ((*(int *)(param_2 + 0x18) - iVar16) / (int)uVar23) * 8;
  iVar15 = ((*(int *)(param_2 + 0x1c) - local_14) / (int)uVar23) * 8;
  local_c = ((int)(*(int *)(param_2 + 0x20) - local_24) / (int)uVar23) * 8;
  local_8 = puVar33 + (uVar23 & 0xfffffff8);
  bVar22 = (byte)uVar12;
  iVar20 = iVar16 / ((int)local_24 >> 9) << 0x12;
  local_80 = local_14 / ((int)local_24 >> 9) << 0x12;
  while( true ) {
    if (puVar33 == local_8) break;
    local_14 = local_14 + iVar15;
    iVar16 = iVar16 + local_1c;
    local_24 = local_24 + local_c;
    iVar17 = (iVar16 / ((int)local_24 >> 9)) * 0x40000;
    iVar25 = iVar17 - iVar20 >> 3;
    iVar18 = (local_14 / ((int)local_24 >> 9)) * 0x40000;
    iVar19 = iVar18 - local_80 >> 3;
    uVar32 = *(uint *)((iVar20 >> 0x12 & iVar10 << 2 |
                       (local_80 >> 0x14 & uVar11) << (bVar22 & 0x1f)) + iVar9);
    if (uVar32 != uVar13) {
      uVar21 = *puVar33;
      uVar26 = ((int)((uVar32 >> 0x10) * (uint)uVar3) >> 8) + local_40;
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      uVar24 = ((int)((uVar32 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_50;
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_7c = ((int)((uVar32 & 0xff) * (uint)uVar4) >> 8) + local_38;
      if (0xff < (ushort)local_7c) {
        local_7c = 0xff;
      }
      iVar28 = (int)sVar1;
      iVar34 = 0x100 - iVar28;
      uVar32 = (uint)uVar5;
      iVar29 = 0x100 - uVar32;
      *puVar33 = (((int)(((uVar26 & 0xffff) * iVar34 + (uVar21 >> 0x10) * iVar28 >> 8 & 0xffff) *
                         iVar29 + uVar7 * uVar32) >> 8 & 0xffffU) << 8 |
                 (int)(((uVar21 >> 8 & 0xff) * iVar28 + (uVar24 & 0xffff) * iVar34 >> 8 & 0xffff) *
                       iVar29 + uVar8 * uVar32) >> 8 & 0xffffU) << 8 |
                 (int)(((uVar21 & 0xff) * iVar28 + (local_7c & 0xffff) * iVar34 >> 8 & 0xffff) *
                       iVar29 + uVar6 * uVar32) >> 8 & 0xffffU;
    }
    uVar32 = *(uint *)((iVar20 + iVar25 >> 0x12 & iVar10 << 2 |
                       (local_80 + iVar19 >> 0x14 & uVar11) << (bVar22 & 0x1f)) + iVar9);
    if (uVar32 != uVar13) {
      uVar21 = puVar33[1];
      uVar26 = ((int)((uVar32 >> 0x10) * (uint)uVar3) >> 8) + local_40;
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      uVar24 = ((int)((uVar32 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_50;
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_7c = ((int)((uVar32 & 0xff) * (uint)uVar4) >> 8) + local_38;
      if (0xff < (ushort)local_7c) {
        local_7c = 0xff;
      }
      iVar29 = (int)sVar1;
      iVar28 = 0x100 - iVar29;
      uVar32 = (uint)uVar5;
      iVar34 = 0x100 - uVar32;
      puVar33[1] = (((int)(((uVar21 >> 0x10) * iVar29 + (uVar26 & 0xffff) * iVar28 >> 8 & 0xffff) *
                           iVar34 + uVar7 * uVar32) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 >> 8 & 0xff) * iVar29 + (uVar24 & 0xffff) * iVar28 >> 8 & 0xffff)
                         * iVar34 + uVar8 * uVar32) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 & 0xff) * iVar29 + (local_7c & 0xffff) * iVar28 >> 8 & 0xffff) *
                         iVar34 + uVar6 * uVar32) >> 8 & 0xffffU;
    }
    iVar28 = iVar20 + iVar25 + iVar25;
    iVar20 = local_80 + iVar19 + iVar19;
    uVar32 = *(uint *)((iVar28 >> 0x12 & iVar10 << 2 | (iVar20 >> 0x14 & uVar11) << (bVar22 & 0x1f))
                      + iVar9);
    if (uVar32 != uVar13) {
      uVar21 = puVar33[2];
      uVar26 = ((int)((uVar32 >> 0x10) * (uint)uVar3) >> 8) + local_40;
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      uVar24 = ((int)((uVar32 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_50;
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_7c = ((int)((uVar32 & 0xff) * (uint)uVar4) >> 8) + local_38;
      if (0xff < (ushort)local_7c) {
        local_7c = 0xff;
      }
      iVar34 = (int)sVar1;
      iVar29 = 0x100 - iVar34;
      uVar32 = (uint)uVar5;
      iVar30 = 0x100 - uVar32;
      puVar33[2] = (((int)(((uVar21 >> 0x10) * iVar34 + (uVar26 & 0xffff) * iVar29 >> 8 & 0xffff) *
                           iVar30 + uVar7 * uVar32) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 >> 8 & 0xff) * iVar34 + (uVar24 & 0xffff) * iVar29 >> 8 & 0xffff)
                         * iVar30 + uVar8 * uVar32) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 & 0xff) * iVar34 + (local_7c & 0xffff) * iVar29 >> 8 & 0xffff) *
                         iVar30 + uVar6 * uVar32) >> 8 & 0xffffU;
    }
    iVar28 = iVar28 + iVar25;
    iVar20 = iVar20 + iVar19;
    uVar32 = *(uint *)((iVar28 >> 0x12 & iVar10 << 2 | (iVar20 >> 0x14 & uVar11) << (bVar22 & 0x1f))
                      + iVar9);
    if (uVar32 != uVar13) {
      uVar21 = puVar33[3];
      uVar26 = ((int)((uVar32 >> 0x10) * (uint)uVar3) >> 8) + local_40;
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      uVar24 = ((int)((uVar32 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_50;
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_7c = ((int)((uVar32 & 0xff) * (uint)uVar4) >> 8) + local_38;
      if (0xff < (ushort)local_7c) {
        local_7c = 0xff;
      }
      iVar34 = (int)sVar1;
      iVar29 = 0x100 - iVar34;
      uVar32 = (uint)uVar5;
      iVar30 = 0x100 - uVar32;
      puVar33[3] = (((int)(((uVar21 >> 0x10) * iVar34 + (uVar26 & 0xffff) * iVar29 >> 8 & 0xffff) *
                           iVar30 + uVar7 * uVar32) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 >> 8 & 0xff) * iVar34 + (uVar24 & 0xffff) * iVar29 >> 8 & 0xffff)
                         * iVar30 + uVar8 * uVar32) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 & 0xff) * iVar34 + (local_7c & 0xffff) * iVar29 >> 8 & 0xffff) *
                         iVar30 + uVar6 * uVar32) >> 8 & 0xffffU;
    }
    iVar28 = iVar28 + iVar25;
    iVar20 = iVar20 + iVar19;
    uVar32 = *(uint *)((iVar28 >> 0x12 & iVar10 << 2 | (iVar20 >> 0x14 & uVar11) << (bVar22 & 0x1f))
                      + iVar9);
    if (uVar32 != uVar13) {
      uVar21 = puVar33[4];
      uVar26 = ((int)((uVar32 >> 0x10) * (uint)uVar3) >> 8) + local_40;
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      uVar24 = ((int)((uVar32 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_50;
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_7c = ((int)((uVar32 & 0xff) * (uint)uVar4) >> 8) + local_38;
      if (0xff < (ushort)local_7c) {
        local_7c = 0xff;
      }
      iVar34 = (int)sVar1;
      iVar29 = 0x100 - iVar34;
      uVar32 = (uint)uVar5;
      iVar30 = 0x100 - uVar32;
      puVar33[4] = (((int)(((uVar21 >> 0x10) * iVar34 + (uVar26 & 0xffff) * iVar29 >> 8 & 0xffff) *
                           iVar30 + uVar7 * uVar32) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 >> 8 & 0xff) * iVar34 + (uVar24 & 0xffff) * iVar29 >> 8 & 0xffff)
                         * iVar30 + uVar8 * uVar32) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 & 0xff) * iVar34 + (local_7c & 0xffff) * iVar29 >> 8 & 0xffff) *
                         iVar30 + uVar6 * uVar32) >> 8 & 0xffffU;
    }
    iVar28 = iVar28 + iVar25;
    iVar20 = iVar20 + iVar19;
    uVar32 = *(uint *)((iVar28 >> 0x12 & iVar10 << 2 | (iVar20 >> 0x14 & uVar11) << (bVar22 & 0x1f))
                      + iVar9);
    if (uVar32 != uVar13) {
      uVar21 = puVar33[5];
      uVar26 = ((int)((uVar32 >> 0x10) * (uint)uVar3) >> 8) + local_40;
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      uVar24 = ((int)((uVar32 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_50;
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      uVar32 = ((int)((uVar32 & 0xff) * (uint)uVar4) >> 8) + local_38;
      if (0xff < (ushort)uVar32) {
        uVar32 = 0xff;
      }
      iVar34 = (int)sVar1;
      iVar29 = 0x100 - iVar34;
      uVar14 = (uint)uVar5;
      iVar30 = 0x100 - uVar14;
      puVar33[5] = (((int)(((uVar21 >> 0x10) * iVar34 + (uVar26 & 0xffff) * iVar29 >> 8 & 0xffff) *
                           iVar30 + uVar7 * uVar14) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 >> 8 & 0xff) * iVar34 + (uVar24 & 0xffff) * iVar29 >> 8 & 0xffff)
                         * iVar30 + uVar8 * uVar14) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 & 0xff) * iVar34 + (uVar32 & 0xffff) * iVar29 >> 8 & 0xffff) *
                         iVar30 + uVar6 * uVar14) >> 8 & 0xffffU;
    }
    iVar28 = iVar28 + iVar25;
    iVar20 = iVar20 + iVar19;
    uVar32 = *(uint *)((iVar28 >> 0x12 & iVar10 << 2 | (iVar20 >> 0x14 & uVar11) << (bVar22 & 0x1f))
                      + iVar9);
    if (uVar32 != uVar13) {
      uVar21 = puVar33[6];
      uVar26 = ((int)((uVar32 >> 0x10) * (uint)uVar3) >> 8) + local_40;
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      uVar24 = ((int)((uVar32 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_50;
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      uVar32 = ((int)((uVar32 & 0xff) * (uint)uVar4) >> 8) + local_38;
      if (0xff < (ushort)uVar32) {
        uVar32 = 0xff;
      }
      iVar34 = (int)sVar1;
      iVar29 = 0x100 - iVar34;
      uVar14 = (uint)uVar5;
      iVar30 = 0x100 - uVar14;
      puVar33[6] = (((int)(((uVar21 >> 0x10) * iVar34 + (uVar26 & 0xffff) * iVar29 >> 8 & 0xffff) *
                           iVar30 + uVar7 * uVar14) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 >> 8 & 0xff) * iVar34 + (uVar24 & 0xffff) * iVar29 >> 8 & 0xffff)
                         * iVar30 + uVar8 * uVar14) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 & 0xff) * iVar34 + (uVar32 & 0xffff) * iVar29 >> 8 & 0xffff) *
                         iVar30 + uVar6 * uVar14) >> 8 & 0xffffU;
    }
    uVar32 = *(uint *)((iVar25 + iVar28 >> 0x12 & iVar10 * 4 |
                       (iVar19 + iVar20 >> 0x14 & uVar11) << (bVar22 & 0x1f)) + iVar9);
    if (uVar32 != uVar13) {
      uVar21 = puVar33[7];
      uVar26 = ((int)((uVar32 >> 0x10) * (uint)uVar3) >> 8) + local_40;
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      uVar24 = ((int)((uVar32 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_50;
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      uVar32 = ((int)((uVar32 & 0xff) * (uint)uVar4) >> 8) + local_38;
      if (0xff < (ushort)uVar32) {
        uVar32 = 0xff;
      }
      iVar19 = (int)sVar1;
      iVar20 = 0x100 - iVar19;
      uVar14 = (uint)uVar5;
      iVar25 = 0x100 - uVar14;
      puVar33[7] = (((int)(((uVar21 >> 0x10) * iVar19 + (uVar26 & 0xffff) * iVar20 >> 8 & 0xffff) *
                           iVar25 + uVar7 * uVar14) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 >> 8 & 0xff) * iVar19 + (uVar24 & 0xffff) * iVar20 >> 8 & 0xffff)
                         * iVar25 + uVar8 * uVar14) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar21 & 0xff) * iVar19 + (uVar32 & 0xffff) * iVar20 >> 8 & 0xffff) *
                         iVar25 + uVar6 * uVar14) >> 8 & 0xffffU;
    }
    puVar33 = puVar33 + 8;
    iVar20 = iVar17;
    local_80 = iVar18;
  }
  uVar23 = uVar23 & 7;
  if (uVar23 == 0) {
    return;
  }
  iVar17 = (int)(local_24 + (local_c >> 3) * uVar23) >> 9;
  iVar16 = (((int)(((int)local_1c >> 3) * uVar23 + iVar16) / iVar17) * 0x40000 - iVar20) /
           (int)uVar23;
  iVar15 = (((int)((iVar15 >> 3) * uVar23 + local_14) / iVar17) * 0x40000 - local_80) / (int)uVar23;
  local_20 = uVar27;
  local_18 = iVar20;
  local_10 = uVar31;
  switch(uVar23) {
  case 1:
    goto LAB_007daba1;
  case 2:
    goto LAB_007daaf8;
  case 3:
    goto LAB_007da90d;
  case 4:
    goto LAB_007da71e;
  case 5:
    goto LAB_007da52f;
  case 6:
    break;
  case 7:
    uVar23 = *(uint *)((iVar20 >> 0x12 & iVar10 * 4 | (local_80 >> 0x14 & uVar11) << (bVar22 & 0x1f)
                       ) + iVar9);
    if (uVar23 != uVar13) {
      local_24 = *puVar33;
      uVar32 = ((int)((uVar23 >> 0x10) * (uint)uVar3) >> 8) + local_40;
      if (0xff < (ushort)uVar32) {
        uVar32 = 0xff;
      }
      uVar21 = ((int)((uVar23 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_50;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      local_74 = ((int)((uVar23 & 0xff) * (uint)uVar4) >> 8) + local_38;
      if (0xff < (ushort)local_74) {
        local_74 = 0xff;
      }
      iVar18 = 0x100 - sVar1;
      uVar23 = (uint)uVar5;
      iVar17 = 0x100 - uVar23;
      *puVar33 = (((int)(((local_24 >> 0x10) * (int)sVar1 + (uVar32 & 0xffff) * iVar18 >> 8 & 0xffff
                         ) * iVar17 + uVar7 * uVar23) >> 8 & 0xffffU) << 8 |
                 (int)(((local_24 >> 8 & 0xff) * (int)sVar1 + (uVar21 & 0xffff) * iVar18 >> 8 &
                       0xffff) * iVar17 + uVar8 * uVar23) >> 8 & 0xffffU) << 8 |
                 (int)(((local_24 & 0xff) * (int)sVar1 + (local_74 & 0xffff) * iVar18 >> 8 & 0xffff)
                       * iVar17 + uVar6 * uVar23) >> 8 & 0xffffU;
    }
    local_80 = iVar15 + local_80;
    puVar33 = puVar33 + 1;
    iVar20 = iVar16 + iVar20;
    break;
  default:
    goto switchD_007da149_default;
  }
  uVar23 = *(uint *)((iVar20 >> 0x12 & iVar10 * 4 | (local_80 >> 0x14 & uVar11) << (bVar22 & 0x1f))
                    + iVar9);
  if (uVar23 != uVar13) {
    local_24 = *puVar33;
    uVar32 = ((int)((uVar23 >> 0x10) * (uint)uVar3) >> 8) + local_40;
    if (0xff < (ushort)uVar32) {
      uVar32 = 0xff;
    }
    uVar21 = ((int)((uVar23 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_50;
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    local_74 = ((int)((uVar23 & 0xff) * (uint)uVar4) >> 8) + local_38;
    if (0xff < (ushort)local_74) {
      local_74 = 0xff;
    }
    iVar18 = 0x100 - sVar1;
    uVar23 = (uint)uVar5;
    iVar17 = 0x100 - uVar23;
    *puVar33 = (((int)(((local_24 >> 0x10) * (int)sVar1 + (uVar32 & 0xffff) * iVar18 >> 8 & 0xffff)
                       * iVar17 + uVar7 * uVar23) >> 8 & 0xffffU) << 8 |
               (int)(((local_24 >> 8 & 0xff) * (int)sVar1 + (uVar21 & 0xffff) * iVar18 >> 8 & 0xffff
                     ) * iVar17 + uVar8 * uVar23) >> 8 & 0xffffU) << 8 |
               (int)(((local_24 & 0xff) * (int)sVar1 + (local_74 & 0xffff) * iVar18 >> 8 & 0xffff) *
                     iVar17 + uVar6 * uVar23) >> 8 & 0xffffU;
  }
  local_80 = local_80 + iVar15;
  puVar33 = puVar33 + 1;
  iVar20 = iVar20 + iVar16;
LAB_007da52f:
  uVar23 = *(uint *)((iVar20 >> 0x12 & iVar10 * 4 | (local_80 >> 0x14 & uVar11) << (bVar22 & 0x1f))
                    + iVar9);
  if (uVar23 != uVar13) {
    uVar32 = *puVar33;
    uVar21 = ((int)((uVar23 >> 0x10) * (uint)uVar3) >> 8) + local_40;
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar26 = ((int)((uVar23 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_50;
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    local_68 = ((int)((uVar23 & 0xff) * (uint)uVar4) >> 8) + local_38;
    if (0xff < (ushort)local_68) {
      local_68 = 0xff;
    }
    iVar17 = (int)sVar1;
    iVar19 = 0x100 - iVar17;
    local_1c = (uVar21 & 0xffff) * iVar19 + (uVar32 >> 0x10) * iVar17 >> 8;
    uVar23 = (uint)uVar5;
    iVar18 = 0x100 - uVar23;
    *puVar33 = (((int)((local_1c & 0xffff) * iVar18 + uVar7 * uVar23) >> 8 & 0xffffU) << 8 |
               (int)(((uVar32 >> 8 & 0xff) * iVar17 + (uVar26 & 0xffff) * iVar19 >> 8 & 0xffff) *
                     iVar18 + uVar8 * uVar23) >> 8 & 0xffffU) << 8 |
               (int)(((local_68 & 0xffff) * iVar19 + (uVar32 & 0xff) * (int)sVar1 >> 8 & 0xffff) *
                     iVar18 + uVar6 * uVar23) >> 8 & 0xffffU;
  }
  local_80 = local_80 + iVar15;
  puVar33 = puVar33 + 1;
  iVar20 = iVar20 + iVar16;
LAB_007da71e:
  uVar23 = *(uint *)((iVar20 >> 0x12 & iVar10 * 4 | (local_80 >> 0x14 & uVar11) << (bVar22 & 0x1f))
                    + iVar9);
  if (uVar23 != uVar13) {
    uVar32 = *puVar33;
    uVar21 = ((int)((uVar23 >> 0x10) * (uint)uVar3) >> 8) + local_40;
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar26 = ((int)((uVar23 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_50;
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    local_68 = ((int)((uVar23 & 0xff) * (uint)uVar4) >> 8) + local_38;
    if (0xff < (ushort)local_68) {
      local_68 = 0xff;
    }
    iVar17 = (int)sVar1;
    iVar19 = 0x100 - iVar17;
    local_1c = (uVar21 & 0xffff) * iVar19 + (uVar32 >> 0x10) * iVar17 >> 8;
    uVar23 = (uint)uVar5;
    iVar18 = 0x100 - uVar23;
    *puVar33 = (((int)((local_1c & 0xffff) * iVar18 + uVar7 * uVar23) >> 8 & 0xffffU) << 8 |
               (int)(((uVar32 >> 8 & 0xff) * iVar17 + (uVar26 & 0xffff) * iVar19 >> 8 & 0xffff) *
                     iVar18 + uVar8 * uVar23) >> 8 & 0xffffU) << 8 |
               (int)(((local_68 & 0xffff) * iVar19 + (uVar32 & 0xff) * (int)sVar1 >> 8 & 0xffff) *
                     iVar18 + uVar6 * uVar23) >> 8 & 0xffffU;
  }
  local_80 = local_80 + iVar15;
  puVar33 = puVar33 + 1;
  iVar20 = iVar20 + iVar16;
LAB_007da90d:
  uVar23 = *(uint *)((iVar20 >> 0x12 & iVar10 * 4 | (local_80 >> 0x14 & uVar11) << (bVar22 & 0x1f))
                    + iVar9);
  if (uVar23 != uVar13) {
    uVar32 = *puVar33;
    uVar21 = ((int)((uVar23 >> 0x10) * (uint)uVar3) >> 8) + local_40;
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar26 = ((int)((uVar23 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_50;
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    local_68 = ((int)((uVar23 & 0xff) * (uint)uVar4) >> 8) + local_38;
    if (0xff < (ushort)local_68) {
      local_68 = 0xff;
    }
    iVar17 = (int)sVar1;
    iVar19 = 0x100 - iVar17;
    local_1c = (uVar21 & 0xffff) * iVar19 + (uVar32 >> 0x10) * iVar17 >> 8;
    uVar23 = (uint)uVar5;
    iVar18 = 0x100 - uVar23;
    *puVar33 = (((int)((local_1c & 0xffff) * iVar18 + uVar7 * uVar23) >> 8 & 0xffffU) << 8 |
               (int)(((uVar32 >> 8 & 0xff) * iVar17 + (uVar26 & 0xffff) * iVar19 >> 8 & 0xffff) *
                     iVar18 + uVar8 * uVar23) >> 8 & 0xffffU) << 8 |
               (int)(((local_68 & 0xffff) * iVar19 + (uVar32 & 0xff) * (int)sVar1 >> 8 & 0xffff) *
                     iVar18 + uVar6 * uVar23) >> 8 & 0xffffU;
  }
  local_80 = local_80 + iVar15;
  puVar33 = puVar33 + 1;
  iVar20 = iVar20 + iVar16;
LAB_007daaf8:
  local_28 = *(uint *)((iVar20 >> 0x12 & iVar10 * 4 | (local_80 >> 0x14 & uVar11) << (bVar22 & 0x1f)
                       ) + iVar9);
  if (local_28 != uVar13) {
    FUN_007dac50(&local_28,local_54,local_64,local_60,local_40,local_50,local_38,*puVar33,sVar1,
                 uVar31,local_58,local_44,uVar27);
    *puVar33 = local_28;
  }
  iVar20 = iVar20 + iVar16;
  local_80 = local_80 + iVar15;
  puVar33 = puVar33 + 1;
LAB_007daba1:
  local_28 = *(uint *)((iVar20 >> 0x12 & iVar10 * 4 | (local_80 >> 0x14 & uVar11) << (bVar22 & 0x1f)
                       ) + iVar9);
  if (local_28 != uVar13) {
    FUN_007dac50(&local_28,local_54,local_64,local_60,local_40,local_50,local_38,*puVar33,sVar1,
                 uVar31,local_58,local_44,uVar27);
    *puVar33 = local_28;
  }
switchD_007da149_default:
  return;
}


