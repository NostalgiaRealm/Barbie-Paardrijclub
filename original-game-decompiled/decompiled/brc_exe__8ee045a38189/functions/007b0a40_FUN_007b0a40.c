
/* ==== FUN_007b0a40 @ 007b0a40 ==== 
 * signature: undefined __thiscall FUN_007b0a40(void * this, uint param_1, int param_2)
 * body: 007b0a40-007b1c77
 */

void __thiscall FUN_007b0a40(void *this,uint param_1,int param_2)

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
  int iVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  int local_60;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  
  uVar17 = param_1;
  iVar25 = *(int *)((int)this + 0x10);
  iVar2 = *(int *)((int)this + 0x14);
  uVar3 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar22 = (int)lVar27 - (int)lVar26;
  if (uVar22 == 0) {
    return;
  }
  uVar5 = *(uint *)((int)this + 0xc);
  local_44 = (uint)*(ushort *)((int)this + 0x22);
  local_48 = (uint)*(ushort *)((int)this + 0x20);
  param_1 = (uint)*(ushort *)((int)this + 0x28);
  local_40 = (uint)*(ushort *)((int)this + 0x24);
  local_3c = (uint)*(ushort *)((int)this + 0x26);
  iVar15 = *(int *)(uVar17 + 0x20);
  local_38 = (uint)*(ushort *)((int)this + 0x2a);
  iVar8 = *(int *)(uVar17 + 0x18);
  puVar20 = (uint *)(*(int *)this + (int)lVar26 * 4);
  iVar18 = *(int *)(uVar17 + 0x1c);
  local_34 = (uint)*(ushort *)((int)this + 0x2c);
  iVar6 = ((*(int *)(param_2 + 0x18) - iVar8) / (int)uVar22) * 8;
  iVar7 = ((*(int *)(param_2 + 0x1c) - iVar18) / (int)uVar22) * 8;
  puVar1 = puVar20 + (uVar22 & 0xfffffff8);
  iVar14 = ((*(int *)(param_2 + 0x20) - iVar15) / (int)uVar22) * 8;
  bVar13 = (byte)uVar4;
  local_60 = iVar8 / (iVar15 >> 9) << 0x12;
  param_2 = iVar18 / (iVar15 >> 9) << 0x12;
  while( true ) {
    if (puVar20 == puVar1) break;
    iVar18 = iVar18 + iVar7;
    iVar8 = iVar8 + iVar6;
    iVar15 = iVar15 + iVar14;
    iVar9 = (iVar8 / (iVar15 >> 9)) * 0x40000;
    iVar10 = (iVar18 / (iVar15 >> 9)) * 0x40000;
    iVar16 = iVar10 - param_2 >> 3;
    iVar11 = iVar9 - local_60 >> 3;
    uVar17 = *(uint *)((iVar2 << 2 & local_60 >> 0x12 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)
                       ) + iVar25);
    if (uVar17 != uVar5) {
      uVar12 = (uVar17 >> 0x10) + local_48;
      if (0xff < (ushort)uVar12) {
        uVar12 = 0xff;
      }
      uVar19 = (uVar17 >> 8 & 0xff) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar17 = (uVar17 & 0xff) + local_40;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      iVar23 = 0x100 - local_3c;
      *puVar20 = (((int)((uVar12 & 0xffff) * iVar23 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
                 (int)((uVar19 & 0xffff) * iVar23 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
                 (int)((uVar17 & 0xffff) * iVar23 + local_34 * local_3c) >> 8 & 0xffffU;
    }
    uVar17 = *(uint *)((iVar2 << 2 & local_60 + iVar11 >> 0x12 |
                       (param_2 + iVar16 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar25);
    if (uVar17 != uVar5) {
      uVar12 = (uVar17 >> 0x10) + local_48;
      if (0xff < (ushort)uVar12) {
        uVar12 = 0xff;
      }
      uVar19 = (uVar17 >> 8 & 0xff) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar17 = (uVar17 & 0xff) + local_40;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      iVar23 = 0x100 - local_3c;
      puVar20[1] = (((int)((uVar12 & 0xffff) * iVar23 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar19 & 0xffff) * iVar23 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar17 & 0xffff) * iVar23 + local_34 * local_3c) >> 8 & 0xffffU;
    }
    iVar23 = local_60 + iVar11 + iVar11;
    iVar21 = param_2 + iVar16 + iVar16;
    uVar17 = *(uint *)((iVar2 << 2 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                      iVar25);
    if (uVar17 != uVar5) {
      uVar12 = (uVar17 >> 0x10) + local_48;
      if (0xff < (ushort)uVar12) {
        uVar12 = 0xff;
      }
      uVar19 = (uVar17 >> 8 & 0xff) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar17 = (uVar17 & 0xff) + local_40;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      iVar24 = 0x100 - local_3c;
      puVar20[2] = (((int)((uVar12 & 0xffff) * iVar24 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar19 & 0xffff) * iVar24 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar17 & 0xffff) * iVar24 + local_34 * local_3c) >> 8 & 0xffffU;
    }
    iVar23 = iVar23 + iVar11;
    iVar21 = iVar21 + iVar16;
    uVar17 = *(uint *)((iVar2 << 2 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                      iVar25);
    if (uVar17 != uVar5) {
      uVar12 = (uVar17 >> 0x10) + local_48;
      if (0xff < (ushort)uVar12) {
        uVar12 = 0xff;
      }
      uVar19 = (uVar17 >> 8 & 0xff) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar17 = (uVar17 & 0xff) + local_40;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      iVar24 = 0x100 - local_3c;
      puVar20[3] = (((int)((uVar12 & 0xffff) * iVar24 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar19 & 0xffff) * iVar24 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar17 & 0xffff) * iVar24 + local_34 * local_3c) >> 8 & 0xffffU;
    }
    iVar23 = iVar23 + iVar11;
    iVar21 = iVar21 + iVar16;
    uVar17 = *(uint *)((iVar2 << 2 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                      iVar25);
    if (uVar17 != uVar5) {
      uVar12 = (uVar17 >> 0x10) + local_48;
      if (0xff < (ushort)uVar12) {
        uVar12 = 0xff;
      }
      uVar19 = (uVar17 >> 8 & 0xff) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar17 = (uVar17 & 0xff) + local_40;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      iVar24 = 0x100 - local_3c;
      puVar20[4] = (((int)((uVar12 & 0xffff) * iVar24 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar19 & 0xffff) * iVar24 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar17 & 0xffff) * iVar24 + local_34 * local_3c) >> 8 & 0xffffU;
    }
    iVar23 = iVar23 + iVar11;
    iVar21 = iVar21 + iVar16;
    uVar17 = *(uint *)((iVar2 << 2 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                      iVar25);
    if (uVar17 != uVar5) {
      uVar12 = (uVar17 >> 0x10) + local_48;
      if (0xff < (ushort)uVar12) {
        uVar12 = 0xff;
      }
      uVar19 = (uVar17 >> 8 & 0xff) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar17 = (uVar17 & 0xff) + local_40;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      iVar24 = 0x100 - local_3c;
      puVar20[5] = (((int)((uVar12 & 0xffff) * iVar24 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar19 & 0xffff) * iVar24 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar17 & 0xffff) * iVar24 + local_34 * local_3c) >> 8 & 0xffffU;
    }
    iVar23 = iVar23 + iVar11;
    iVar21 = iVar21 + iVar16;
    uVar17 = *(uint *)((iVar2 << 2 & iVar23 >> 0x12 | (iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                      iVar25);
    if (uVar17 != uVar5) {
      uVar12 = (uVar17 >> 0x10) + local_48;
      if (0xff < (ushort)uVar12) {
        uVar12 = 0xff;
      }
      uVar19 = (uVar17 >> 8 & 0xff) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar17 = (uVar17 & 0xff) + local_40;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      iVar24 = 0x100 - local_3c;
      puVar20[6] = (((int)((uVar12 & 0xffff) * iVar24 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar19 & 0xffff) * iVar24 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar17 & 0xffff) * iVar24 + local_34 * local_3c) >> 8 & 0xffffU;
    }
    uVar17 = *(uint *)((iVar11 + iVar23 >> 0x12 & iVar2 * 4 |
                       (iVar16 + iVar21 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar25);
    if (uVar17 != uVar5) {
      uVar12 = (uVar17 >> 0x10) + local_48;
      if (0xff < (ushort)uVar12) {
        uVar12 = 0xff;
      }
      uVar19 = (uVar17 >> 8 & 0xff) + local_44;
      if (0xff < (ushort)uVar19) {
        uVar19 = 0xff;
      }
      uVar17 = (uVar17 & 0xff) + local_40;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      iVar11 = 0x100 - local_3c;
      puVar20[7] = (((int)((uVar12 & 0xffff) * iVar11 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar19 & 0xffff) * iVar11 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
                   (int)((uVar17 & 0xffff) * iVar11 + local_34 * local_3c) >> 8 & 0xffffU;
    }
    puVar20 = puVar20 + 8;
    local_60 = iVar9;
    param_2 = iVar10;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar14 = (int)(iVar15 + (iVar14 >> 3) * uVar22) >> 9;
  iVar15 = (((int)((iVar6 >> 3) * uVar22 + iVar8) / iVar14) * 0x40000 - local_60) / (int)uVar22;
  iVar8 = (((int)((iVar7 >> 3) * uVar22 + iVar18) / iVar14) * 0x40000 - param_2) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_007b1b79;
  case 2:
    goto LAB_007b1a58;
  case 3:
    goto LAB_007b1933;
  case 4:
    goto LAB_007b180e;
  case 5:
    break;
  case 7:
    uVar17 = *(uint *)((iVar2 * 4 & local_60 >> 0x12 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f))
                      + iVar25);
    if (uVar17 != uVar5) {
      uVar22 = (uVar17 >> 0x10) + local_48;
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      uVar12 = (uVar17 >> 8 & 0xff) + local_44;
      if (0xff < (ushort)uVar12) {
        uVar12 = 0xff;
      }
      uVar17 = (uVar17 & 0xff) + local_40;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      iVar18 = 0x100 - local_3c;
      *puVar20 = (((int)((uVar22 & 0xffff) * iVar18 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
                 (int)((uVar12 & 0xffff) * iVar18 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
                 (int)((uVar17 & 0xffff) * iVar18 + local_34 * local_3c) >> 8 & 0xffffU;
    }
    local_60 = iVar15 + local_60;
    param_2 = iVar8 + param_2;
    puVar20 = puVar20 + 1;
  case 6:
    uVar17 = *(uint *)((iVar2 * 4 & local_60 >> 0x12 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f))
                      + iVar25);
    if (uVar17 != uVar5) {
      uVar22 = (uVar17 >> 0x10) + local_48;
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      uVar12 = (uVar17 >> 8 & 0xff) + local_44;
      if (0xff < (ushort)uVar12) {
        uVar12 = 0xff;
      }
      uVar17 = (uVar17 & 0xff) + local_40;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      iVar18 = 0x100 - local_3c;
      *puVar20 = (((int)((uVar22 & 0xffff) * iVar18 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
                 (int)((uVar12 & 0xffff) * iVar18 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
                 (int)((uVar17 & 0xffff) * iVar18 + local_34 * local_3c) >> 8 & 0xffffU;
    }
    local_60 = local_60 + iVar15;
    param_2 = param_2 + iVar8;
    puVar20 = puVar20 + 1;
    break;
  default:
    goto switchD_007b1496_default;
  }
  uVar17 = *(uint *)((iVar2 * 4 & local_60 >> 0x12 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                    iVar25);
  if (uVar17 != uVar5) {
    uVar22 = (uVar17 >> 0x10) + local_48;
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    uVar12 = (uVar17 >> 8 & 0xff) + local_44;
    if (0xff < (ushort)uVar12) {
      uVar12 = 0xff;
    }
    uVar17 = (uVar17 & 0xff) + local_40;
    if (0xff < (ushort)uVar17) {
      uVar17 = 0xff;
    }
    iVar18 = 0x100 - local_3c;
    *puVar20 = (((int)((uVar22 & 0xffff) * iVar18 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
               (int)((uVar12 & 0xffff) * iVar18 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
               (int)((uVar17 & 0xffff) * iVar18 + local_34 * local_3c) >> 8 & 0xffffU;
  }
  local_60 = local_60 + iVar15;
  param_2 = param_2 + iVar8;
  puVar20 = puVar20 + 1;
LAB_007b180e:
  uVar17 = *(uint *)((iVar2 * 4 & local_60 >> 0x12 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                    iVar25);
  if (uVar17 != uVar5) {
    uVar22 = (uVar17 >> 0x10) + local_48;
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    uVar12 = (uVar17 >> 8 & 0xff) + local_44;
    if (0xff < (ushort)uVar12) {
      uVar12 = 0xff;
    }
    uVar17 = (uVar17 & 0xff) + local_40;
    if (0xff < (ushort)uVar17) {
      uVar17 = 0xff;
    }
    iVar18 = 0x100 - local_3c;
    *puVar20 = (((int)((uVar22 & 0xffff) * iVar18 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
               (int)((uVar12 & 0xffff) * iVar18 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
               (int)((uVar17 & 0xffff) * iVar18 + local_34 * local_3c) >> 8 & 0xffffU;
  }
  local_60 = local_60 + iVar15;
  param_2 = param_2 + iVar8;
  puVar20 = puVar20 + 1;
LAB_007b1933:
  uVar17 = *(uint *)((iVar2 * 4 & local_60 >> 0x12 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                    iVar25);
  if (uVar17 != uVar5) {
    uVar22 = (uVar17 >> 0x10) + local_48;
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    uVar12 = (uVar17 >> 8 & 0xff) + local_44;
    if (0xff < (ushort)uVar12) {
      uVar12 = 0xff;
    }
    uVar17 = (uVar17 & 0xff) + local_40;
    if (0xff < (ushort)uVar17) {
      uVar17 = 0xff;
    }
    iVar18 = 0x100 - local_3c;
    *puVar20 = (((int)((uVar22 & 0xffff) * iVar18 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
               (int)((uVar12 & 0xffff) * iVar18 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
               (int)((uVar17 & 0xffff) * iVar18 + local_34 * local_3c) >> 8 & 0xffffU;
  }
  local_60 = local_60 + iVar15;
  param_2 = param_2 + iVar8;
  puVar20 = puVar20 + 1;
LAB_007b1a58:
  uVar17 = *(uint *)((iVar2 * 4 & local_60 >> 0x12 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                    iVar25);
  if (uVar17 != uVar5) {
    uVar22 = (uVar17 >> 0x10) + local_48;
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    uVar12 = (uVar17 >> 8 & 0xff) + local_44;
    if (0xff < (ushort)uVar12) {
      uVar12 = 0xff;
    }
    uVar17 = (uVar17 & 0xff) + local_40;
    if (0xff < (ushort)uVar17) {
      uVar17 = 0xff;
    }
    iVar18 = 0x100 - local_3c;
    *puVar20 = (((int)((uVar22 & 0xffff) * iVar18 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
               (int)((uVar12 & 0xffff) * iVar18 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
               (int)((uVar17 & 0xffff) * iVar18 + local_34 * local_3c) >> 8 & 0xffffU;
  }
  local_60 = local_60 + iVar15;
  param_2 = param_2 + iVar8;
  puVar20 = puVar20 + 1;
LAB_007b1b79:
  uVar3 = *(uint *)((iVar2 * 4 & local_60 >> 0x12 | (param_2 >> 0x14 & uVar3) << (bVar13 & 0x1f)) +
                   iVar25);
  if (uVar3 != uVar5) {
    local_48 = (uVar3 >> 0x10) + local_48;
    if (0xff < (ushort)local_48) {
      local_48 = 0xff;
    }
    local_44 = (uVar3 >> 8 & 0xff) + local_44;
    if (0xff < (ushort)local_44) {
      local_44 = 0xff;
    }
    local_40 = (uVar3 & 0xff) + local_40;
    if (0xff < (ushort)local_40) {
      local_40 = 0xff;
    }
    iVar25 = 0x100 - local_3c;
    *puVar20 = (((int)((local_48 & 0xffff) * iVar25 + param_1 * local_3c) >> 8 & 0xffffU) << 8 |
               (int)((local_44 & 0xffff) * iVar25 + local_38 * local_3c) >> 8 & 0xffffU) << 8 |
               (int)((local_40 & 0xffff) * iVar25 + local_34 * local_3c) >> 8 & 0xffffU;
  }
switchD_007b1496_default:
  return;
}


