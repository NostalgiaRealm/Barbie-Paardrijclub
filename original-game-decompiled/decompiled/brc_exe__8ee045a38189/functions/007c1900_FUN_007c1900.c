
/* ==== FUN_007c1900 @ 007c1900 ==== 
 * signature: undefined __thiscall FUN_007c1900(void * this, int param_1, int param_2)
 * body: 007c1900-007c307d
 */

void __thiscall FUN_007c1900(void *this,int param_1,int param_2)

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
  int iVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint *puVar27;
  uint uVar28;
  longlong lVar29;
  longlong lVar30;
  int local_78;
  int local_74;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_10;
  
  iVar23 = *(int *)((int)this + 0x10);
  iVar2 = *(int *)((int)this + 0x14);
  uVar3 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar16 = (int)lVar30 - (int)lVar29;
  if (uVar16 != 0) {
    uVar5 = *(uint *)((int)this + 0xc);
    local_58 = (uint)*(ushort *)((int)this + 0x20);
    uVar28 = (uint)*(ushort *)((int)this + 0x2a);
    uVar24 = (uint)*(ushort *)((int)this + 0x2c);
    local_54 = (uint)*(ushort *)((int)this + 0x22);
    local_50 = (uint)*(ushort *)((int)this + 0x24);
    local_4c = (uint)*(ushort *)((int)this + 0x26);
    local_48 = (uint)*(ushort *)((int)this + 0x28);
    puVar27 = (uint *)(*(int *)this + (int)lVar29 * 4);
    iVar20 = *(int *)(param_1 + 0x1c);
    iVar9 = *(int *)(param_1 + 0x18);
    iVar17 = *(int *)(param_1 + 0x20);
    iVar6 = ((*(int *)(param_2 + 0x18) - iVar9) / (int)uVar16) * 8;
    iVar7 = ((*(int *)(param_2 + 0x1c) - iVar20) / (int)uVar16) * 8;
    iVar8 = ((*(int *)(param_2 + 0x20) - iVar17) / (int)uVar16) * 8;
    puVar1 = puVar27 + (uVar16 & 0xfffffff8);
    bVar15 = (byte)uVar4;
    local_74 = iVar9 / (iVar17 >> 9) << 0x12;
    local_78 = iVar20 / (iVar17 >> 9) << 0x12;
    while( true ) {
      if (puVar27 == puVar1) break;
      iVar20 = iVar20 + iVar7;
      iVar9 = iVar9 + iVar6;
      iVar17 = iVar17 + iVar8;
      iVar10 = (iVar9 / (iVar17 >> 9)) * 0x40000;
      iVar11 = (iVar20 / (iVar17 >> 9)) * 0x40000;
      iVar12 = iVar10 - local_74 >> 3;
      iVar13 = iVar11 - local_78 >> 3;
      uVar18 = *(uint *)((iVar2 * 4 & local_74 >> 0x12 |
                         (local_78 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
      if (uVar18 != uVar5) {
        uVar19 = *puVar27;
        uVar14 = (uVar18 >> 0x10) + local_58;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar21 = (uVar18 >> 8 & 0xff) + local_54;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        uVar18 = (uVar18 & 0xff) + local_50;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar25 = 0x100 - local_4c;
        *puVar27 = (((uVar19 >> 0x10) +
                     ((int)((uVar14 & 0xffff) * iVar25 + local_48 * local_4c) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar19 >> 8 & 0xff) +
                           ((int)((uVar21 & 0xffff) * iVar25 + uVar28 * local_4c) >> 8 & 0xffffU) >>
                           1) << 8 |
                   (uVar19 & 0xff) +
                   ((int)((uVar18 & 0xffff) * iVar25 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
      }
      uVar18 = *(uint *)((iVar2 * 4 & local_74 + iVar12 >> 0x12 |
                         (local_78 + iVar13 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
      if (uVar18 != uVar5) {
        uVar19 = puVar27[1];
        uVar14 = (uVar18 >> 0x10) + local_58;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar21 = (uVar18 >> 8 & 0xff) + local_54;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        uVar18 = (uVar18 & 0xff) + local_50;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar25 = 0x100 - local_4c;
        puVar27[1] = (((uVar19 >> 0x10) +
                       ((int)((uVar14 & 0xffff) * iVar25 + local_48 * local_4c) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar19 >> 8 & 0xff) +
                               ((int)((uVar21 & 0xffff) * iVar25 + uVar28 * local_4c) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar19 & 0xff) +
                     ((int)((uVar18 & 0xffff) * iVar25 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
      }
      iVar22 = local_74 + iVar12 + iVar12;
      iVar25 = local_78 + iVar13 + iVar13;
      uVar18 = *(uint *)((iVar2 * 4 & iVar22 >> 0x12 | (iVar25 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                        + iVar23);
      if (uVar18 != uVar5) {
        uVar19 = puVar27[2];
        uVar14 = (uVar18 >> 0x10) + local_58;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar21 = (uVar18 >> 8 & 0xff) + local_54;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        uVar18 = (uVar18 & 0xff) + local_50;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar26 = 0x100 - local_4c;
        puVar27[2] = (((uVar19 >> 0x10) +
                       ((int)((uVar14 & 0xffff) * iVar26 + local_48 * local_4c) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar19 >> 8 & 0xff) +
                               ((int)((uVar21 & 0xffff) * iVar26 + uVar28 * local_4c) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar19 & 0xff) +
                     ((int)((uVar18 & 0xffff) * iVar26 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
      }
      iVar22 = iVar22 + iVar12;
      iVar25 = iVar25 + iVar13;
      uVar18 = *(uint *)((iVar2 * 4 & iVar22 >> 0x12 | (iVar25 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                        + iVar23);
      if (uVar18 != uVar5) {
        uVar19 = puVar27[3];
        uVar14 = (uVar18 >> 0x10) + local_58;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar21 = (uVar18 >> 8 & 0xff) + local_54;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        uVar18 = (uVar18 & 0xff) + local_50;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar26 = 0x100 - local_4c;
        puVar27[3] = (((uVar19 >> 0x10) +
                       ((int)((uVar14 & 0xffff) * iVar26 + local_48 * local_4c) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar19 >> 8 & 0xff) +
                               ((int)((uVar21 & 0xffff) * iVar26 + uVar28 * local_4c) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar19 & 0xff) +
                     ((int)((uVar18 & 0xffff) * iVar26 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
      }
      iVar22 = iVar22 + iVar12;
      iVar25 = iVar25 + iVar13;
      uVar18 = *(uint *)((iVar2 * 4 & iVar22 >> 0x12 | (iVar25 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                        + iVar23);
      if (uVar18 != uVar5) {
        uVar19 = puVar27[4];
        uVar14 = (uVar18 >> 0x10) + local_58;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar21 = (uVar18 >> 8 & 0xff) + local_54;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        uVar18 = (uVar18 & 0xff) + local_50;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar26 = 0x100 - local_4c;
        puVar27[4] = (((uVar19 >> 0x10) +
                       ((int)((uVar14 & 0xffff) * iVar26 + local_48 * local_4c) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar19 >> 8 & 0xff) +
                               ((int)((uVar21 & 0xffff) * iVar26 + uVar28 * local_4c) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar19 & 0xff) +
                     ((int)((uVar18 & 0xffff) * iVar26 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
      }
      iVar22 = iVar22 + iVar12;
      iVar25 = iVar25 + iVar13;
      uVar18 = *(uint *)((iVar2 * 4 & iVar22 >> 0x12 | (iVar25 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                        + iVar23);
      if (uVar18 != uVar5) {
        uVar19 = puVar27[5];
        uVar14 = (uVar18 >> 0x10) + local_58;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar21 = (uVar18 >> 8 & 0xff) + local_54;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        uVar18 = (uVar18 & 0xff) + local_50;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar26 = 0x100 - local_4c;
        puVar27[5] = (((uVar19 >> 0x10) +
                       ((int)((uVar14 & 0xffff) * iVar26 + local_48 * local_4c) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar19 >> 8 & 0xff) +
                               ((int)((uVar21 & 0xffff) * iVar26 + uVar28 * local_4c) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar19 & 0xff) +
                     ((int)((uVar18 & 0xffff) * iVar26 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
      }
      iVar22 = iVar22 + iVar12;
      iVar25 = iVar25 + iVar13;
      uVar18 = *(uint *)((iVar2 * 4 & iVar22 >> 0x12 | (iVar25 >> 0x14 & uVar3) << (bVar15 & 0x1f))
                        + iVar23);
      if (uVar18 != uVar5) {
        uVar19 = puVar27[6];
        uVar14 = (uVar18 >> 0x10) + local_58;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar21 = (uVar18 >> 8 & 0xff) + local_54;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        uVar18 = (uVar18 & 0xff) + local_50;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar26 = 0x100 - local_4c;
        puVar27[6] = (((uVar19 >> 0x10) +
                       ((int)((uVar14 & 0xffff) * iVar26 + local_48 * local_4c) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar19 >> 8 & 0xff) +
                               ((int)((uVar21 & 0xffff) * iVar26 + uVar28 * local_4c) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar19 & 0xff) +
                     ((int)((uVar18 & 0xffff) * iVar26 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
      }
      uVar18 = *(uint *)((iVar12 + iVar22 >> 0x12 & iVar2 * 4 |
                         (iVar13 + iVar25 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
      if (uVar18 != uVar5) {
        uVar19 = puVar27[7];
        uVar14 = (uVar18 >> 0x10) + local_58;
        if (0xff < (ushort)uVar14) {
          uVar14 = 0xff;
        }
        uVar21 = (uVar18 >> 8 & 0xff) + local_54;
        if (0xff < (ushort)uVar21) {
          uVar21 = 0xff;
        }
        uVar18 = (uVar18 & 0xff) + local_50;
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        iVar12 = 0x100 - local_4c;
        puVar27[7] = (((uVar19 >> 0x10) +
                       ((int)((uVar14 & 0xffff) * iVar12 + local_48 * local_4c) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar19 >> 8 & 0xff) +
                               ((int)((uVar21 & 0xffff) * iVar12 + uVar28 * local_4c) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar19 & 0xff) +
                     ((int)((uVar18 & 0xffff) * iVar12 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
      }
      puVar27 = puVar27 + 8;
      local_74 = iVar10;
      local_78 = iVar11;
    }
    uVar16 = uVar16 & 7;
    if (uVar16 != 0) {
      iVar17 = (int)(iVar17 + (iVar8 >> 3) * uVar16) >> 9;
      iVar9 = (((int)((iVar6 >> 3) * uVar16 + iVar9) / iVar17) * 0x40000 - local_74) / (int)uVar16;
      iVar20 = (((int)((iVar7 >> 3) * uVar16 + iVar20) / iVar17) * 0x40000 - local_78) / (int)uVar16
      ;
      switch(uVar16) {
      case 7:
        uVar16 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                           (local_78 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar16 != uVar5) {
          uVar18 = *puVar27;
          uVar19 = (uVar16 >> 0x10) + local_58;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          local_10 = (uVar16 >> 8 & 0xff) + local_54;
          if (0xff < (ushort)local_10) {
            local_10 = 0xff;
          }
          uVar16 = (uVar16 & 0xff) + local_50;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar17 = 0x100 - local_4c;
          *puVar27 = (((uVar18 >> 0x10) +
                       ((int)((uVar19 & 0xffff) * iVar17 + local_48 * local_4c) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar18 >> 8 & 0xff) +
                               ((int)((local_10 & 0xffff) * iVar17 + uVar28 * local_4c) >> 8 &
                               0xffffU) >> 1) << 8 |
                     (uVar18 & 0xff) +
                     ((int)((uVar16 & 0xffff) * iVar17 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
        }
        local_74 = iVar9 + local_74;
        local_78 = iVar20 + local_78;
        puVar27 = puVar27 + 1;
      case 6:
        uVar16 = *(uint *)((iVar2 * 4 & local_74 >> 0x12 |
                           (local_78 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar16 != uVar5) {
          uVar18 = *puVar27;
          uVar19 = (uVar16 >> 0x10) + local_58;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          local_10 = (uVar16 >> 8 & 0xff) + local_54;
          if (0xff < (ushort)local_10) {
            local_10 = 0xff;
          }
          uVar16 = (uVar16 & 0xff) + local_50;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar17 = 0x100 - local_4c;
          *puVar27 = (((uVar18 >> 0x10) +
                       ((int)((uVar19 & 0xffff) * iVar17 + local_48 * local_4c) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar18 >> 8 & 0xff) +
                               ((int)((local_10 & 0xffff) * iVar17 + uVar28 * local_4c) >> 8 &
                               0xffffU) >> 1) << 8 |
                     (uVar18 & 0xff) +
                     ((int)((uVar16 & 0xffff) * iVar17 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
        }
        local_74 = local_74 + iVar9;
        local_78 = local_78 + iVar20;
        puVar27 = puVar27 + 1;
      case 5:
        uVar16 = *(uint *)((iVar2 * 4 & local_74 >> 0x12 |
                           (local_78 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar16 != uVar5) {
          uVar18 = *puVar27;
          uVar19 = (uVar16 >> 0x10) + local_58;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          local_10 = (uVar16 >> 8 & 0xff) + local_54;
          if (0xff < (ushort)local_10) {
            local_10 = 0xff;
          }
          uVar16 = (uVar16 & 0xff) + local_50;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar17 = 0x100 - local_4c;
          *puVar27 = (((uVar18 >> 0x10) +
                       ((int)((uVar19 & 0xffff) * iVar17 + local_48 * local_4c) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar18 >> 8 & 0xff) +
                               ((int)((local_10 & 0xffff) * iVar17 + uVar28 * local_4c) >> 8 &
                               0xffffU) >> 1) << 8 |
                     (uVar18 & 0xff) +
                     ((int)((uVar16 & 0xffff) * iVar17 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
        }
        local_74 = local_74 + iVar9;
        local_78 = local_78 + iVar20;
        puVar27 = puVar27 + 1;
      case 4:
        uVar16 = *(uint *)((iVar2 * 4 & local_74 >> 0x12 |
                           (local_78 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar16 != uVar5) {
          uVar18 = *puVar27;
          uVar19 = (uVar16 >> 0x10) + local_58;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          local_10 = (uVar16 >> 8 & 0xff) + local_54;
          if (0xff < (ushort)local_10) {
            local_10 = 0xff;
          }
          uVar16 = (uVar16 & 0xff) + local_50;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar17 = 0x100 - local_4c;
          *puVar27 = (((uVar18 >> 0x10) +
                       ((int)((uVar19 & 0xffff) * iVar17 + local_48 * local_4c) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar18 >> 8 & 0xff) +
                               ((int)((local_10 & 0xffff) * iVar17 + uVar28 * local_4c) >> 8 &
                               0xffffU) >> 1) << 8 |
                     (uVar18 & 0xff) +
                     ((int)((uVar16 & 0xffff) * iVar17 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
        }
        local_74 = local_74 + iVar9;
        local_78 = local_78 + iVar20;
        puVar27 = puVar27 + 1;
      case 3:
        uVar16 = *(uint *)((iVar2 * 4 & local_74 >> 0x12 |
                           (local_78 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar16 != uVar5) {
          uVar18 = *puVar27;
          uVar19 = (uVar16 >> 0x10) + local_58;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          local_10 = (uVar16 >> 8 & 0xff) + local_54;
          if (0xff < (ushort)local_10) {
            local_10 = 0xff;
          }
          uVar16 = (uVar16 & 0xff) + local_50;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar17 = 0x100 - local_4c;
          *puVar27 = (((uVar18 >> 0x10) +
                       ((int)((uVar19 & 0xffff) * iVar17 + local_48 * local_4c) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar18 >> 8 & 0xff) +
                               ((int)((local_10 & 0xffff) * iVar17 + uVar28 * local_4c) >> 8 &
                               0xffffU) >> 1) << 8 |
                     (uVar18 & 0xff) +
                     ((int)((uVar16 & 0xffff) * iVar17 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
        }
        local_74 = local_74 + iVar9;
        local_78 = local_78 + iVar20;
        puVar27 = puVar27 + 1;
      case 2:
        uVar16 = *(uint *)((iVar2 * 4 & local_74 >> 0x12 |
                           (local_78 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar16 != uVar5) {
          uVar18 = *puVar27;
          uVar19 = (uVar16 >> 0x10) + local_58;
          if (0xff < (ushort)uVar19) {
            uVar19 = 0xff;
          }
          local_10 = (uVar16 >> 8 & 0xff) + local_54;
          if (0xff < (ushort)local_10) {
            local_10 = 0xff;
          }
          uVar16 = (uVar16 & 0xff) + local_50;
          if (0xff < (ushort)uVar16) {
            uVar16 = 0xff;
          }
          iVar17 = 0x100 - local_4c;
          *puVar27 = (((uVar18 >> 0x10) +
                       ((int)((uVar19 & 0xffff) * iVar17 + local_48 * local_4c) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar18 >> 8 & 0xff) +
                               ((int)((local_10 & 0xffff) * iVar17 + uVar28 * local_4c) >> 8 &
                               0xffffU) >> 1) << 8 |
                     (uVar18 & 0xff) +
                     ((int)((uVar16 & 0xffff) * iVar17 + uVar24 * local_4c) >> 8 & 0xffffU) >> 1;
        }
        local_74 = local_74 + iVar9;
        local_78 = local_78 + iVar20;
        puVar27 = puVar27 + 1;
      case 1:
        uVar3 = *(uint *)((iVar2 * 4 & local_74 >> 0x12 |
                          (local_78 >> 0x14 & uVar3) << (bVar15 & 0x1f)) + iVar23);
        if (uVar3 != uVar5) {
          uVar16 = *puVar27;
          local_58 = (uVar3 >> 0x10) + local_58;
          if (0xff < (ushort)local_58) {
            local_58 = 0xff;
          }
          local_10 = (uVar3 >> 8 & 0xff) + local_54;
          if (0xff < (ushort)local_10) {
            local_10 = 0xff;
          }
          local_50 = (uVar3 & 0xff) + local_50;
          if (0xff < (ushort)local_50) {
            local_50 = 0xff;
          }
          iVar23 = 0x100 - local_4c;
          *puVar27 = (((uVar16 >> 0x10) +
                       ((int)((local_58 & 0xffff) * iVar23 + local_48 * local_4c) >> 8 & 0xffffU) >>
                      1) << 8 |
                     (uVar16 >> 8 & 0xff) +
                     ((int)((local_10 & 0xffff) * iVar23 + uVar28 * local_4c) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar16 & 0xff) +
                            ((int)((local_50 & 0xffff) * iVar23 + uVar24 * local_4c) >> 8 & 0xffffU)
                            >> 1;
        }
      }
    }
  }
  return;
}


