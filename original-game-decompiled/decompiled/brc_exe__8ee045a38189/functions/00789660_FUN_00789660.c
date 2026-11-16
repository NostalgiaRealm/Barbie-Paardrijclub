
/* ==== FUN_00789660 @ 00789660 ==== 
 * signature: undefined __thiscall FUN_00789660(void * this, uint param_1, int param_2)
 * body: 00789660-0078a804
 */

void __thiscall FUN_00789660(void *this,uint param_1,int param_2)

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
  uint uVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_54;
  uint local_50;
  uint local_48;
  uint local_44;
  uint local_34;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_4;
  
  uVar6 = param_1;
  iVar2 = *(int *)((int)this + 0xc);
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar23 = (int)lVar27 - (int)lVar26;
  if (uVar23 != 0) {
    local_48 = (uint)*(ushort *)((int)this + 0x1c);
    local_44 = (uint)*(ushort *)((int)this + 0x1e);
    param_1 = (uint)*(ushort *)((int)this + 0x22);
    local_34 = (uint)*(ushort *)((int)this + 0x20);
    local_54 = (uint)*(ushort *)((int)this + 0x24);
    iVar24 = *(int *)(uVar6 + 0x1c);
    local_50 = (uint)*(ushort *)((int)this + 0x26);
    iVar15 = *(int *)(uVar6 + 0x20);
    puVar22 = (uint *)(*(int *)this + (int)lVar26 * 4);
    iVar20 = *(int *)(uVar6 + 0x18);
    iVar7 = ((*(int *)(param_2 + 0x18) - iVar20) / (int)uVar23) * 8;
    iVar8 = ((*(int *)(param_2 + 0x1c) - iVar24) / (int)uVar23) * 8;
    puVar1 = puVar22 + (uVar23 & 0xfffffff8);
    iVar17 = ((*(int *)(param_2 + 0x20) - iVar15) / (int)uVar23) * 8;
    bVar14 = (byte)uVar5;
    iVar18 = iVar20 / (iVar15 >> 9) << 0x12;
    iVar19 = iVar24 / (iVar15 >> 9) << 0x12;
    while( true ) {
      if (puVar22 == puVar1) break;
      iVar20 = iVar20 + iVar7;
      iVar24 = iVar24 + iVar8;
      iVar15 = iVar15 + iVar17;
      iVar9 = (iVar20 / (iVar15 >> 9)) * 0x40000;
      iVar10 = (iVar24 / (iVar15 >> 9)) * 0x40000;
      iVar11 = iVar9 - iVar18 >> 3;
      iVar12 = iVar10 - iVar19 >> 3;
      uVar6 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                       iVar2);
      uVar21 = *puVar22;
      local_20 = ((int)((uVar6 >> 0x10) * local_48) >> 8) + param_1;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      uVar13 = ((int)((uVar6 >> 8 & 0xff) * local_44) >> 8) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      local_1c = ((int)((uVar6 & 0xff) * local_34) >> 8) + local_50;
      if (0xff < (ushort)local_1c) {
        local_1c = 0xff;
      }
      *puVar22 = (((uVar21 >> 0x10) + (local_20 & 0xffff) >> 1) << 8 |
                 (uVar21 >> 8 & 0xff) + (uVar13 & 0xffff) >> 1) << 8 |
                 (uVar21 & 0xff) + (local_1c & 0xffff) >> 1;
      uVar6 = puVar22[1];
      uVar21 = *(uint *)((iVar3 * 4 & iVar18 + iVar11 >> 0x12 |
                         (iVar19 + iVar12 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
      local_1c = ((int)((uVar21 >> 0x10) * local_48) >> 8) + param_1;
      if (0xff < (ushort)local_1c) {
        local_1c = 0xff;
      }
      uVar13 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      local_20 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_50;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      iVar25 = iVar18 + iVar11 + iVar11;
      iVar18 = iVar19 + iVar12 + iVar12;
      puVar22[1] = (((uVar6 >> 0x10) + (local_1c & 0xffff) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar13 & 0xffff) >> 1) << 8 |
                   (uVar6 & 0xff) + (local_20 & 0xffff) >> 1;
      uVar6 = puVar22[2];
      uVar21 = *(uint *)((iVar3 * 4 & iVar25 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                        + iVar2);
      local_1c = ((int)((uVar21 >> 0x10) * local_48) >> 8) + param_1;
      if (0xff < (ushort)local_1c) {
        local_1c = 0xff;
      }
      uVar13 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      local_20 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_50;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      iVar25 = iVar25 + iVar11;
      iVar18 = iVar18 + iVar12;
      puVar22[2] = (((uVar6 >> 0x10) + (local_1c & 0xffff) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar13 & 0xffff) >> 1) << 8 |
                   (uVar6 & 0xff) + (local_20 & 0xffff) >> 1;
      uVar6 = puVar22[3];
      uVar21 = *(uint *)((iVar3 * 4 & iVar25 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                        + iVar2);
      local_1c = ((int)((uVar21 >> 0x10) * local_48) >> 8) + param_1;
      if (0xff < (ushort)local_1c) {
        local_1c = 0xff;
      }
      uVar13 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      local_20 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_50;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      iVar25 = iVar25 + iVar11;
      iVar18 = iVar18 + iVar12;
      puVar22[3] = (((uVar6 >> 0x10) + (local_1c & 0xffff) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar13 & 0xffff) >> 1) << 8 |
                   (uVar6 & 0xff) + (local_20 & 0xffff) >> 1;
      uVar6 = puVar22[4];
      uVar21 = *(uint *)((iVar3 * 4 & iVar25 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                        + iVar2);
      local_1c = ((int)((uVar21 >> 0x10) * local_48) >> 8) + param_1;
      if (0xff < (ushort)local_1c) {
        local_1c = 0xff;
      }
      uVar13 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      local_20 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_50;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      iVar25 = iVar25 + iVar11;
      iVar18 = iVar18 + iVar12;
      puVar22[4] = (((uVar6 >> 0x10) + (local_1c & 0xffff) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar13 & 0xffff) >> 1) << 8 |
                   (uVar6 & 0xff) + (local_20 & 0xffff) >> 1;
      uVar6 = puVar22[5];
      uVar21 = *(uint *)((iVar3 * 4 & iVar25 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                        + iVar2);
      local_1c = ((int)((uVar21 >> 0x10) * local_48) >> 8) + param_1;
      if (0xff < (ushort)local_1c) {
        local_1c = 0xff;
      }
      uVar13 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      local_20 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_50;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      iVar25 = iVar25 + iVar11;
      iVar18 = iVar18 + iVar12;
      puVar22[5] = (((uVar6 >> 0x10) + (local_1c & 0xffff) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar13 & 0xffff) >> 1) << 8 |
                   (uVar6 & 0xff) + (local_20 & 0xffff) >> 1;
      uVar6 = puVar22[6];
      uVar21 = *(uint *)((iVar3 * 4 & iVar25 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                        + iVar2);
      local_1c = ((int)((uVar21 >> 0x10) * local_48) >> 8) + param_1;
      if (0xff < (ushort)local_1c) {
        local_1c = 0xff;
      }
      uVar13 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_54;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      local_20 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_50;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      puVar22[6] = (((uVar6 >> 0x10) + (local_1c & 0xffff) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar13 & 0xffff) >> 1) << 8 |
                   (uVar6 & 0xff) + (local_20 & 0xffff) >> 1;
      uVar6 = puVar22[7];
      uVar21 = *(uint *)((iVar11 + iVar25 >> 0x12 & iVar3 * 4 |
                         (iVar12 + iVar18 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
      uVar13 = ((int)((uVar21 >> 0x10) * local_48) >> 8) + param_1;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      uVar16 = ((int)((uVar21 >> 8 & 0xff) * local_44) >> 8) + local_54;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar21 = ((int)((uVar21 & 0xff) * local_34) >> 8) + local_50;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      puVar22[7] = (((uVar6 >> 0x10) + (uVar13 & 0xffff) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar21 & 0xffff) >> 1;
      puVar22 = puVar22 + 8;
      iVar18 = iVar9;
      iVar19 = iVar10;
    }
    uVar23 = uVar23 & 7;
    if (uVar23 != 0) {
      iVar17 = (int)(iVar15 + (iVar17 >> 3) * uVar23) >> 9;
      iVar15 = (((int)((iVar7 >> 3) * uVar23 + iVar20) / iVar17) * 0x40000 - iVar18) / (int)uVar23;
      iVar24 = (((int)((iVar8 >> 3) * uVar23 + iVar24) / iVar17) * 0x40000 - iVar19) / (int)uVar23;
      switch(uVar23) {
      case 7:
        uVar6 = *puVar22;
        uVar23 = *(uint *)((iVar3 << 2 & iVar18 >> 0x12 |
                           (iVar19 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
        uVar21 = ((int)((uVar23 >> 0x10) * local_48) >> 8) + param_1;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        uVar13 = ((int)((uVar23 >> 8 & 0xff) * local_44) >> 8) + local_54;
        if (0xff < (ushort)uVar13) {
          uVar13 = 0xff;
        }
        uVar23 = ((int)((uVar23 & 0xff) * local_34) >> 8) + local_50;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        *puVar22 = (((uVar6 >> 0x10) + (uVar21 & 0xffff) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (uVar13 & 0xffff) >> 1) << 8 |
                   (uVar6 & 0xff) + (uVar23 & 0xffff) >> 1;
        puVar22 = puVar22 + 1;
        iVar18 = iVar15 + iVar18;
        iVar19 = iVar24 + iVar19;
      case 6:
        uVar6 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                         + iVar2);
        uVar23 = *puVar22;
        local_24 = ((int)((uVar6 >> 0x10) * local_48) >> 8) + param_1;
        if (0xff < (ushort)local_24) {
          local_24 = 0xff;
        }
        uVar21 = ((int)((uVar6 >> 8 & 0xff) * local_44) >> 8) + local_54;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        local_4 = ((int)((uVar6 & 0xff) * local_34) >> 8) + local_50;
        if (0xff < (ushort)local_4) {
          local_4 = 0xff;
        }
        iVar19 = iVar19 + iVar24;
        *puVar22 = (((uVar23 >> 0x10) + (local_24 & 0xffff) >> 1) << 8 |
                   (uVar23 >> 8 & 0xff) + (uVar21 & 0xffff) >> 1) << 8 |
                   (uVar23 & 0xff) + (local_4 & 0xffff) >> 1;
        iVar18 = iVar18 + iVar15;
        puVar22 = puVar22 + 1;
      case 5:
        uVar6 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                         + iVar2);
        uVar23 = *puVar22;
        local_24 = ((int)((uVar6 >> 0x10) * local_48) >> 8) + param_1;
        if (0xff < (ushort)local_24) {
          local_24 = 0xff;
        }
        uVar21 = ((int)((uVar6 >> 8 & 0xff) * local_44) >> 8) + local_54;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        local_4 = ((int)((uVar6 & 0xff) * local_34) >> 8) + local_50;
        if (0xff < (ushort)local_4) {
          local_4 = 0xff;
        }
        iVar19 = iVar19 + iVar24;
        *puVar22 = (((uVar23 >> 0x10) + (local_24 & 0xffff) >> 1) << 8 |
                   (uVar23 >> 8 & 0xff) + (uVar21 & 0xffff) >> 1) << 8 |
                   (uVar23 & 0xff) + (local_4 & 0xffff) >> 1;
        iVar18 = iVar18 + iVar15;
        puVar22 = puVar22 + 1;
      case 4:
        uVar6 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                         + iVar2);
        uVar23 = *puVar22;
        local_24 = ((int)((uVar6 >> 0x10) * local_48) >> 8) + param_1;
        if (0xff < (ushort)local_24) {
          local_24 = 0xff;
        }
        uVar21 = ((int)((uVar6 >> 8 & 0xff) * local_44) >> 8) + local_54;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        local_4 = ((int)((uVar6 & 0xff) * local_34) >> 8) + local_50;
        if (0xff < (ushort)local_4) {
          local_4 = 0xff;
        }
        iVar19 = iVar19 + iVar24;
        *puVar22 = (((uVar23 >> 0x10) + (local_24 & 0xffff) >> 1) << 8 |
                   (uVar23 >> 8 & 0xff) + (uVar21 & 0xffff) >> 1) << 8 |
                   (uVar23 & 0xff) + (local_4 & 0xffff) >> 1;
        iVar18 = iVar18 + iVar15;
        puVar22 = puVar22 + 1;
      case 3:
        uVar6 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                         + iVar2);
        uVar23 = *puVar22;
        local_24 = ((int)((uVar6 >> 0x10) * local_48) >> 8) + param_1;
        if (0xff < (ushort)local_24) {
          local_24 = 0xff;
        }
        uVar21 = ((int)((uVar6 >> 8 & 0xff) * local_44) >> 8) + local_54;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        local_4 = ((int)((uVar6 & 0xff) * local_34) >> 8) + local_50;
        if (0xff < (ushort)local_4) {
          local_4 = 0xff;
        }
        iVar19 = iVar19 + iVar24;
        *puVar22 = (((uVar23 >> 0x10) + (local_24 & 0xffff) >> 1) << 8 |
                   (uVar23 >> 8 & 0xff) + (uVar21 & 0xffff) >> 1) << 8 |
                   (uVar23 & 0xff) + (local_4 & 0xffff) >> 1;
        iVar18 = iVar18 + iVar15;
        puVar22 = puVar22 + 1;
      case 2:
        uVar6 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                         + iVar2);
        uVar23 = *puVar22;
        local_24 = ((int)((uVar6 >> 0x10) * local_48) >> 8) + param_1;
        if (0xff < (ushort)local_24) {
          local_24 = 0xff;
        }
        uVar21 = ((int)((uVar6 >> 8 & 0xff) * local_44) >> 8) + local_54;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        local_4 = ((int)((uVar6 & 0xff) * local_34) >> 8) + local_50;
        if (0xff < (ushort)local_4) {
          local_4 = 0xff;
        }
        iVar19 = iVar19 + iVar24;
        *puVar22 = (((uVar23 >> 0x10) + (local_24 & 0xffff) >> 1) << 8 |
                   (uVar23 >> 8 & 0xff) + (uVar21 & 0xffff) >> 1) << 8 |
                   (uVar23 & 0xff) + (local_4 & 0xffff) >> 1;
        iVar18 = iVar18 + iVar15;
        puVar22 = puVar22 + 1;
      case 1:
        uVar4 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar14 & 0x1f))
                         + iVar2);
        uVar6 = *puVar22;
        uVar23 = ((int)((uVar4 >> 0x10) * local_48) >> 8) + param_1;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        local_54 = ((int)((uVar4 >> 8 & 0xff) * local_44) >> 8) + local_54;
        if (0xff < (ushort)local_54) {
          local_54 = 0xff;
        }
        local_50 = ((int)((uVar4 & 0xff) * local_34) >> 8) + local_50;
        if (0xff < (ushort)local_50) {
          local_50 = 0xff;
        }
        *puVar22 = (((uVar6 >> 0x10) + (uVar23 & 0xffff) >> 1) << 8 |
                   (uVar6 >> 8 & 0xff) + (local_54 & 0xffff) >> 1) << 8 |
                   (uVar6 & 0xff) + (local_50 & 0xffff) >> 1;
      }
    }
  }
  return;
}


