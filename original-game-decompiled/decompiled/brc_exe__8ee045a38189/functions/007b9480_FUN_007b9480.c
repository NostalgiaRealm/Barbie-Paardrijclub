
/* ==== FUN_007b9480 @ 007b9480 ==== 
 * signature: undefined __thiscall FUN_007b9480(void * this, int param_1, uint param_2)
 * body: 007b9480-007ba408
 */

void __thiscall FUN_007b9480(void *this,int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint *puVar24;
  int iVar25;
  uint uVar26;
  longlong lVar27;
  longlong lVar28;
  uint local_48;
  uint local_44;
  uint local_38;
  uint local_1c;
  uint local_18;
  uint local_c;
  uint local_8;
  
  uVar22 = param_2;
  iVar2 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0x14);
  uVar4 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar19 = (int)lVar28 - (int)lVar27;
  if (uVar19 == 0) {
    return;
  }
  uVar6 = *(uint *)((int)this + 0xc);
  local_48 = (uint)*(ushort *)((int)this + 0x22);
  param_2 = (uint)*(ushort *)((int)this + 0x20);
  local_44 = (uint)*(ushort *)((int)this + 0x24);
  iVar9 = *(int *)(param_1 + 0x18);
  puVar24 = (uint *)(*(int *)this + (int)lVar27 * 4);
  iVar17 = *(int *)(param_1 + 0x1c);
  iVar15 = *(int *)(param_1 + 0x20);
  iVar7 = ((*(int *)(uVar22 + 0x18) - iVar9) / (int)uVar19) * 8;
  iVar8 = ((*(int *)(uVar22 + 0x1c) - iVar17) / (int)uVar19) * 8;
  puVar1 = puVar24 + (uVar19 & 0xfffffff8);
  iVar14 = ((*(int *)(uVar22 + 0x20) - iVar15) / (int)uVar19) * 8;
  bVar13 = (byte)uVar5;
  iVar21 = iVar9 / (iVar15 >> 9) << 0x12;
  iVar23 = iVar17 / (iVar15 >> 9) << 0x12;
  while( true ) {
    if (puVar24 == puVar1) break;
    iVar17 = iVar17 + iVar8;
    iVar9 = iVar9 + iVar7;
    iVar15 = iVar15 + iVar14;
    iVar10 = (iVar9 / (iVar15 >> 9)) * 0x40000;
    iVar18 = iVar10 - iVar21 >> 3;
    iVar11 = (iVar17 / (iVar15 >> 9)) * 0x40000;
    iVar12 = iVar11 - iVar23 >> 3;
    uVar22 = *(uint *)((iVar3 << 2 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)) +
                      iVar2);
    if (uVar22 != uVar6) {
      uVar26 = *puVar24;
      uVar16 = (uVar22 >> 0x10) + param_2;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      local_38 = (uVar22 >> 8 & 0xff) + local_48;
      if (0xff < (ushort)local_38) {
        local_38 = 0xff;
      }
      local_18 = (uVar22 & 0xff) + local_44;
      if (0xff < (ushort)local_18) {
        local_18 = 0xff;
      }
      *puVar24 = (((uVar26 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                 (uVar26 >> 8 & 0xff) + (local_38 & 0xffff) >> 1) << 8 |
                 (uVar26 & 0xff) + (local_18 & 0xffff) >> 1;
    }
    uVar22 = *(uint *)((iVar3 << 2 & iVar21 + iVar18 >> 0x12 |
                       (iVar23 + iVar12 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar2);
    if (uVar22 != uVar6) {
      uVar26 = puVar24[1];
      uVar16 = (uVar22 >> 0x10) + param_2;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      local_38 = (uVar22 >> 8 & 0xff) + local_48;
      if (0xff < (ushort)local_38) {
        local_38 = 0xff;
      }
      local_1c = (uVar22 & 0xff) + local_44;
      if (0xff < (ushort)local_1c) {
        local_1c = 0xff;
      }
      puVar24[1] = (((uVar26 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar26 >> 8 & 0xff) + (local_38 & 0xffff) >> 1) << 8 |
                   (uVar26 & 0xff) + (local_1c & 0xffff) >> 1;
    }
    iVar25 = iVar21 + iVar18 + iVar18;
    iVar21 = iVar23 + iVar12 + iVar12;
    uVar22 = *(uint *)((iVar3 << 2 & iVar25 >> 0x12 | (iVar21 >> 0x14 & uVar4) << (bVar13 & 0x1f)) +
                      iVar2);
    if (uVar22 != uVar6) {
      uVar26 = puVar24[2];
      uVar16 = (uVar22 >> 0x10) + param_2;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      local_38 = (uVar22 >> 8 & 0xff) + local_48;
      if (0xff < (ushort)local_38) {
        local_38 = 0xff;
      }
      local_1c = (uVar22 & 0xff) + local_44;
      if (0xff < (ushort)local_1c) {
        local_1c = 0xff;
      }
      puVar24[2] = (((uVar26 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar26 >> 8 & 0xff) + (local_38 & 0xffff) >> 1) << 8 |
                   (uVar26 & 0xff) + (local_1c & 0xffff) >> 1;
    }
    iVar25 = iVar25 + iVar18;
    iVar21 = iVar21 + iVar12;
    uVar22 = *(uint *)((iVar3 << 2 & iVar25 >> 0x12 | (iVar21 >> 0x14 & uVar4) << (bVar13 & 0x1f)) +
                      iVar2);
    if (uVar22 != uVar6) {
      uVar26 = puVar24[3];
      uVar16 = (uVar22 >> 0x10) + param_2;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      local_38 = (uVar22 >> 8 & 0xff) + local_48;
      if (0xff < (ushort)local_38) {
        local_38 = 0xff;
      }
      local_1c = (uVar22 & 0xff) + local_44;
      if (0xff < (ushort)local_1c) {
        local_1c = 0xff;
      }
      puVar24[3] = (((uVar26 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar26 >> 8 & 0xff) + (local_38 & 0xffff) >> 1) << 8 |
                   (uVar26 & 0xff) + (local_1c & 0xffff) >> 1;
    }
    iVar25 = iVar25 + iVar18;
    iVar21 = iVar21 + iVar12;
    uVar22 = *(uint *)((iVar3 << 2 & iVar25 >> 0x12 | (iVar21 >> 0x14 & uVar4) << (bVar13 & 0x1f)) +
                      iVar2);
    if (uVar22 != uVar6) {
      uVar26 = puVar24[4];
      uVar16 = (uVar22 >> 0x10) + param_2;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar20 = (uVar22 >> 8 & 0xff) + local_48;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      local_18 = (uVar22 & 0xff) + local_44;
      if (0xff < (ushort)local_18) {
        local_18 = 0xff;
      }
      puVar24[4] = (((uVar26 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar26 >> 8 & 0xff) + (uVar20 & 0xffff) >> 1) << 8 |
                   (uVar26 & 0xff) + (local_18 & 0xffff) >> 1;
    }
    iVar25 = iVar25 + iVar18;
    iVar21 = iVar21 + iVar12;
    uVar22 = *(uint *)((iVar3 << 2 & iVar25 >> 0x12 | (iVar21 >> 0x14 & uVar4) << (bVar13 & 0x1f)) +
                      iVar2);
    if (uVar22 != uVar6) {
      uVar26 = puVar24[5];
      uVar16 = (uVar22 >> 0x10) + param_2;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar20 = (uVar22 >> 8 & 0xff) + local_48;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      local_18 = (uVar22 & 0xff) + local_44;
      if (0xff < (ushort)local_18) {
        local_18 = 0xff;
      }
      puVar24[5] = (((uVar26 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar26 >> 8 & 0xff) + (uVar20 & 0xffff) >> 1) << 8 |
                   (uVar26 & 0xff) + (local_18 & 0xffff) >> 1;
    }
    iVar25 = iVar25 + iVar18;
    iVar21 = iVar21 + iVar12;
    uVar22 = *(uint *)((iVar3 << 2 & iVar25 >> 0x12 | (iVar21 >> 0x14 & uVar4) << (bVar13 & 0x1f)) +
                      iVar2);
    if (uVar22 != uVar6) {
      uVar26 = puVar24[6];
      uVar16 = (uVar22 >> 0x10) + param_2;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar20 = (uVar22 >> 8 & 0xff) + local_48;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      local_18 = (uVar22 & 0xff) + local_44;
      if (0xff < (ushort)local_18) {
        local_18 = 0xff;
      }
      puVar24[6] = (((uVar26 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar26 >> 8 & 0xff) + (uVar20 & 0xffff) >> 1) << 8 |
                   (uVar26 & 0xff) + (local_18 & 0xffff) >> 1;
    }
    uVar22 = *(uint *)((iVar18 + iVar25 >> 0x12 & iVar3 * 4 |
                       (iVar12 + iVar21 >> 0x14 & uVar4) << (bVar13 & 0x1f)) + iVar2);
    if (uVar22 != uVar6) {
      uVar26 = puVar24[7];
      uVar16 = (uVar22 >> 0x10) + param_2;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar20 = (uVar22 >> 8 & 0xff) + local_48;
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      uVar22 = (uVar22 & 0xff) + local_44;
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      puVar24[7] = (((uVar26 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar26 >> 8 & 0xff) + (uVar20 & 0xffff) >> 1) << 8 |
                   (uVar26 & 0xff) + (uVar22 & 0xffff) >> 1;
    }
    puVar24 = puVar24 + 8;
    iVar21 = iVar10;
    iVar23 = iVar11;
  }
  uVar19 = uVar19 & 7;
  if (uVar19 == 0) {
    return;
  }
  iVar15 = (int)(iVar15 + (iVar14 >> 3) * uVar19) >> 9;
  iVar9 = (((int)((iVar7 >> 3) * uVar19 + iVar9) / iVar15) * 0x40000 - iVar21) / (int)uVar19;
  iVar17 = (((int)((iVar8 >> 3) * uVar19 + iVar17) / iVar15) * 0x40000 - iVar23) / (int)uVar19;
  switch(uVar19) {
  case 1:
    goto LAB_007ba33b;
  case 2:
    goto LAB_007ba251;
  case 3:
    goto LAB_007ba15e;
  case 4:
    goto LAB_007ba06f;
  case 5:
    goto LAB_007b9f80;
  case 6:
    break;
  case 7:
    uVar22 = *(uint *)((iVar21 >> 0x12 & iVar3 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)) +
                      iVar2);
    if (uVar22 != uVar6) {
      uVar19 = *puVar24;
      uVar26 = (uVar22 >> 0x10) + param_2;
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      local_8 = (uVar22 >> 8 & 0xff) + local_48;
      if (0xff < (ushort)local_8) {
        local_8 = 0xff;
      }
      uVar22 = (uVar22 & 0xff) + local_44;
      if (0xff < (ushort)uVar22) {
        uVar22 = 0xff;
      }
      *puVar24 = (((uVar19 >> 0x10) + (uVar26 & 0xffff) >> 1) << 8 |
                 (uVar19 >> 8 & 0xff) + (local_8 & 0xffff) >> 1) << 8 |
                 (uVar19 & 0xff) + (uVar22 & 0xffff) >> 1;
    }
    iVar23 = iVar23 + iVar17;
    iVar21 = iVar9 + iVar21;
    puVar24 = puVar24 + 1;
    break;
  default:
    goto switchD_007b9d9d_default;
  }
  uVar22 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)) +
                    iVar2);
  if (uVar22 != uVar6) {
    uVar19 = *puVar24;
    uVar26 = (uVar22 >> 0x10) + param_2;
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    local_8 = (uVar22 >> 8 & 0xff) + local_48;
    if (0xff < (ushort)local_8) {
      local_8 = 0xff;
    }
    local_c = (uVar22 & 0xff) + local_44;
    if (0xff < (ushort)local_c) {
      local_c = 0xff;
    }
    *puVar24 = (((uVar19 >> 0x10) + (uVar26 & 0xffff) >> 1) << 8 |
               (uVar19 >> 8 & 0xff) + (local_8 & 0xffff) >> 1) << 8 |
               (uVar19 & 0xff) + (local_c & 0xffff) >> 1;
  }
  iVar21 = iVar21 + iVar9;
  iVar23 = iVar23 + iVar17;
  puVar24 = puVar24 + 1;
LAB_007b9f80:
  uVar22 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)) +
                    iVar2);
  if (uVar22 != uVar6) {
    uVar19 = *puVar24;
    uVar26 = (uVar22 >> 0x10) + param_2;
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    local_8 = (uVar22 >> 8 & 0xff) + local_48;
    if (0xff < (ushort)local_8) {
      local_8 = 0xff;
    }
    local_c = (uVar22 & 0xff) + local_44;
    if (0xff < (ushort)local_c) {
      local_c = 0xff;
    }
    *puVar24 = (((uVar19 >> 0x10) + (uVar26 & 0xffff) >> 1) << 8 |
               (uVar19 >> 8 & 0xff) + (local_8 & 0xffff) >> 1) << 8 |
               (uVar19 & 0xff) + (local_c & 0xffff) >> 1;
  }
  iVar21 = iVar21 + iVar9;
  iVar23 = iVar23 + iVar17;
  puVar24 = puVar24 + 1;
LAB_007ba06f:
  uVar22 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)) +
                    iVar2);
  if (uVar22 != uVar6) {
    uVar19 = *puVar24;
    uVar26 = (uVar22 >> 0x10) + param_2;
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    local_8 = (uVar22 >> 8 & 0xff) + local_48;
    if (0xff < (ushort)local_8) {
      local_8 = 0xff;
    }
    local_c = (uVar22 & 0xff) + local_44;
    if (0xff < (ushort)local_c) {
      local_c = 0xff;
    }
    *puVar24 = (((uVar19 >> 0x10) + (uVar26 & 0xffff) >> 1) << 8 |
               (uVar19 >> 8 & 0xff) + (local_8 & 0xffff) >> 1) << 8 |
               (uVar19 & 0xff) + (local_c & 0xffff) >> 1;
  }
  iVar21 = iVar21 + iVar9;
  iVar23 = iVar23 + iVar17;
  puVar24 = puVar24 + 1;
