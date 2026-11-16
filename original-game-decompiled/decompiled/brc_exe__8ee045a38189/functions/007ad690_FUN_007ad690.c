
/* ==== FUN_007ad690 @ 007ad690 ==== 
 * signature: undefined __thiscall FUN_007ad690(void * this, int param_1, int param_2)
 * body: 007ad690-007aed15
 */

void __thiscall FUN_007ad690(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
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
  uint uVar18;
  int iVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  longlong lVar34;
  longlong lVar35;
  int local_78;
  int local_74;
  uint *local_6c;
  int local_68;
  int local_64;
  uint local_20;
  uint local_1c;
  uint local_8;
  
  iVar2 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0x14);
  uVar30 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar21 = (int)lVar35 - (int)lVar34;
  if (uVar21 == 0) {
    return;
  }
  iVar25 = *(int *)(param_1 + 0x24);
  iVar26 = *(int *)(param_1 + 0x28);
  uVar27 = *(uint *)((int)this + 0xc);
  iVar19 = *(int *)(param_1 + 0x2c);
  iVar24 = *(int *)(param_1 + 0x30);
  local_74 = *(int *)(param_1 + 0x38);
  local_78 = *(int *)(param_1 + 0x34);
  iVar5 = (*(int *)(param_2 + 0x24) - iVar25) / (int)uVar21;
  iVar6 = (*(int *)(param_2 + 0x28) - iVar26) / (int)uVar21;
  iVar7 = (*(int *)(param_2 + 0x2c) - iVar19) / (int)uVar21;
  iVar8 = (*(int *)(param_2 + 0x30) - iVar24) / (int)uVar21;
  iVar9 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar21;
  iVar10 = (*(int *)(param_2 + 0x38) - local_74) / (int)uVar21;
  local_6c = (uint *)(*(int *)this + (int)lVar34 * 4);
  iVar13 = *(int *)(param_1 + 0x18);
  iVar32 = *(int *)(param_1 + 0x1c);
  iVar22 = *(int *)(param_1 + 0x20);
  iVar11 = ((*(int *)(param_2 + 0x18) - iVar13) / (int)uVar21) * 8;
  iVar12 = ((*(int *)(param_2 + 0x1c) - iVar32) / (int)uVar21) * 8;
  iVar31 = ((*(int *)(param_2 + 0x20) - iVar22) / (int)uVar21) * 8;
  puVar1 = local_6c + (uVar21 & 0xfffffff8);
  bVar20 = (byte)uVar4;
  local_64 = iVar13 / (iVar22 >> 9) << 0x12;
  local_68 = iVar32 / (iVar22 >> 9) << 0x12;
  while( true ) {
    if (local_6c == puVar1) break;
    iVar13 = iVar13 + iVar11;
    iVar32 = iVar32 + iVar12;
    iVar22 = iVar22 + iVar31;
    iVar14 = (iVar13 / (iVar22 >> 9)) * 0x40000;
    iVar15 = (iVar32 / (iVar22 >> 9)) * 0x40000;
    iVar16 = iVar14 - local_64 >> 3;
    iVar17 = iVar15 - local_68 >> 3;
    uVar23 = *(uint *)((local_64 >> 0x12 & iVar3 * 4 |
                       (local_68 >> 0x14 & uVar30) << (bVar20 & 0x1f)) + iVar2);
    if (uVar23 != uVar27) {
      uVar18 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (iVar24 >> 0x10);
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      local_20 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar23 >> 8 & 0xff)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      uVar23 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar23 & 0xff)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      *local_6c = ((uVar18 & 0xffff) << 8 | local_20 & 0xffff) << 8 | uVar23 & 0xffff;
    }
    uVar23 = *(uint *)((local_64 + iVar16 >> 0x12 & iVar3 * 4 |
                       (local_68 + iVar17 >> 0x14 & uVar30) << (bVar20 & 0x1f)) + iVar2);
    if (uVar23 != uVar27) {
      uVar18 = ((int)((iVar25 + iVar5 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) +
               (iVar24 + iVar8 >> 0x10);
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      local_20 = ((int)((iVar26 + iVar6 >> 0x10 & 0xffffU) * (uVar23 >> 8 & 0xff)) >> 8) +
                 (local_78 + iVar9 >> 0x10);
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      uVar23 = ((int)((iVar19 + iVar7 >> 0x10 & 0xffffU) * (uVar23 & 0xff)) >> 8) +
               (local_74 + iVar10 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_6c[1] = ((uVar18 & 0xffff) << 8 | local_20 & 0xffff) << 8 | uVar23 & 0xffff;
    }
    iVar25 = iVar25 + iVar5 + iVar5;
    iVar26 = iVar26 + iVar6 + iVar6;
    iVar19 = iVar19 + iVar7 + iVar7;
    iVar24 = iVar24 + iVar8 + iVar8;
    local_78 = local_78 + iVar9 + iVar9;
    local_74 = local_74 + iVar10 + iVar10;
    iVar28 = local_64 + iVar16 + iVar16;
    iVar33 = local_68 + iVar17 + iVar17;
    uVar23 = *(uint *)((iVar28 >> 0x12 & iVar3 * 4 | (iVar33 >> 0x14 & uVar30) << (bVar20 & 0x1f)) +
                      iVar2);
    if (uVar23 != uVar27) {
      uVar18 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (iVar24 >> 0x10);
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      local_20 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar23 >> 8 & 0xff)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      uVar23 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar23 & 0xff)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_6c[2] = ((uVar18 & 0xffff) << 8 | local_20 & 0xffff) << 8 | uVar23 & 0xffff;
    }
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    iVar19 = iVar19 + iVar7;
    iVar24 = iVar24 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    iVar28 = iVar28 + iVar16;
    iVar33 = iVar33 + iVar17;
    uVar23 = *(uint *)((iVar28 >> 0x12 & iVar3 * 4 | (iVar33 >> 0x14 & uVar30) << (bVar20 & 0x1f)) +
                      iVar2);
    if (uVar23 != uVar27) {
      uVar18 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (iVar24 >> 0x10);
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      local_20 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar23 >> 8 & 0xff)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      uVar23 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar23 & 0xff)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_6c[3] = ((uVar18 & 0xffff) << 8 | local_20 & 0xffff) << 8 | uVar23 & 0xffff;
    }
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    iVar19 = iVar19 + iVar7;
    iVar24 = iVar24 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    iVar28 = iVar28 + iVar16;
    iVar33 = iVar33 + iVar17;
    uVar23 = *(uint *)((iVar28 >> 0x12 & iVar3 * 4 | (iVar33 >> 0x14 & uVar30) << (bVar20 & 0x1f)) +
                      iVar2);
    if (uVar23 != uVar27) {
      uVar18 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (iVar24 >> 0x10);
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      local_20 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar23 >> 8 & 0xff)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      uVar23 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar23 & 0xff)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_6c[4] = ((uVar18 & 0xffff) << 8 | local_20 & 0xffff) << 8 | uVar23 & 0xffff;
    }
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    iVar19 = iVar19 + iVar7;
    iVar24 = iVar24 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    iVar28 = iVar28 + iVar16;
    iVar33 = iVar33 + iVar17;
    uVar23 = *(uint *)((iVar28 >> 0x12 & iVar3 * 4 | (iVar33 >> 0x14 & uVar30) << (bVar20 & 0x1f)) +
                      iVar2);
    if (uVar23 != uVar27) {
      uVar18 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (iVar24 >> 0x10);
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      local_20 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar23 >> 8 & 0xff)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      uVar23 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar23 & 0xff)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_6c[5] = ((uVar18 & 0xffff) << 8 | local_20 & 0xffff) << 8 | uVar23 & 0xffff;
    }
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    iVar19 = iVar19 + iVar7;
    iVar24 = iVar24 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    iVar28 = iVar28 + iVar16;
    iVar33 = iVar33 + iVar17;
    uVar23 = *(uint *)((iVar28 >> 0x12 & iVar3 * 4 | (iVar33 >> 0x14 & uVar30) << (bVar20 & 0x1f)) +
                      iVar2);
    if (uVar23 != uVar27) {
      uVar18 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (iVar24 >> 0x10);
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      local_20 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar23 >> 8 & 0xff)) >> 8) +
                 (local_78 >> 0x10);
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      uVar23 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar23 & 0xff)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_6c[6] = ((uVar18 & 0xffff) << 8 | local_20 & 0xffff) << 8 | uVar23 & 0xffff;
    }
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    iVar19 = iVar19 + iVar7;
    iVar24 = iVar24 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    uVar23 = *(uint *)((iVar16 + iVar28 >> 0x12 & iVar3 << 2 |
                       (iVar17 + iVar33 >> 0x14 & uVar30) << (bVar20 & 0x1f)) + iVar2);
    if (uVar23 != uVar27) {
      uVar18 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar23 >> 0x10)) >> 8) + (iVar24 >> 0x10);
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      uVar29 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar23 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
      if (0xff < (ushort)uVar29) {
        uVar29 = 0xff;
      }
      uVar23 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar23 & 0xff)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_6c[7] = ((uVar18 & 0xffff) << 8 | uVar29 & 0xffff) << 8 | uVar23 & 0xffff;
    }
    iVar19 = iVar19 + iVar7;
    iVar24 = iVar24 + iVar8;
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    local_78 = local_78 + iVar9;
    local_6c = local_6c + 8;
    local_74 = local_74 + iVar10;
    local_64 = iVar14;
    local_68 = iVar15;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar22 = (int)(iVar22 + (iVar31 >> 3) * uVar21) >> 9;
  iVar13 = (((int)((iVar11 >> 3) * uVar21 + iVar13) / iVar22) * 0x40000 - local_64) / (int)uVar21;
  iVar32 = (((int)((iVar12 >> 3) * uVar21 + iVar32) / iVar22) * 0x40000 - local_68) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_007aec37;
  case 2:
    goto LAB_007aeacf;
  case 3:
    goto LAB_007ae967;
  case 4:
    goto LAB_007ae7ff;
  case 5:
    goto LAB_007ae697;
  case 6:
    break;
  case 7:
    uVar21 = *(uint *)((local_64 >> 0x12 & iVar3 * 4 |
                       (local_68 >> 0x14 & uVar30) << (bVar20 & 0x1f)) + iVar2);
    if (uVar21 != uVar27) {
      uVar23 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (iVar24 >> 0x10);
      if (0xff < (ushort)uVar23) {
        uVar23 = 0xff;
      }
      local_8 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10)
      ;
      if (0xff < (ushort)local_8) {
        local_8 = 0xff;
      }
      uVar21 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_74 >> 0x10);
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      *local_6c = ((uVar23 & 0xffff) << 8 | local_8 & 0xffff) << 8 | uVar21 & 0xffff;
    }
    iVar25 = iVar25 + iVar5;
    iVar26 = iVar26 + iVar6;
    iVar19 = iVar19 + iVar7;
    iVar24 = iVar24 + iVar8;
    local_78 = local_78 + iVar9;
    local_74 = local_74 + iVar10;
    local_64 = iVar13 + local_64;
    local_68 = iVar32 + local_68;
    local_6c = local_6c + 1;
    break;
  default:
    goto switchD_007ae3b6_default;
  }
  uVar21 = *(uint *)((local_64 >> 0x12 & iVar3 << 2 | (local_68 >> 0x14 & uVar30) << (bVar20 & 0x1f)
                     ) + iVar2);
  if (uVar21 != uVar27) {
    uVar23 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (iVar24 >> 0x10);
    if (0xff < (ushort)uVar23) {
      uVar23 = 0xff;
    }
    local_1c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)local_1c) {
      local_1c = 0xff;
    }
    uVar21 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_74 >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    *local_6c = ((uVar23 & 0xffff) << 8 | local_1c & 0xffff) << 8 | uVar21 & 0xffff;
  }
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  iVar19 = iVar19 + iVar7;
  iVar24 = iVar24 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_64 = local_64 + iVar13;
  local_68 = local_68 + iVar32;
  local_6c = local_6c + 1;
