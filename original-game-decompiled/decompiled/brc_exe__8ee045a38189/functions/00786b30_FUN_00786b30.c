
/* ==== FUN_00786b30 @ 00786b30 ==== 
 * signature: undefined __thiscall FUN_00786b30(void * this, uint param_1, int param_2)
 * body: 00786b30-00787a3e
 */

void __thiscall FUN_00786b30(void *this,uint param_1,int param_2)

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
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint *puVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_3c;
  uint local_38;
  uint local_2c;
  uint local_20;
  uint local_4;
  
  uVar11 = param_1;
  iVar2 = *(int *)((int)this + 0xc);
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar17 = (int)lVar27 - (int)lVar26;
  if (uVar17 != 0) {
    param_1 = (uint)*(ushort *)((int)this + 0x1c);
    local_3c = (uint)*(ushort *)((int)this + 0x1e);
    iVar15 = *(int *)(uVar11 + 0x1c);
    local_38 = (uint)*(ushort *)((int)this + 0x20);
    iVar13 = *(int *)(uVar11 + 0x20);
    puVar22 = (uint *)(*(int *)this + (int)lVar26 * 4);
    iVar20 = *(int *)(uVar11 + 0x18);
    iVar6 = ((*(int *)(param_2 + 0x18) - iVar20) / (int)uVar17) * 8;
    iVar7 = ((*(int *)(param_2 + 0x1c) - iVar15) / (int)uVar17) * 8;
    puVar1 = puVar22 + (uVar17 & 0xfffffff8);
    iVar23 = ((*(int *)(param_2 + 0x20) - iVar13) / (int)uVar17) * 8;
    bVar12 = (byte)uVar5;
    iVar18 = iVar20 / (iVar13 >> 9) << 0x12;
    iVar19 = iVar15 / (iVar13 >> 9) << 0x12;
    while( true ) {
      if (puVar22 == puVar1) break;
      iVar20 = iVar20 + iVar6;
      iVar15 = iVar15 + iVar7;
      iVar13 = iVar13 + iVar23;
      iVar8 = (iVar20 / (iVar13 >> 9)) * 0x40000;
      iVar9 = (iVar15 / (iVar13 >> 9)) * 0x40000;
      iVar14 = iVar9 - iVar19 >> 3;
      iVar10 = iVar8 - iVar18 >> 3;
      uVar11 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                        + iVar2);
      uVar25 = *puVar22;
      uVar16 = (uVar11 >> 0x10) + param_1;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      local_2c = (uVar11 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_20 = (uVar11 & 0xff) + local_38;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      *puVar22 = (((uVar25 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                 (uVar25 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                 (uVar25 & 0xff) + (local_20 & 0xffff) >> 1;
      uVar11 = *(uint *)((iVar3 * 4 & iVar18 + iVar10 >> 0x12 |
                         (iVar19 + iVar14 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar2);
      uVar25 = puVar22[1];
      uVar16 = (uVar11 >> 0x10) + param_1;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      local_2c = (uVar11 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_20 = (uVar11 & 0xff) + local_38;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      iVar24 = iVar18 + iVar10 + iVar10;
      iVar18 = iVar19 + iVar14 + iVar14;
      puVar22[1] = (((uVar25 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar25 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                   (uVar25 & 0xff) + (local_20 & 0xffff) >> 1;
      uVar11 = *(uint *)((iVar3 * 4 & iVar24 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                        + iVar2);
      uVar25 = puVar22[2];
      uVar16 = (uVar11 >> 0x10) + param_1;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      local_2c = (uVar11 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_20 = (uVar11 & 0xff) + local_38;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      iVar24 = iVar24 + iVar10;
      iVar18 = iVar18 + iVar14;
      puVar22[2] = (((uVar25 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar25 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                   (uVar25 & 0xff) + (local_20 & 0xffff) >> 1;
      uVar11 = *(uint *)((iVar3 * 4 & iVar24 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                        + iVar2);
      uVar25 = puVar22[3];
      uVar16 = (uVar11 >> 0x10) + param_1;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      local_2c = (uVar11 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_20 = (uVar11 & 0xff) + local_38;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      iVar24 = iVar24 + iVar10;
      iVar18 = iVar18 + iVar14;
      puVar22[3] = (((uVar25 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar25 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                   (uVar25 & 0xff) + (local_20 & 0xffff) >> 1;
      uVar11 = *(uint *)((iVar3 * 4 & iVar24 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                        + iVar2);
      uVar25 = puVar22[4];
      uVar16 = (uVar11 >> 0x10) + param_1;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      local_2c = (uVar11 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_20 = (uVar11 & 0xff) + local_38;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      iVar24 = iVar24 + iVar10;
      iVar18 = iVar18 + iVar14;
      puVar22[4] = (((uVar25 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar25 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                   (uVar25 & 0xff) + (local_20 & 0xffff) >> 1;
      uVar11 = *(uint *)((iVar3 * 4 & iVar24 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                        + iVar2);
      uVar25 = puVar22[5];
      uVar16 = (uVar11 >> 0x10) + param_1;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      local_2c = (uVar11 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_20 = (uVar11 & 0xff) + local_38;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      iVar24 = iVar24 + iVar10;
      iVar18 = iVar18 + iVar14;
      puVar22[5] = (((uVar25 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar25 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                   (uVar25 & 0xff) + (local_20 & 0xffff) >> 1;
      uVar11 = *(uint *)((iVar3 * 4 & iVar24 >> 0x12 | (iVar18 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                        + iVar2);
      uVar25 = puVar22[6];
      uVar16 = (uVar11 >> 0x10) + param_1;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      local_2c = (uVar11 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)local_2c) {
        local_2c = 0xff;
      }
      local_20 = (uVar11 & 0xff) + local_38;
      if (0xff < (ushort)local_20) {
        local_20 = 0xff;
      }
      puVar22[6] = (((uVar25 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar25 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                   (uVar25 & 0xff) + (local_20 & 0xffff) >> 1;
      uVar11 = puVar22[7];
      uVar25 = *(uint *)((iVar10 + iVar24 >> 0x12 & iVar3 * 4 |
                         (iVar14 + iVar18 >> 0x14 & uVar4) << (bVar12 & 0x1f)) + iVar2);
      uVar16 = (uVar25 >> 0x10) + param_1;
      if (0xff < (ushort)uVar16) {
        uVar16 = 0xff;
      }
      uVar21 = (uVar25 >> 8 & 0xff) + local_3c;
      if (0xff < (ushort)uVar21) {
        uVar21 = 0xff;
      }
      uVar25 = (uVar25 & 0xff) + local_38;
      if (0xff < (ushort)uVar25) {
        uVar25 = 0xff;
      }
      puVar22[7] = (((uVar11 >> 0x10) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar11 >> 8 & 0xff) + (uVar21 & 0xffff) >> 1) << 8 |
                   (uVar11 & 0xff) + (uVar25 & 0xffff) >> 1;
      puVar22 = puVar22 + 8;
      iVar18 = iVar8;
      iVar19 = iVar9;
    }
    uVar17 = uVar17 & 7;
    if (uVar17 != 0) {
      iVar23 = (int)(iVar13 + (iVar23 >> 3) * uVar17) >> 9;
      iVar13 = (((int)((iVar6 >> 3) * uVar17 + iVar20) / iVar23) * 0x40000 - iVar18) / (int)uVar17;
      iVar15 = (((int)((iVar7 >> 3) * uVar17 + iVar15) / iVar23) * 0x40000 - iVar19) / (int)uVar17;
      switch(uVar17) {
      case 7:
        uVar11 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar12 & 0x1f)
                           ) + iVar2);
        uVar17 = *puVar22;
        uVar25 = (uVar11 >> 0x10) + param_1;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        local_4 = (uVar11 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)local_4) {
          local_4 = 0xff;
        }
        uVar11 = (uVar11 & 0xff) + local_38;
        if (0xff < (ushort)uVar11) {
          uVar11 = 0xff;
        }
        iVar18 = iVar13 + iVar18;
        *puVar22 = (((uVar17 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                   (uVar17 >> 8 & 0xff) + (local_4 & 0xffff) >> 1) << 8 |
                   (uVar17 & 0xff) + (uVar11 & 0xffff) >> 1;
        iVar19 = iVar19 + iVar15;
        puVar22 = puVar22 + 1;
      case 6:
        uVar11 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar12 & 0x1f)
                           ) + iVar2);
        uVar17 = *puVar22;
        uVar25 = (uVar11 >> 0x10) + param_1;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar16 = (uVar11 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_4 = (uVar11 & 0xff) + local_38;
        if (0xff < (ushort)local_4) {
          local_4 = 0xff;
        }
        *puVar22 = (((uVar17 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                   (uVar17 >> 8 & 0xff) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar17 & 0xff) + (local_4 & 0xffff) >> 1;
        iVar18 = iVar18 + iVar13;
        iVar19 = iVar19 + iVar15;
        puVar22 = puVar22 + 1;
      case 5:
        uVar11 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar12 & 0x1f)
                           ) + iVar2);
        uVar17 = *puVar22;
        uVar25 = (uVar11 >> 0x10) + param_1;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar16 = (uVar11 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_4 = (uVar11 & 0xff) + local_38;
        if (0xff < (ushort)local_4) {
          local_4 = 0xff;
        }
        *puVar22 = (((uVar17 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                   (uVar17 >> 8 & 0xff) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar17 & 0xff) + (local_4 & 0xffff) >> 1;
        iVar18 = iVar18 + iVar13;
        iVar19 = iVar19 + iVar15;
        puVar22 = puVar22 + 1;
      case 4:
        uVar11 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar12 & 0x1f)
                           ) + iVar2);
        uVar17 = *puVar22;
        uVar25 = (uVar11 >> 0x10) + param_1;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar16 = (uVar11 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_4 = (uVar11 & 0xff) + local_38;
        if (0xff < (ushort)local_4) {
          local_4 = 0xff;
        }
        *puVar22 = (((uVar17 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                   (uVar17 >> 8 & 0xff) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar17 & 0xff) + (local_4 & 0xffff) >> 1;
        iVar18 = iVar18 + iVar13;
        iVar19 = iVar19 + iVar15;
        puVar22 = puVar22 + 1;
      case 3:
        uVar11 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar12 & 0x1f)
                           ) + iVar2);
        uVar17 = *puVar22;
        uVar25 = (uVar11 >> 0x10) + param_1;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar16 = (uVar11 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_4 = (uVar11 & 0xff) + local_38;
        if (0xff < (ushort)local_4) {
          local_4 = 0xff;
        }
        *puVar22 = (((uVar17 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                   (uVar17 >> 8 & 0xff) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar17 & 0xff) + (local_4 & 0xffff) >> 1;
        iVar18 = iVar18 + iVar13;
        iVar19 = iVar19 + iVar15;
        puVar22 = puVar22 + 1;
      case 2:
        uVar11 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar12 & 0x1f)
                           ) + iVar2);
        uVar17 = *puVar22;
        uVar25 = (uVar11 >> 0x10) + param_1;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        uVar16 = (uVar11 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)uVar16) {
          uVar16 = 0xff;
        }
        local_4 = (uVar11 & 0xff) + local_38;
        if (0xff < (ushort)local_4) {
          local_4 = 0xff;
        }
        *puVar22 = (((uVar17 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                   (uVar17 >> 8 & 0xff) + (uVar16 & 0xffff) >> 1) << 8 |
                   (uVar17 & 0xff) + (local_4 & 0xffff) >> 1;
        iVar18 = iVar18 + iVar13;
        iVar19 = iVar19 + iVar15;
        puVar22 = puVar22 + 1;
      case 1:
        uVar11 = *puVar22;
        uVar4 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar19 >> 0x14 & uVar4) << (bVar12 & 0x1f))
                         + iVar2);
        uVar17 = (uVar4 >> 0x10) + param_1;
        if (0xff < (ushort)uVar17) {
          uVar17 = 0xff;
        }
        local_3c = (uVar4 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)local_3c) {
          local_3c = 0xff;
        }
        local_38 = (uVar4 & 0xff) + local_38;
        if (0xff < (ushort)local_38) {
          local_38 = 0xff;
        }
        *puVar22 = (((uVar11 >> 0x10) + (uVar17 & 0xffff) >> 1) << 8 |
                   (uVar11 >> 8 & 0xff) + (local_3c & 0xffff) >> 1) << 8 |
                   (uVar11 & 0xff) + (local_38 & 0xffff) >> 1;
      }
    }
  }
  return;
}


