
/* ==== FUN_007cb850 @ 007cb850 ==== 
 * signature: undefined __thiscall FUN_007cb850(void * this, int param_1, int param_2)
 * body: 007cb850-007cca7a
 */

void __thiscall FUN_007cb850(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_2c;
  uint local_8;
  
  iVar20 = *(int *)((int)this + 0x10);
  iVar22 = *(int *)((int)this + 0x14);
  uVar3 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar23 = (int)lVar30 - (int)lVar29;
  if (uVar23 != 0) {
    uVar5 = *(uint *)((int)this + 0xc);
    sVar2 = *(short *)((int)this + 0x26);
    local_40 = (uint)*(ushort *)((int)this + 0x20);
    local_3c = (uint)*(ushort *)((int)this + 0x22);
    local_38 = (uint)*(ushort *)((int)this + 0x24);
    iVar8 = *(int *)(param_1 + 0x18);
    puVar25 = (uint *)(*(int *)this + (int)lVar29 * 4);
    iVar26 = *(int *)(param_1 + 0x1c);
    iVar15 = *(int *)(param_1 + 0x20);
    iVar6 = ((*(int *)(param_2 + 0x18) - iVar8) / (int)uVar23) * 8;
    iVar7 = ((*(int *)(param_2 + 0x1c) - iVar26) / (int)uVar23) * 8;
    puVar1 = puVar25 + (uVar23 & 0xfffffff8);
    iVar14 = ((*(int *)(param_2 + 0x20) - iVar15) / (int)uVar23) * 8;
    bVar13 = (byte)uVar4;
    iVar21 = iVar8 / (iVar15 >> 9) << 0x12;
    iVar28 = iVar26 / (iVar15 >> 9) << 0x12;
    while( true ) {
      if (puVar25 == puVar1) break;
      iVar26 = iVar26 + iVar7;
      iVar8 = iVar8 + iVar6;
      iVar15 = iVar15 + iVar14;
      iVar9 = (iVar8 / (iVar15 >> 9)) * 0x40000;
      iVar10 = (iVar26 / (iVar15 >> 9)) * 0x40000;
      iVar16 = iVar10 - iVar28 >> 3;
      iVar11 = iVar9 - iVar21 >> 3;
      uVar19 = *(uint *)((iVar22 << 2 & iVar21 >> 0x12 | (iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f)
                         ) + iVar20);
      if (uVar19 != uVar5) {
        uVar17 = *puVar25;
        uVar24 = (uVar19 >> 0x10) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar27 = (uVar19 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        local_2c = (uVar19 & 0xff) + local_38;
        if (0xff < (ushort)local_2c) {
          local_2c = 0xff;
        }
        iVar18 = (int)sVar2;
        iVar12 = 0x100 - iVar18;
        *puVar25 = (((uVar17 >> 0x10) * iVar18 + (uVar24 & 0xffff) * iVar12 >> 8 & 0xffff) << 8 |
                   (uVar27 & 0xffff) * iVar12 + (uVar17 >> 8 & 0xff) * iVar18 >> 8 & 0xffff) << 8 |
                   (uVar17 & 0xff) * iVar18 + (local_2c & 0xffff) * iVar12 >> 8 & 0xffff;
      }
      uVar19 = *(uint *)((iVar22 * 4 & iVar21 + iVar11 >> 0x12 |
                         (iVar28 + iVar16 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar20);
      if (uVar19 != uVar5) {
        uVar17 = puVar25[1];
        uVar24 = (uVar19 >> 0x10) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar27 = (uVar19 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        local_2c = (uVar19 & 0xff) + local_38;
        if (0xff < (ushort)local_2c) {
          local_2c = 0xff;
        }
        iVar18 = (int)sVar2;
        iVar12 = 0x100 - iVar18;
        puVar25[1] = (((uVar17 >> 0x10) * iVar18 + (uVar24 & 0xffff) * iVar12 >> 8 & 0xffff) << 8 |
                     (uVar27 & 0xffff) * iVar12 + (uVar17 >> 8 & 0xff) * iVar18 >> 8 & 0xffff) << 8
                     | (uVar17 & 0xff) * iVar18 + (local_2c & 0xffff) * iVar12 >> 8 & 0xffff;
      }
      iVar21 = iVar21 + iVar11 + iVar11;
      iVar28 = iVar28 + iVar16 + iVar16;
      uVar19 = *(uint *)((iVar22 * 4 & iVar21 >> 0x12 | (iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f))
                        + iVar20);
      if (uVar19 != uVar5) {
        uVar17 = puVar25[2];
        uVar24 = (uVar19 >> 0x10) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar27 = (uVar19 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        local_2c = (uVar19 & 0xff) + local_38;
        if (0xff < (ushort)local_2c) {
          local_2c = 0xff;
        }
        iVar18 = (int)sVar2;
        iVar12 = 0x100 - iVar18;
        puVar25[2] = (((uVar17 >> 0x10) * iVar18 + (uVar24 & 0xffff) * iVar12 >> 8 & 0xffff) << 8 |
                     (uVar27 & 0xffff) * iVar12 + (uVar17 >> 8 & 0xff) * iVar18 >> 8 & 0xffff) << 8
                     | (uVar17 & 0xff) * iVar18 + (local_2c & 0xffff) * iVar12 >> 8 & 0xffff;
      }
      iVar21 = iVar21 + iVar11;
      iVar28 = iVar28 + iVar16;
      uVar19 = *(uint *)((iVar22 * 4 & iVar21 >> 0x12 | (iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f))
                        + iVar20);
      if (uVar19 != uVar5) {
        uVar17 = puVar25[3];
        uVar24 = (uVar19 >> 0x10) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar27 = (uVar19 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        local_2c = (uVar19 & 0xff) + local_38;
        if (0xff < (ushort)local_2c) {
          local_2c = 0xff;
        }
        iVar18 = (int)sVar2;
        iVar12 = 0x100 - iVar18;
        puVar25[3] = (((uVar17 >> 0x10) * iVar18 + (uVar24 & 0xffff) * iVar12 >> 8 & 0xffff) << 8 |
                     (uVar27 & 0xffff) * iVar12 + (uVar17 >> 8 & 0xff) * iVar18 >> 8 & 0xffff) << 8
                     | (uVar17 & 0xff) * iVar18 + (local_2c & 0xffff) * iVar12 >> 8 & 0xffff;
      }
      iVar21 = iVar21 + iVar11;
      iVar28 = iVar28 + iVar16;
      uVar19 = *(uint *)((iVar22 * 4 & iVar21 >> 0x12 | (iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f))
                        + iVar20);
      if (uVar19 != uVar5) {
        uVar17 = puVar25[4];
        uVar24 = (uVar19 >> 0x10) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar27 = (uVar19 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        local_2c = (uVar19 & 0xff) + local_38;
        if (0xff < (ushort)local_2c) {
          local_2c = 0xff;
        }
        iVar18 = (int)sVar2;
        iVar12 = 0x100 - iVar18;
        puVar25[4] = (((uVar17 >> 0x10) * iVar18 + (uVar24 & 0xffff) * iVar12 >> 8 & 0xffff) << 8 |
                     (uVar27 & 0xffff) * iVar12 + (uVar17 >> 8 & 0xff) * iVar18 >> 8 & 0xffff) << 8
                     | (uVar17 & 0xff) * iVar18 + (local_2c & 0xffff) * iVar12 >> 8 & 0xffff;
      }
      iVar21 = iVar21 + iVar11;
      iVar28 = iVar28 + iVar16;
      uVar19 = *(uint *)((iVar22 * 4 & iVar21 >> 0x12 | (iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f))
                        + iVar20);
      if (uVar19 != uVar5) {
        uVar17 = puVar25[5];
        uVar24 = (uVar19 >> 0x10) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar27 = (uVar19 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        local_2c = (uVar19 & 0xff) + local_38;
        if (0xff < (ushort)local_2c) {
          local_2c = 0xff;
        }
        iVar18 = (int)sVar2;
        iVar12 = 0x100 - iVar18;
        puVar25[5] = (((uVar17 >> 0x10) * iVar18 + (uVar24 & 0xffff) * iVar12 >> 8 & 0xffff) << 8 |
                     (uVar27 & 0xffff) * iVar12 + (uVar17 >> 8 & 0xff) * iVar18 >> 8 & 0xffff) << 8
                     | (uVar17 & 0xff) * iVar18 + (local_2c & 0xffff) * iVar12 >> 8 & 0xffff;
      }
      iVar21 = iVar21 + iVar11;
      iVar28 = iVar28 + iVar16;
      uVar19 = *(uint *)((iVar22 * 4 & iVar21 >> 0x12 | (iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f))
                        + iVar20);
      if (uVar19 != uVar5) {
        uVar17 = puVar25[6];
        uVar24 = (uVar19 >> 0x10) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar27 = (uVar19 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        uVar19 = (uVar19 & 0xff) + local_38;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        iVar18 = (int)sVar2;
        iVar12 = 0x100 - iVar18;
        puVar25[6] = (((uVar17 >> 0x10) * iVar18 + (uVar24 & 0xffff) * iVar12 >> 8 & 0xffff) << 8 |
                     (uVar27 & 0xffff) * iVar12 + (uVar17 >> 8 & 0xff) * iVar18 >> 8 & 0xffff) << 8
                     | (uVar17 & 0xff) * iVar18 + (uVar19 & 0xffff) * iVar12 >> 8 & 0xffff;
      }
      uVar19 = *(uint *)((iVar11 + iVar21 >> 0x12 & iVar22 * 4 |
                         (iVar16 + iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar20);
      if (uVar19 != uVar5) {
        uVar17 = puVar25[7];
        uVar24 = (uVar19 >> 0x10) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar27 = (uVar19 >> 8 & 0xff) + local_3c;
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        uVar19 = (uVar19 & 0xff) + local_38;
        if (0xff < (ushort)uVar19) {
          uVar19 = 0xff;
        }
        iVar28 = (int)sVar2;
        iVar21 = 0x100 - iVar28;
        puVar25[7] = (((uVar17 >> 0x10) * iVar28 + (uVar24 & 0xffff) * iVar21 >> 8 & 0xffff) << 8 |
                     (uVar27 & 0xffff) * iVar21 + (uVar17 >> 8 & 0xff) * iVar28 >> 8 & 0xffff) << 8
                     | (uVar17 & 0xff) * iVar28 + (uVar19 & 0xffff) * iVar21 >> 8 & 0xffff;
      }
      puVar25 = puVar25 + 8;
      iVar21 = iVar9;
      iVar28 = iVar10;
    }
    uVar23 = uVar23 & 7;
    if (uVar23 != 0) {
      iVar15 = (int)(iVar15 + (iVar14 >> 3) * uVar23) >> 9;
      iVar8 = (((int)((iVar6 >> 3) * uVar23 + iVar8) / iVar15) * 0x40000 - iVar21) / (int)uVar23;
      iVar26 = (((int)((iVar7 >> 3) * uVar23 + iVar26) / iVar15) * 0x40000 - iVar28) / (int)uVar23;
      switch(uVar23) {
      case 7:
        uVar23 = *(uint *)((iVar22 * 4 & iVar21 >> 0x12 |
                           (iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar20);
        if (uVar23 != uVar5) {
          uVar19 = *puVar25;
          uVar17 = (uVar23 >> 0x10) + local_40;
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar24 = (uVar23 >> 8 & 0xff) + local_3c;
          if (0xff < (ushort)uVar24) {
            uVar24 = 0xff;
          }
          uVar23 = (uVar23 & 0xff) + local_38;
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          iVar6 = (int)sVar2;
          iVar15 = 0x100 - iVar6;
          *puVar25 = (((uVar17 & 0xffff) * iVar15 + (uVar19 >> 0x10) * iVar6 >> 8 & 0xffff) << 8 |
                     (uVar19 >> 8 & 0xff) * iVar6 + (uVar24 & 0xffff) * iVar15 >> 8 & 0xffff) << 8 |
                     (uVar23 & 0xffff) * iVar15 + (uVar19 & 0xff) * (int)sVar2 >> 8 & 0xffff;
        }
        puVar25 = puVar25 + 1;
        iVar21 = iVar8 + iVar21;
        iVar28 = iVar26 + iVar28;
      case 6:
        uVar23 = *(uint *)((iVar22 * 4 & iVar21 >> 0x12 |
                           (iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar20);
        if (uVar23 != uVar5) {
          uVar19 = *puVar25;
          uVar17 = (uVar23 >> 0x10) + local_40;
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          local_8 = (uVar23 >> 8 & 0xff) + local_3c;
          if (0xff < (ushort)local_8) {
            local_8 = 0xff;
          }
          uVar23 = (uVar23 & 0xff) + local_38;
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          iVar6 = (int)sVar2;
          iVar15 = 0x100 - iVar6;
          *puVar25 = (((uVar17 & 0xffff) * iVar15 + (uVar19 >> 0x10) * iVar6 >> 8 & 0xffff) << 8 |
                     (uVar19 >> 8 & 0xff) * iVar6 + (local_8 & 0xffff) * iVar15 >> 8 & 0xffff) << 8
                     | (uVar23 & 0xffff) * iVar15 + (uVar19 & 0xff) * iVar6 >> 8 & 0xffff;
        }
        iVar21 = iVar21 + iVar8;
        iVar28 = iVar28 + iVar26;
        puVar25 = puVar25 + 1;
      case 5:
        uVar23 = *(uint *)((iVar22 * 4 & iVar21 >> 0x12 |
                           (iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar20);
        if (uVar23 != uVar5) {
          uVar19 = *puVar25;
          uVar17 = (uVar23 >> 0x10) + local_40;
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar24 = (uVar23 >> 8 & 0xff) + local_3c;
          if (0xff < (ushort)uVar24) {
            uVar24 = 0xff;
          }
          uVar23 = (uVar23 & 0xff) + local_38;
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          iVar6 = (int)sVar2;
          iVar15 = 0x100 - iVar6;
          *puVar25 = (((uVar17 & 0xffff) * iVar15 + (uVar19 >> 0x10) * iVar6 >> 8 & 0xffff) << 8 |
                     (uVar19 >> 8 & 0xff) * iVar6 + (uVar24 & 0xffff) * iVar15 >> 8 & 0xffff) << 8 |
                     (uVar23 & 0xffff) * iVar15 + (uVar19 & 0xff) * iVar6 >> 8 & 0xffff;
        }
        iVar21 = iVar21 + iVar8;
        iVar28 = iVar28 + iVar26;
        puVar25 = puVar25 + 1;
      case 4:
        uVar23 = *(uint *)((iVar22 * 4 & iVar21 >> 0x12 |
                           (iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar20);
        if (uVar23 != uVar5) {
          uVar19 = *puVar25;
          uVar17 = (uVar23 >> 0x10) + local_40;
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar24 = (uVar23 >> 8 & 0xff) + local_3c;
          if (0xff < (ushort)uVar24) {
            uVar24 = 0xff;
          }
          uVar23 = (uVar23 & 0xff) + local_38;
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          iVar6 = (int)sVar2;
          iVar15 = 0x100 - iVar6;
          *puVar25 = (((uVar17 & 0xffff) * iVar15 + (uVar19 >> 0x10) * iVar6 >> 8 & 0xffff) << 8 |
                     (uVar19 >> 8 & 0xff) * iVar6 + (uVar24 & 0xffff) * iVar15 >> 8 & 0xffff) << 8 |
                     (uVar23 & 0xffff) * iVar15 + (uVar19 & 0xff) * iVar6 >> 8 & 0xffff;
        }
        iVar21 = iVar21 + iVar8;
        iVar28 = iVar28 + iVar26;
        puVar25 = puVar25 + 1;
      case 3:
        uVar23 = *(uint *)((iVar22 * 4 & iVar21 >> 0x12 |
                           (iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar20);
        if (uVar23 != uVar5) {
          uVar19 = *puVar25;
          uVar17 = (uVar23 >> 0x10) + local_40;
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar24 = (uVar23 >> 8 & 0xff) + local_3c;
          if (0xff < (ushort)uVar24) {
            uVar24 = 0xff;
          }
          uVar23 = (uVar23 & 0xff) + local_38;
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          iVar6 = (int)sVar2;
          iVar15 = 0x100 - iVar6;
          *puVar25 = (((uVar17 & 0xffff) * iVar15 + (uVar19 >> 0x10) * iVar6 >> 8 & 0xffff) << 8 |
                     (uVar19 >> 8 & 0xff) * iVar6 + (uVar24 & 0xffff) * iVar15 >> 8 & 0xffff) << 8 |
                     (uVar23 & 0xffff) * iVar15 + (uVar19 & 0xff) * iVar6 >> 8 & 0xffff;
        }
        iVar21 = iVar21 + iVar8;
        iVar28 = iVar28 + iVar26;
        puVar25 = puVar25 + 1;
      case 2:
        uVar23 = *(uint *)((iVar22 * 4 & iVar21 >> 0x12 |
                           (iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f)) + iVar20);
        if (uVar23 != uVar5) {
          uVar19 = *puVar25;
          uVar17 = (uVar23 >> 0x10) + local_40;
          if (0xff < (ushort)uVar17) {
            uVar17 = 0xff;
          }
          uVar24 = (uVar23 >> 8 & 0xff) + local_3c;
          if (0xff < (ushort)uVar24) {
            uVar24 = 0xff;
          }
          uVar23 = (uVar23 & 0xff) + local_38;
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          iVar6 = (int)sVar2;
          iVar15 = 0x100 - iVar6;
          *puVar25 = (((uVar17 & 0xffff) * iVar15 + (uVar19 >> 0x10) * iVar6 >> 8 & 0xffff) << 8 |
                     (uVar19 >> 8 & 0xff) * iVar6 + (uVar24 & 0xffff) * iVar15 >> 8 & 0xffff) << 8 |
                     (uVar23 & 0xffff) * iVar15 + (uVar19 & 0xff) * iVar6 >> 8 & 0xffff;
        }
        iVar21 = iVar21 + iVar8;
        iVar28 = iVar28 + iVar26;
        puVar25 = puVar25 + 1;
      case 1:
        uVar3 = *(uint *)((iVar22 * 4 & iVar21 >> 0x12 | (iVar28 >> 0x14 & uVar3) << (bVar13 & 0x1f)
                          ) + iVar20);
        if (uVar3 != uVar5) {
          uVar23 = *puVar25;
          local_40 = (uVar3 >> 0x10) + local_40;
          if (0xff < (ushort)local_40) {
            local_40 = 0xff;
          }
          local_3c = (uVar3 >> 8 & 0xff) + local_3c;
          if (0xff < (ushort)local_3c) {
            local_3c = 0xff;
          }
          local_38 = (uVar3 & 0xff) + local_38;
          if (0xff < (ushort)local_38) {
            local_38 = 0xff;
          }
          iVar20 = (int)sVar2;
          iVar22 = 0x100 - iVar20;
          *puVar25 = (((local_40 & 0xffff) * iVar22 + (uVar23 >> 0x10) * iVar20 >> 8 & 0xffff) << 8
                     | (uVar23 >> 8 & 0xff) * iVar20 + (local_3c & 0xffff) * iVar22 >> 8 & 0xffff)
                     << 8 | (local_38 & 0xffff) * iVar22 + (uVar23 & 0xff) * iVar20 >> 8 & 0xffff;
        }
      }
    }
  }
  return;
}