LAB_007ae697:
  uVar21 = *(uint *)((local_64 >> 0x12 & iVar3 << 2 | (local_68 >> 0x14 & uVar30) << (bVar20 & 0x1f)
                     ) + iVar2);
  if (uVar21 != uVar27) {
    uVar23 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (iVar24 >> 0x10);
    if (0xff < (ushort)uVar23) {
      uVar23 = 0xff;
    }
    local_1c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)local_1c) {
      local_1c = 0xff;
    }
    uVar21 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_74 >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    *local_6c = ((uVar23 & 0xffff) << 8 | local_1c & 0xffff) << 8 | uVar21 & 0xffff;
  }
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  iVar19 = iVar19 + iVar7;
  iVar24 = iVar24 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_64 = local_64 + iVar13;
  local_68 = local_68 + iVar32;
  local_6c = local_6c + 1;
LAB_007ae7ff:
  uVar21 = *(uint *)((local_64 >> 0x12 & iVar3 << 2 | (local_68 >> 0x14 & uVar30) << (bVar20 & 0x1f)
                     ) + iVar2);
  if (uVar21 != uVar27) {
    uVar23 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (iVar24 >> 0x10);
    if (0xff < (ushort)uVar23) {
      uVar23 = 0xff;
    }
    local_1c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)local_1c) {
      local_1c = 0xff;
    }
    uVar21 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_74 >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    *local_6c = ((uVar23 & 0xffff) << 8 | local_1c & 0xffff) << 8 | uVar21 & 0xffff;
  }
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  iVar19 = iVar19 + iVar7;
  iVar24 = iVar24 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_64 = local_64 + iVar13;
  local_68 = local_68 + iVar32;
  local_6c = local_6c + 1;