LAB_007ba15e:
  uVar22 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)) +
                    iVar2);
  if (uVar22 != uVar6) {
    uVar19 = *puVar24;
    uVar26 = (uVar22 >> 0x10) + param_2;
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    local_8 = (uVar22 >> 8 & 0xff) + local_48;
    if (0xff < (ushort)local_8) {
      local_8 = 0xff;
    }
    local_c = (uVar22 & 0xff) + local_44;
    if (0xff < (ushort)local_c) {
      local_c = 0xff;
    }
    *puVar24 = (((uVar19 >> 0x10) + (uVar26 & 0xffff) >> 1) << 8 |
               (uVar19 >> 8 & 0xff) + (local_8 & 0xffff) >> 1) << 8 |
               (uVar19 & 0xff) + (local_c & 0xffff) >> 1;
  }
  iVar21 = iVar21 + iVar9;
  iVar23 = iVar23 + iVar17;
  puVar24 = puVar24 + 1;
LAB_007ba251:
  uVar22 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)) +
                    iVar2);
  if (uVar22 != uVar6) {
    uVar19 = *puVar24;
    uVar26 = (uVar22 >> 0x10) + param_2;
    if (0xff < (ushort)uVar26) {
      uVar26 = 0xff;
    }
    local_8 = (uVar22 >> 8 & 0xff) + local_48;
    if (0xff < (ushort)local_8) {
      local_8 = 0xff;
    }
    uVar22 = (uVar22 & 0xff) + local_44;
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    *puVar24 = (((uVar19 >> 0x10) + (uVar26 & 0xffff) >> 1) << 8 |
               (uVar19 >> 8 & 0xff) + (local_8 & 0xffff) >> 1) << 8 |
               (uVar19 & 0xff) + (uVar22 & 0xffff) >> 1;
  }
  iVar21 = iVar21 + iVar9;
  iVar23 = iVar23 + iVar17;
  puVar24 = puVar24 + 1;
LAB_007ba33b:
  uVar4 = *(uint *)((iVar3 * 4 & iVar21 >> 0x12 | (iVar23 >> 0x14 & uVar4) << (bVar13 & 0x1f)) +
                   iVar2);
  if (uVar4 != uVar6) {
    uVar22 = *puVar24;
    uVar19 = (uVar4 >> 0x10) + param_2;
    if (0xff < (ushort)uVar19) {
      uVar19 = 0xff;
    }
    local_48 = (uVar4 >> 8 & 0xff) + local_48;
    if (0xff < (ushort)local_48) {
      local_48 = 0xff;
    }
    local_44 = (uVar4 & 0xff) + local_44;
    if (0xff < (ushort)local_44) {
      local_44 = 0xff;
    }
    *puVar24 = (((uVar22 >> 0x10) + (uVar19 & 0xffff) >> 1) << 8 |
               (uVar22 >> 8 & 0xff) + (local_48 & 0xffff) >> 1) << 8 |
               (uVar22 & 0xff) + (local_44 & 0xffff) >> 1;
  }
switchD_007b9d9d_default:
  return;
}


