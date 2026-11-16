
/* ==== FUN_007ceb30 @ 007ceb30 ==== 
 * signature: undefined __thiscall FUN_007ceb30(void * this, int param_1, int param_2)
 * body: 007ceb30-007d01d0
 */

void __thiscall FUN_007ceb30(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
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
  int iVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint *puVar28;
  longlong lVar29;
  longlong lVar30;
  int local_6c;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_18;
  
  iVar14 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0x14);
  uVar4 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar16 = (int)lVar30 - (int)lVar29;
  if (uVar16 != 0) {
    uVar6 = *(uint *)((int)this + 0xc);
    sVar2 = *(short *)((int)this + 0x2c);
    local_50 = (uint)*(ushort *)((int)this + 0x20);
    local_48 = (uint)*(ushort *)((int)this + 0x24);
    local_4c = (uint)*(ushort *)((int)this + 0x22);
    local_40 = (uint)*(ushort *)((int)this + 0x28);
    local_44 = (uint)*(ushort *)((int)this + 0x26);
    local_3c = (uint)*(ushort *)((int)this + 0x2a);
    puVar28 = (uint *)(*(int *)this + (int)lVar29 * 4);
    iVar9 = *(int *)(param_1 + 0x18);
    iVar23 = *(int *)(param_1 + 0x1c);
    iVar17 = *(int *)(param_1 + 0x20);
    iVar7 = ((*(int *)(param_2 + 0x18) - iVar9) / (int)uVar16) * 8;
    iVar8 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar16) * 8;
    iVar26 = ((*(int *)(param_2 + 0x20) - iVar17) / (int)uVar16) * 8;
    puVar1 = puVar28 + (uVar16 & 0xfffffff8);
    bVar15 = (byte)uVar5;
    local_6c = iVar9 / (iVar17 >> 9) << 0x12;
    param_2 = iVar23 / (iVar17 >> 9) << 0x12;
    while( true ) {
      if (puVar28 == puVar1) break;
      iVar9 = iVar9 + iVar7;
      iVar17 = iVar17 + iVar26;
      iVar23 = iVar23 + iVar8;
      iVar10 = (iVar9 / (iVar17 >> 9)) * 0x40000;
      iVar24 = iVar10 - local_6c >> 3;
      iVar11 = (iVar23 / (iVar17 >> 9)) * 0x40000;
      iVar12 = iVar11 - param_2 >> 3;
      uVar25 = *(uint *)((iVar3 * 4 & local_6c >> 0x12 |
                         (param_2 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14);
      if (uVar25 != uVar6) {
        uVar22 = *puVar28;
        local_18 = ((int)((uVar25 >> 0x10) * local_50) >> 8) + local_44;
        if (0xff < (ushort)local_18) {
          local_18 = 0xff;
        }
        uVar27 = ((int)((uVar25 >> 8 & 0xff) * local_4c) >> 8) + local_40;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        uVar25 = ((int)((uVar25 & 0xff) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        iVar20 = (int)sVar2;
        iVar18 = 0x100 - iVar20;
        *puVar28 = (((uVar22 >> 0x10) * iVar20 + (local_18 & 0xffff) * iVar18 >> 8 & 0xffff) << 8 |
                   (uVar27 & 0xffff) * iVar18 + (uVar22 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) << 8 |
                   (uVar25 & 0xffff) * iVar18 + (uVar22 & 0xff) * iVar20 >> 8 & 0xffff;
      }
      uVar25 = *(uint *)((iVar3 * 4 & local_6c + iVar24 >> 0x12 |
                         (param_2 + iVar12 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14);
      if (uVar25 != uVar6) {
        uVar22 = puVar28[1];
        local_18 = ((int)((uVar25 >> 0x10) * local_50) >> 8) + local_44;
        if (0xff < (ushort)local_18) {
          local_18 = 0xff;
        }
        uVar27 = ((int)((uVar25 >> 8 & 0xff) * local_4c) >> 8) + local_40;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        uVar25 = ((int)((uVar25 & 0xff) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        iVar20 = (int)sVar2;
        iVar18 = 0x100 - iVar20;
        puVar28[1] = (((uVar22 >> 0x10) * iVar20 + (local_18 & 0xffff) * iVar18 >> 8 & 0xffff) << 8
                     | (uVar27 & 0xffff) * iVar18 + (uVar22 >> 8 & 0xff) * iVar20 >> 8 & 0xffff) <<
                     8 | (uVar25 & 0xffff) * iVar18 + (uVar22 & 0xff) * iVar20 >> 8 & 0xffff;
      }
      iVar18 = local_6c + iVar24 + iVar24;
      iVar20 = param_2 + iVar12 + iVar12;
      uVar25 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar20 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                        + iVar14);
      if (uVar25 != uVar6) {
        uVar22 = puVar28[2];
        local_18 = ((int)((uVar25 >> 0x10) * local_50) >> 8) + local_44;
        if (0xff < (ushort)local_18) {
          local_18 = 0xff;
        }
        uVar27 = ((int)((uVar25 >> 8 & 0xff) * local_4c) >> 8) + local_40;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        uVar25 = ((int)((uVar25 & 0xff) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        iVar21 = (int)sVar2;
        iVar19 = 0x100 - iVar21;
        puVar28[2] = (((uVar22 >> 0x10) * iVar21 + (local_18 & 0xffff) * iVar19 >> 8 & 0xffff) << 8
                     | (uVar27 & 0xffff) * iVar19 + (uVar22 >> 8 & 0xff) * iVar21 >> 8 & 0xffff) <<
                     8 | (uVar25 & 0xffff) * iVar19 + (uVar22 & 0xff) * iVar21 >> 8 & 0xffff;
      }
      iVar18 = iVar18 + iVar24;
      iVar20 = iVar20 + iVar12;
      uVar25 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar20 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                        + iVar14);
      if (uVar25 != uVar6) {
        uVar22 = puVar28[3];
        local_18 = ((int)((uVar25 >> 0x10) * local_50) >> 8) + local_44;
        if (0xff < (ushort)local_18) {
          local_18 = 0xff;
        }
        uVar27 = ((int)((uVar25 >> 8 & 0xff) * local_4c) >> 8) + local_40;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        uVar25 = ((int)((uVar25 & 0xff) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        iVar19 = (int)sVar2;
        iVar21 = 0x100 - iVar19;
        puVar28[3] = (((uVar22 >> 0x10) * iVar19 + (local_18 & 0xffff) * iVar21 >> 8 & 0xffff) << 8
                     | (uVar27 & 0xffff) * iVar21 + (uVar22 >> 8 & 0xff) * iVar19 >> 8 & 0xffff) <<
                     8 | (uVar25 & 0xffff) * iVar21 + (uVar22 & 0xff) * iVar19 >> 8 & 0xffff;
      }
      iVar18 = iVar18 + iVar24;
      iVar20 = iVar20 + iVar12;
      uVar25 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar20 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                        + iVar14);
      if (uVar25 != uVar6) {
        uVar22 = puVar28[4];
        local_18 = ((int)((uVar25 >> 0x10) * local_50) >> 8) + local_44;
        if (0xff < (ushort)local_18) {
          local_18 = 0xff;
        }
        uVar27 = ((int)((uVar25 >> 8 & 0xff) * local_4c) >> 8) + local_40;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        uVar25 = ((int)((uVar25 & 0xff) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        iVar19 = (int)sVar2;
        iVar21 = 0x100 - iVar19;
        puVar28[4] = (((uVar22 >> 0x10) * iVar19 + (local_18 & 0xffff) * iVar21 >> 8 & 0xffff) << 8
                     | (uVar27 & 0xffff) * iVar21 + (uVar22 >> 8 & 0xff) * iVar19 >> 8 & 0xffff) <<
                     8 | (uVar25 & 0xffff) * iVar21 + (uVar22 & 0xff) * iVar19 >> 8 & 0xffff;
      }
      iVar18 = iVar18 + iVar24;
      iVar20 = iVar20 + iVar12;
      uVar25 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar20 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                        + iVar14);
      if (uVar25 != uVar6) {
        uVar22 = puVar28[5];
        local_18 = ((int)((uVar25 >> 0x10) * local_50) >> 8) + local_44;
        if (0xff < (ushort)local_18) {
          local_18 = 0xff;
        }
        uVar27 = ((int)((uVar25 >> 8 & 0xff) * local_4c) >> 8) + local_40;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        uVar25 = ((int)((uVar25 & 0xff) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        iVar19 = (int)sVar2;
        iVar21 = 0x100 - iVar19;
        puVar28[5] = (((uVar22 >> 0x10) * iVar19 + (local_18 & 0xffff) * iVar21 >> 8 & 0xffff) << 8
                     | (uVar27 & 0xffff) * iVar21 + (uVar22 >> 8 & 0xff) * iVar19 >> 8 & 0xffff) <<
                     8 | (uVar25 & 0xffff) * iVar21 + (uVar22 & 0xff) * iVar19 >> 8 & 0xffff;
      }
      iVar18 = iVar18 + iVar24;
      iVar20 = iVar20 + iVar12;
      uVar25 = *(uint *)((iVar3 * 4 & iVar18 >> 0x12 | (iVar20 >> 0x14 & uVar4) << (bVar15 & 0x1f))
                        + iVar14);
      if (uVar25 != uVar6) {
        uVar22 = puVar28[6];
        uVar27 = ((int)((uVar25 >> 0x10) * local_50) >> 8) + local_44;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        uVar13 = ((int)((uVar25 >> 8 & 0xff) * local_4c) >> 8) + local_40;
        if (0xff < (ushort)uVar13) {
          uVar13 = 0xff;
        }
        uVar25 = ((int)((uVar25 & 0xff) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        iVar19 = (int)sVar2;
        iVar21 = 0x100 - iVar19;
        puVar28[6] = (((uVar27 & 0xffff) * iVar21 + (uVar22 >> 0x10) * iVar19 >> 8 & 0xffff) << 8 |
                     (uVar13 & 0xffff) * iVar21 + (uVar22 >> 8 & 0xff) * iVar19 >> 8 & 0xffff) << 8
                     | (uVar25 & 0xffff) * iVar21 + (uVar22 & 0xff) * iVar19 >> 8 & 0xffff;
      }
      uVar25 = *(uint *)((iVar24 + iVar18 >> 0x12 & iVar3 * 4 |
                         (iVar12 + iVar20 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14);
      if (uVar25 != uVar6) {
        uVar22 = puVar28[7];
        uVar27 = ((int)((uVar25 >> 0x10) * local_50) >> 8) + local_44;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        uVar13 = ((int)((uVar25 >> 8 & 0xff) * local_4c) >> 8) + local_40;
        if (0xff < (ushort)uVar13) {
          uVar13 = 0xff;
        }
        uVar25 = ((int)((uVar25 & 0xff) * local_48) >> 8) + local_3c;
        if (0xff < (ushort)uVar25) {
          uVar25 = 0xff;
        }
        iVar12 = (int)sVar2;
        iVar24 = 0x100 - iVar12;
        puVar28[7] = (((uVar27 & 0xffff) * iVar24 + (uVar22 >> 0x10) * iVar12 >> 8 & 0xffff) << 8 |
                     (uVar13 & 0xffff) * iVar24 + (uVar22 >> 8 & 0xff) * iVar12 >> 8 & 0xffff) << 8
                     | (uVar25 & 0xffff) * iVar24 + (uVar22 & 0xff) * iVar12 >> 8 & 0xffff;
      }
      puVar28 = puVar28 + 8;
      local_6c = iVar10;
      param_2 = iVar11;
    }
    uVar16 = uVar16 & 7;
    if (uVar16 != 0) {
      iVar17 = (int)(iVar17 + (iVar26 >> 3) * uVar16) >> 9;
      iVar9 = (((int)((iVar7 >> 3) * uVar16 + iVar9) / iVar17) * 0x40000 - local_6c) / (int)uVar16;
      iVar23 = (((int)((iVar8 >> 3) * uVar16 + iVar23) / iVar17) * 0x40000 - param_2) / (int)uVar16;
      switch(uVar16) {
      case 7:
        uVar16 = *(uint *)((iVar3 * 4 & local_6c >> 0x12 |
                           (param_2 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14);
        if (uVar16 != uVar6) {
          uVar25 = *puVar28;
          uVar22 = ((int)((uVar16 >> 0x10) * local_50) >> 8) + local_44;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar27 = ((int)((uVar16 >> 8 & 0xff) * local_4c) >> 8) + local_40;
          if (0xff < (ushort)uVar27) {
            uVar27 = 0xff;
          }
          uVar16 = ((int)((uVar16 & 0xff) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar17 = (int)sVar2;
          iVar7 = 0x100 - iVar17;
          *puVar28 = (((uVar22 & 0xffff) * iVar7 + (uVar25 >> 0x10) * iVar17 >> 8 & 0xffff) << 8 |
                     (uVar27 & 0xffff) * iVar7 + (uVar25 >> 8 & 0xff) * iVar17 >> 8 & 0xffff) << 8 |
                     (uVar16 & 0xffff) * iVar7 + (uVar25 & 0xff) * iVar17 >> 8 & 0xffff;
        }
        local_6c = iVar9 + local_6c;
        param_2 = param_2 + iVar23;
        puVar28 = puVar28 + 1;
      case 6:
        uVar16 = *(uint *)((iVar3 * 4 & local_6c >> 0x12 |
                           (param_2 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14);
        if (uVar16 != uVar6) {
          uVar25 = *puVar28;
          uVar22 = ((int)((uVar16 >> 0x10) * local_50) >> 8) + local_44;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar27 = ((int)((uVar16 >> 8 & 0xff) * local_4c) >> 8) + local_40;
          if (0xff < (ushort)uVar27) {
            uVar27 = 0xff;
          }
          uVar16 = ((int)((uVar16 & 0xff) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar17 = (int)sVar2;
          iVar7 = 0x100 - iVar17;
          *puVar28 = (((uVar22 & 0xffff) * iVar7 + (uVar25 >> 0x10) * iVar17 >> 8 & 0xffff) << 8 |
                     (uVar27 & 0xffff) * iVar7 + (uVar25 >> 8 & 0xff) * iVar17 >> 8 & 0xffff) << 8 |
                     (uVar16 & 0xffff) * iVar7 + (uVar25 & 0xff) * iVar17 >> 8 & 0xffff;
        }
        local_6c = local_6c + iVar9;
        param_2 = param_2 + iVar23;
        puVar28 = puVar28 + 1;
      case 5:
        uVar16 = *(uint *)((iVar3 * 4 & local_6c >> 0x12 |
                           (param_2 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14);
        if (uVar16 != uVar6) {
          uVar25 = *puVar28;
          uVar22 = ((int)((uVar16 >> 0x10) * local_50) >> 8) + local_44;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar27 = ((int)((uVar16 >> 8 & 0xff) * local_4c) >> 8) + local_40;
          if (0xff < (ushort)uVar27) {
            uVar27 = 0xff;
          }
          uVar16 = ((int)((uVar16 & 0xff) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar17 = (int)sVar2;
          iVar7 = 0x100 - iVar17;
          *puVar28 = (((uVar22 & 0xffff) * iVar7 + (uVar25 >> 0x10) * iVar17 >> 8 & 0xffff) << 8 |
                     (uVar27 & 0xffff) * iVar7 + (uVar25 >> 8 & 0xff) * iVar17 >> 8 & 0xffff) << 8 |
                     (uVar16 & 0xffff) * iVar7 + (uVar25 & 0xff) * iVar17 >> 8 & 0xffff;
        }
        local_6c = local_6c + iVar9;
        param_2 = param_2 + iVar23;
        puVar28 = puVar28 + 1;
      case 4:
        uVar16 = *(uint *)((iVar3 * 4 & local_6c >> 0x12 |
                           (param_2 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14);
        if (uVar16 != uVar6) {
          uVar25 = *puVar28;
          uVar22 = ((int)((uVar16 >> 0x10) * local_50) >> 8) + local_44;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar27 = ((int)((uVar16 >> 8 & 0xff) * local_4c) >> 8) + local_40;
          if (0xff < (ushort)uVar27) {
            uVar27 = 0xff;
          }
          uVar16 = ((int)((uVar16 & 0xff) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar17 = (int)sVar2;
          iVar7 = 0x100 - iVar17;
          *puVar28 = (((uVar22 & 0xffff) * iVar7 + (uVar25 >> 0x10) * iVar17 >> 8 & 0xffff) << 8 |
                     (uVar27 & 0xffff) * iVar7 + (uVar25 >> 8 & 0xff) * iVar17 >> 8 & 0xffff) << 8 |
                     (uVar16 & 0xffff) * iVar7 + (uVar25 & 0xff) * iVar17 >> 8 & 0xffff;
        }
        local_6c = local_6c + iVar9;
        param_2 = param_2 + iVar23;
        puVar28 = puVar28 + 1;
      case 3:
        uVar16 = *(uint *)((iVar3 * 4 & local_6c >> 0x12 |
                           (param_2 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14);
        if (uVar16 != uVar6) {
          uVar25 = *puVar28;
          uVar22 = ((int)((uVar16 >> 0x10) * local_50) >> 8) + local_44;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar27 = ((int)((uVar16 >> 8 & 0xff) * local_4c) >> 8) + local_40;
          if (0xff < (ushort)uVar27) {
            uVar27 = 0xff;
          }
          uVar16 = ((int)((uVar16 & 0xff) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar17 = (int)sVar2;
          iVar7 = 0x100 - iVar17;
          *puVar28 = (((uVar22 & 0xffff) * iVar7 + (uVar25 >> 0x10) * iVar17 >> 8 & 0xffff) << 8 |
                     (uVar27 & 0xffff) * iVar7 + (uVar25 >> 8 & 0xff) * iVar17 >> 8 & 0xffff) << 8 |
                     (uVar16 & 0xffff) * iVar7 + (uVar25 & 0xff) * iVar17 >> 8 & 0xffff;
        }
        local_6c = local_6c + iVar9;
        param_2 = param_2 + iVar23;
        puVar28 = puVar28 + 1;
      case 2:
        uVar16 = *(uint *)((iVar3 * 4 & local_6c >> 0x12 |
                           (param_2 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14);
        if (uVar16 != uVar6) {
          uVar25 = *puVar28;
          uVar22 = ((int)((uVar16 >> 0x10) * local_50) >> 8) + local_44;
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar27 = ((int)((uVar16 >> 8 & 0xff) * local_4c) >> 8) + local_40;
          if (0xff < (ushort)uVar27) {
            uVar27 = 0xff;
          }
          uVar16 = ((int)((uVar16 & 0xff) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar17 = (int)sVar2;
          iVar7 = 0x100 - iVar17;
          *puVar28 = (((uVar22 & 0xffff) * iVar7 + (uVar25 >> 0x10) * iVar17 >> 8 & 0xffff) << 8 |
                     (uVar25 >> 8 & 0xff) * iVar17 + (uVar27 & 0xffff) * iVar7 >> 8 & 0xffff) << 8 |
                     (uVar25 & 0xff) * (int)sVar2 + (uVar16 & 0xffff) * iVar7 >> 8 & 0xffff;
        }
        local_6c = local_6c + iVar9;
        param_2 = param_2 + iVar23;
        puVar28 = puVar28 + 1;
      case 1:
        uVar4 = *(uint *)((iVar3 * 4 & local_6c >> 0x12 |
                          (param_2 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar14);
        if (uVar4 != uVar6) {
          uVar16 = *puVar28;
          local_44 = ((int)((uVar4 >> 0x10) * local_50) >> 8) + local_44;
          if (0xff < (ushort)local_44) {
            local_44 = 0xff;
          }
          local_40 = ((int)((uVar4 >> 8 & 0xff) * local_4c) >> 8) + local_40;
          if (0xff < (ushort)local_40) {
            local_40 = 0xff;
          }
          local_3c = ((int)((uVar4 & 0xff) * local_48) >> 8) + local_3c;
          if (0xff < (ushort)local_3c) {
            local_3c = 0xff;
          }
          iVar14 = 0x100 - sVar2;
          *puVar28 = (((uVar16 >> 0x10) * (int)sVar2 + (local_44 & 0xffff) * iVar14 >> 8 & 0xffff)
                      << 8 | (uVar16 >> 8 & 0xff) * (int)sVar2 + (local_40 & 0xffff) * iVar14 >> 8 &
                             0xffff) << 8 |
                     (uVar16 & 0xff) * (int)sVar2 + (local_3c & 0xffff) * iVar14 >> 8 & 0xffff;
        }
      }
    }
  }
  return;
}