LAB_007ae967:
  uVar21 = *(uint *)((local_64 >> 0x12 & iVar3 << 2 | (local_68 >> 0x14 & uVar30) << (bVar20 & 0x1f)
                     ) + iVar2);
  if (uVar21 != uVar27) {
    uVar23 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (iVar24 >> 0x10);
    if (0xff < (ushort)uVar23) {
      uVar23 = 0xff;
    }
    local_1c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)local_1c) {
      local_1c = 0xff;
    }
    uVar21 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_74 >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    *local_6c = ((uVar23 & 0xffff) << 8 | local_1c & 0xffff) << 8 | uVar21 & 0xffff;
  }
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  iVar19 = iVar19 + iVar7;
  iVar24 = iVar24 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_64 = local_64 + iVar13;
  local_68 = local_68 + iVar32;
  local_6c = local_6c + 1;
LAB_007aeacf:
  uVar21 = *(uint *)((local_64 >> 0x12 & iVar3 << 2 | (local_68 >> 0x14 & uVar30) << (bVar20 & 0x1f)
                     ) + iVar2);
  if (uVar21 != uVar27) {
    uVar23 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar21 >> 0x10)) >> 8) + (iVar24 >> 0x10);
    if (0xff < (ushort)uVar23) {
      uVar23 = 0xff;
    }
    local_1c = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar21 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)local_1c) {
      local_1c = 0xff;
    }
    uVar21 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar21 & 0xff)) >> 8) + (local_74 >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    *local_6c = ((uVar23 & 0xffff) << 8 | local_1c & 0xffff) << 8 | uVar21 & 0xffff;
  }
  iVar25 = iVar25 + iVar5;
  iVar26 = iVar26 + iVar6;
  iVar19 = iVar19 + iVar7;
  iVar24 = iVar24 + iVar8;
  local_78 = local_78 + iVar9;
  local_74 = local_74 + iVar10;
  local_64 = local_64 + iVar13;
  local_68 = local_68 + iVar32;
  local_6c = local_6c + 1;
LAB_007aec37:
  uVar30 = *(uint *)((local_64 >> 0x12 & iVar3 << 2 | (local_68 >> 0x14 & uVar30) << (bVar20 & 0x1f)
                     ) + iVar2);
  if (uVar30 != uVar27) {
    uVar21 = ((int)((iVar25 >> 0x10 & 0xffffU) * (uVar30 >> 0x10)) >> 8) + (iVar24 >> 0x10);
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    uVar27 = ((int)((iVar26 >> 0x10 & 0xffffU) * (uVar30 >> 8 & 0xff)) >> 8) + (local_78 >> 0x10);
    if (0xff < (ushort)uVar27) {
      uVar27 = 0xff;
    }
    uVar30 = ((int)((iVar19 >> 0x10 & 0xffffU) * (uVar30 & 0xff)) >> 8) + (local_74 >> 0x10);
    if (0xff < (ushort)uVar30) {
      uVar30 = 0xff;
    }
    *local_6c = ((uVar21 & 0xffff) << 8 | uVar27 & 0xffff) << 8 | uVar30 & 0xffff;
  }
switchD_007ae3b6_default:
  return;
}


