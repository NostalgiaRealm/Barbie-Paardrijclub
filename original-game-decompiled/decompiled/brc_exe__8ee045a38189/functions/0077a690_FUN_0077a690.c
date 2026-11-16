
/* ==== FUN_0077a690 @ 0077a690 ==== 
 * signature: undefined __thiscall FUN_0077a690(void * this, int param_1, int param_2)
 * body: 0077a690-0077b479
 */

void __thiscall FUN_0077a690(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  uint *local_5c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  iVar2 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0xc);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar23 = __ftol();
  lVar24 = __ftol();
  uVar21 = (int)lVar24 - (int)lVar23;
  if (uVar21 == 0) {
    return;
  }
  local_34 = (uint)*(ushort *)((int)this + 0x1c);
  local_30 = (uint)*(ushort *)((int)this + 0x1e);
  local_48 = (uint)*(ushort *)((int)this + 0x22);
  local_2c = (uint)*(ushort *)((int)this + 0x20);
  local_44 = (uint)*(ushort *)((int)this + 0x24);
  local_5c = (uint *)(*(int *)this + (int)lVar23 * 4);
  local_40 = (uint)*(ushort *)((int)this + 0x26);
  iVar16 = *(int *)(param_1 + 0x18);
  iVar18 = *(int *)(param_1 + 0x1c);
  iVar13 = *(int *)(param_1 + 0x20);
  iVar6 = ((*(int *)(param_2 + 0x18) - iVar16) / (int)uVar21) * 8;
  iVar7 = ((*(int *)(param_2 + 0x1c) - iVar18) / (int)uVar21) * 8;
  iVar19 = ((*(int *)(param_2 + 0x20) - iVar13) / (int)uVar21) * 8;
  puVar1 = local_5c + (uVar21 & 0xfffffff8);
  bVar12 = (byte)uVar5;
  iVar20 = iVar16 / (iVar13 >> 9) << 0x12;
  iVar22 = iVar18 / (iVar13 >> 9) << 0x12;
  while( true ) {
    if (local_5c == puVar1) break;
    iVar16 = iVar16 + iVar6;
    iVar18 = iVar18 + iVar7;
    iVar13 = iVar13 + iVar19;
    iVar8 = (iVar16 / (iVar13 >> 9)) * 0x40000;
    iVar17 = iVar8 - iVar20 >> 3;
    iVar9 = (iVar18 / (iVar13 >> 9)) * 0x40000;
    iVar10 = iVar9 - iVar22 >> 3;
    uVar14 = *(uint *)((iVar20 >> 0x12 & iVar2 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                      iVar3);
    uVar15 = ((int)((uVar14 >> 0x10) * local_34) >> 8) + local_48;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar11 = ((int)((uVar14 >> 8 & 0xff) * local_30) >> 8) + local_44;
    if (0xff < (ushort)uVar11) {
      uVar11 = 0xff;
    }
    uVar14 = ((int)((uVar14 & 0xff) * local_2c) >> 8) + local_40;
    if (0xff < (ushort)uVar14) {
      uVar14 = 0xff;
    }
    *local_5c = ((uVar15 & 0xffff) << 8 | uVar11 & 0xffff) << 8 | uVar14 & 0xffff;
    uVar14 = *(uint *)((iVar20 + iVar17 >> 0x12 & iVar2 * 4 |
                       (iVar22 + iVar10 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    uVar15 = ((int)((uVar14 >> 0x10) * local_34) >> 8) + local_48;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar11 = ((int)((uVar14 >> 8 & 0xff) * local_30) >> 8) + local_44;
    if (0xff < (ushort)uVar11) {
      uVar11 = 0xff;
    }
    uVar14 = ((int)((uVar14 & 0xff) * local_2c) >> 8) + local_40;
    if (0xff < (ushort)uVar14) {
      uVar14 = 0xff;
    }
    iVar20 = iVar20 + iVar17 + iVar17;
    local_5c[1] = ((uVar15 & 0xffff) << 8 | uVar11 & 0xffff) << 8 | uVar14 & 0xffff;
    iVar22 = iVar22 + iVar10 + iVar10;
    uVar14 = *(uint *)((iVar20 >> 0x12 & iVar2 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                      iVar3);
    uVar15 = ((int)((uVar14 >> 0x10) * local_34) >> 8) + local_48;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar11 = ((int)((uVar14 >> 8 & 0xff) * local_30) >> 8) + local_44;
    if (0xff < (ushort)uVar11) {
      uVar11 = 0xff;
    }
    uVar14 = ((int)((uVar14 & 0xff) * local_2c) >> 8) + local_40;
    if (0xff < (ushort)uVar14) {
      uVar14 = 0xff;
    }
    iVar20 = iVar20 + iVar17;
    local_5c[2] = ((uVar15 & 0xffff) << 8 | uVar11 & 0xffff) << 8 | uVar14 & 0xffff;
    iVar22 = iVar22 + iVar10;
    uVar14 = *(uint *)((iVar20 >> 0x12 & iVar2 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                      iVar3);
    uVar15 = ((int)((uVar14 >> 0x10) * local_34) >> 8) + local_48;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar11 = ((int)((uVar14 >> 8 & 0xff) * local_30) >> 8) + local_44;
    if (0xff < (ushort)uVar11) {
      uVar11 = 0xff;
    }
    uVar14 = ((int)((uVar14 & 0xff) * local_2c) >> 8) + local_40;
    if (0xff < (ushort)uVar14) {
      uVar14 = 0xff;
    }
    iVar20 = iVar20 + iVar17;
    local_5c[3] = ((uVar15 & 0xffff) << 8 | uVar11 & 0xffff) << 8 | uVar14 & 0xffff;
    iVar22 = iVar22 + iVar10;
    uVar14 = *(uint *)((iVar20 >> 0x12 & iVar2 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                      iVar3);
    uVar15 = ((int)((uVar14 >> 0x10) * local_34) >> 8) + local_48;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar11 = ((int)((uVar14 >> 8 & 0xff) * local_30) >> 8) + local_44;
    if (0xff < (ushort)uVar11) {
      uVar11 = 0xff;
    }
    uVar14 = ((int)((uVar14 & 0xff) * local_2c) >> 8) + local_40;
    if (0xff < (ushort)uVar14) {
      uVar14 = 0xff;
    }
    iVar20 = iVar20 + iVar17;
    local_5c[4] = ((uVar15 & 0xffff) << 8 | uVar11 & 0xffff) << 8 | uVar14 & 0xffff;
    iVar22 = iVar22 + iVar10;
    uVar14 = *(uint *)((iVar20 >> 0x12 & iVar2 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                      iVar3);
    uVar15 = ((int)((uVar14 >> 0x10) * local_34) >> 8) + local_48;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar11 = ((int)((uVar14 >> 8 & 0xff) * local_30) >> 8) + local_44;
    if (0xff < (ushort)uVar11) {
      uVar11 = 0xff;
    }
    uVar14 = ((int)((uVar14 & 0xff) * local_2c) >> 8) + local_40;
    if (0xff < (ushort)uVar14) {
      uVar14 = 0xff;
    }
    iVar20 = iVar20 + iVar17;
    local_5c[5] = ((uVar15 & 0xffff) << 8 | uVar11 & 0xffff) << 8 | uVar14 & 0xffff;
    iVar22 = iVar22 + iVar10;
    uVar14 = *(uint *)((iVar20 >> 0x12 & iVar2 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                      iVar3);
    uVar15 = ((int)((uVar14 >> 0x10) * local_34) >> 8) + local_48;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar11 = ((int)((uVar14 >> 8 & 0xff) * local_30) >> 8) + local_44;
    if (0xff < (ushort)uVar11) {
      uVar11 = 0xff;
    }
    uVar14 = ((int)((uVar14 & 0xff) * local_2c) >> 8) + local_40;
    if (0xff < (ushort)uVar14) {
      uVar14 = 0xff;
    }
    local_5c[6] = ((uVar15 & 0xffff) << 8 | uVar11 & 0xffff) << 8 | uVar14 & 0xffff;
    uVar14 = *(uint *)((iVar17 + iVar20 >> 0x12 & iVar2 * 4 |
                       (iVar10 + iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar3);
    uVar15 = ((int)((uVar14 >> 0x10) * local_34) >> 8) + local_48;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar11 = ((int)((uVar14 >> 8 & 0xff) * local_30) >> 8) + local_44;
    if (0xff < (ushort)uVar11) {
      uVar11 = 0xff;
    }
    uVar14 = ((int)((uVar14 & 0xff) * local_2c) >> 8) + local_40;
    if (0xff < (ushort)uVar14) {
      uVar14 = 0xff;
    }
    local_5c[7] = ((uVar15 & 0xffff) << 8 | uVar11 & 0xffff) << 8 | uVar14 & 0xffff;
    local_5c = local_5c + 8;
    iVar20 = iVar8;
    iVar22 = iVar9;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar13 = (int)(iVar13 + (iVar19 >> 3) * uVar21) >> 9;
  iVar16 = (((int)((iVar6 >> 3) * uVar21 + iVar16) / iVar13) * 0x40000 - iVar20) / (int)uVar21;
  iVar18 = (((int)((iVar7 >> 3) * uVar21 + iVar18) / iVar13) * 0x40000 - iVar22) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_0077b3af;
  case 2:
    goto LAB_0077b2cf;
  case 3:
    goto LAB_0077b1ef;
  case 4:
    goto LAB_0077b10f;
  case 5:
    goto LAB_0077b02f;
  case 6:
    break;
  case 7:
    uVar21 = *(uint *)((iVar20 >> 0x12 & iVar2 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                      iVar3);
    uVar14 = ((int)((uVar21 >> 0x10) * local_34) >> 8) + local_48;
    if (0xff < (ushort)uVar14) {
      uVar14 = 0xff;
    }
    uVar15 = ((int)((uVar21 >> 8 & 0xff) * local_30) >> 8) + local_44;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar21 = ((int)((uVar21 & 0xff) * local_2c) >> 8) + local_40;
    if (0xff < (ushort)uVar21) {
      uVar21 = 0xff;
    }
    *local_5c = ((uVar14 & 0xffff) << 8 | uVar15 & 0xffff) << 8 | uVar21 & 0xffff;
    iVar22 = iVar22 + iVar18;
    local_5c = local_5c + 1;
    iVar20 = iVar16 + iVar20;
    break;
  default:
    goto switchD_0077ae5f_default;
  }
  uVar21 = *(uint *)((iVar20 >> 0x12 & iVar2 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                    iVar3);
  uVar14 = ((int)((uVar21 >> 0x10) * local_34) >> 8) + local_48;
  if (0xff < (ushort)uVar14) {
    uVar14 = 0xff;
  }
  uVar15 = ((int)((uVar21 >> 8 & 0xff) * local_30) >> 8) + local_44;
  if (0xff < (ushort)uVar15) {
    uVar15 = 0xff;
  }
  uVar21 = ((int)((uVar21 & 0xff) * local_2c) >> 8) + local_40;
  if (0xff < (ushort)uVar21) {
    uVar21 = 0xff;
  }
  *local_5c = ((uVar14 & 0xffff) << 8 | uVar15 & 0xffff) << 8 | uVar21 & 0xffff;
  iVar20 = iVar20 + iVar16;
  iVar22 = iVar22 + iVar18;
  local_5c = local_5c + 1;
LAB_0077b02f:
  uVar21 = *(uint *)((iVar20 >> 0x12 & iVar2 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                    iVar3);
  uVar14 = ((int)((uVar21 >> 0x10) * local_34) >> 8) + local_48;
  if (0xff < (ushort)uVar14) {
    uVar14 = 0xff;
  }
  uVar15 = ((int)((uVar21 >> 8 & 0xff) * local_30) >> 8) + local_44;
  if (0xff < (ushort)uVar15) {
    uVar15 = 0xff;
  }
  uVar21 = ((int)((uVar21 & 0xff) * local_2c) >> 8) + local_40;
  if (0xff < (ushort)uVar21) {
    uVar21 = 0xff;
  }
  *local_5c = ((uVar14 & 0xffff) << 8 | uVar15 & 0xffff) << 8 | uVar21 & 0xffff;
  iVar20 = iVar20 + iVar16;
  iVar22 = iVar22 + iVar18;
  local_5c = local_5c + 1;
LAB_0077b10f:
  uVar21 = *(uint *)((iVar20 >> 0x12 & iVar2 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                    iVar3);
  uVar14 = ((int)((uVar21 >> 0x10) * local_34) >> 8) + local_48;
  if (0xff < (ushort)uVar14) {
    uVar14 = 0xff;
  }
  uVar15 = ((int)((uVar21 >> 8 & 0xff) * local_30) >> 8) + local_44;
  if (0xff < (ushort)uVar15) {
    uVar15 = 0xff;
  }
  uVar21 = ((int)((uVar21 & 0xff) * local_2c) >> 8) + local_40;
  if (0xff < (ushort)uVar21) {
    uVar21 = 0xff;
  }
  *local_5c = ((uVar14 & 0xffff) << 8 | uVar15 & 0xffff) << 8 | uVar21 & 0xffff;
  iVar20 = iVar20 + iVar16;
  iVar22 = iVar22 + iVar18;
  local_5c = local_5c + 1;
LAB_0077b1ef:
  uVar21 = *(uint *)((iVar20 >> 0x12 & iVar2 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                    iVar3);
  uVar14 = ((int)((uVar21 >> 0x10) * local_34) >> 8) + local_48;
  if (0xff < (ushort)uVar14) {
    uVar14 = 0xff;
  }
  uVar15 = ((int)((uVar21 >> 8 & 0xff) * local_30) >> 8) + local_44;
  if (0xff < (ushort)uVar15) {
    uVar15 = 0xff;
  }
  uVar21 = ((int)((uVar21 & 0xff) * local_2c) >> 8) + local_40;
  if (0xff < (ushort)uVar21) {
    uVar21 = 0xff;
  }
  *local_5c = ((uVar14 & 0xffff) << 8 | uVar15 & 0xffff) << 8 | uVar21 & 0xffff;
  iVar20 = iVar20 + iVar16;
  iVar22 = iVar22 + iVar18;
  local_5c = local_5c + 1;
LAB_0077b2cf:
  uVar21 = *(uint *)((iVar20 >> 0x12 & iVar2 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                    iVar3);
  uVar14 = ((int)((uVar21 >> 0x10) * local_34) >> 8) + local_48;
  if (0xff < (ushort)uVar14) {
    uVar14 = 0xff;
  }
  uVar15 = ((int)((uVar21 >> 8 & 0xff) * local_30) >> 8) + local_44;
  if (0xff < (ushort)uVar15) {
    uVar15 = 0xff;
  }
  uVar21 = ((int)((uVar21 & 0xff) * local_2c) >> 8) + local_40;
  if (0xff < (ushort)uVar21) {
    uVar21 = 0xff;
  }
  *local_5c = ((uVar14 & 0xffff) << 8 | uVar15 & 0xffff) << 8 | uVar21 & 0xffff;
  iVar20 = iVar20 + iVar16;
  iVar22 = iVar22 + iVar18;
  local_5c = local_5c + 1;
LAB_0077b3af:
  uVar4 = *(uint *)((iVar20 >> 0x12 & iVar2 * 4 | (iVar22 >> 0x14 & uVar4) << (bVar12 & 0x1f)) +
                   iVar3);
  local_48 = ((int)((uVar4 >> 0x10) * local_34) >> 8) + local_48;
  if (0xff < (ushort)local_48) {
    local_48 = 0xff;
  }
  local_44 = ((int)((uVar4 >> 8 & 0xff) * local_30) >> 8) + local_44;
  if (0xff < (ushort)local_44) {
    local_44 = 0xff;
  }
  local_40 = ((int)((uVar4 & 0xff) * local_2c) >> 8) + local_40;
  if (0xff < (ushort)local_40) {
    local_40 = 0xff;
  }
  *local_5c = ((local_48 & 0xffff) << 8 | local_44 & 0xffff) << 8 | local_40 & 0xffff;
switchD_0077ae5f_default:
  return;
}


