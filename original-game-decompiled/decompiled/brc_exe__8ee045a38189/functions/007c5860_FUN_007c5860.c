
/* ==== FUN_007c5860 @ 007c5860 ==== 
 * signature: undefined __thiscall FUN_007c5860(void * this, int param_1, int param_2)
 * body: 007c5860-007c7245
 */

void __thiscall FUN_007c5860(void *this,int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  byte bVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  undefined4 unaff_EBP;
  int iVar27;
  int iVar28;
  uint *puVar29;
  longlong lVar30;
  longlong lVar31;
  uint local_84;
  int local_80;
  int local_7c;
  uint local_70;
  uint local_6c;
  uint local_64;
  uint local_5c;
  int local_58;
  uint local_50;
  int local_48;
  int local_40;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint *local_c;
  int local_8;
  void *local_4;
  
  iVar8 = *(int *)((int)this + 0x10);
  iVar9 = *(int *)((int)this + 0x14);
  uVar10 = *(uint *)((int)this + 0x18);
  uVar11 = *(undefined4 *)((int)this + 0x1c);
  local_4 = this;
  lVar30 = __ftol();
  local_28 = (uint)lVar30;
  lVar31 = __ftol();
  uVar22 = (int)lVar31 - (uint)lVar30;
  if (uVar22 != 0) {
    uVar12 = *(uint *)((int)this + 0xc);
    uVar1 = *(ushort *)((int)this + 0x20);
    uVar2 = *(ushort *)((int)this + 0x22);
    local_5c = CONCAT22(local_5c._2_2_,uVar1);
    uVar3 = *(ushort *)((int)this + 0x24);
    local_64 = CONCAT22(local_64._2_2_,uVar2);
    local_6c = CONCAT22(local_6c._2_2_,uVar3);
    local_48 = CONCAT22(local_48._2_2_,*(undefined2 *)((int)this + 0x26));
    uVar4 = *(ushort *)((int)this + 0x30);
    local_18 = CONCAT22((short)((ulonglong)lVar30 >> 0x10),uVar4);
    uVar5 = *(ushort *)((int)this + 0x32);
    local_58 = CONCAT22(local_58._2_2_,*(undefined2 *)((int)this + 0x28));
    uVar6 = *(ushort *)((int)this + 0x2c);
    local_40 = CONCAT22(local_40._2_2_,*(undefined2 *)((int)this + 0x2a));
    uVar7 = *(ushort *)((int)this + 0x2e);
    local_70 = CONCAT22(local_70._2_2_,uVar6);
    local_50 = CONCAT22(local_50._2_2_,uVar7);
    puVar29 = (uint *)(*(int *)this + local_28 * 4);
    local_20 = *(int *)(param_1 + 0x1c);
    iVar15 = *(int *)(param_1 + 0x18);
    local_10 = *(int *)(param_1 + 0x20);
    local_8 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar22) * 8;
    iVar14 = ((*(int *)(param_2 + 0x1c) - local_20) / (int)uVar22) * 8;
    local_14 = ((*(int *)(param_2 + 0x20) - local_10) / (int)uVar22) * 8;
    local_c = puVar29 + (uVar22 & 0xfffffff8);
    bVar21 = (byte)uVar11;
    local_24 = iVar15 / (local_10 >> 9) << 0x12;
    local_1c = local_20 / (local_10 >> 9) << 0x12;
    while( true ) {
      if (puVar29 == local_c) break;
      local_20 = local_20 + iVar14;
      iVar15 = iVar15 + local_8;
      local_10 = local_10 + local_14;
      iVar16 = (iVar15 / (local_10 >> 9)) * 0x40000;
      iVar17 = (local_20 / (local_10 >> 9)) * 0x40000;
      iVar18 = iVar16 - local_24 >> 3;
      iVar19 = iVar17 - local_1c >> 3;
      uVar24 = *(uint *)((local_24 >> 0x12 & iVar9 << 2 |
                         (local_1c >> 0x14 & uVar10) << (bVar21 & 0x1f)) + iVar8);
      if (uVar24 != uVar12) {
        uVar25 = *puVar29;
        uVar23 = ((int)((uVar24 >> 0x10) * (uint)uVar1) >> 8) + local_48;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar20 = ((int)((uVar24 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar24 & 0xff) * (uint)uVar3) >> 8) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar13 = (uint)uVar6;
        iVar27 = 0x100 - uVar13;
        *puVar29 = (((uVar25 >> 0x10) +
                     ((int)((uVar23 & 0xffff) * iVar27 + uVar7 * uVar13) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar25 >> 8 & 0xff) +
                     ((int)((uVar20 & 0xffff) * iVar27 + uVar4 * uVar13) >> 8 & 0xffffU) >> 1) << 8
                   | (uVar25 & 0xff) +
                     ((int)((uVar24 & 0xffff) * iVar27 + uVar5 * uVar13) >> 8 & 0xffffU) >> 1;
      }
      uVar24 = *(uint *)((local_24 + iVar18 >> 0x12 & iVar9 << 2 |
                         (local_1c + iVar19 >> 0x14 & uVar10) << (bVar21 & 0x1f)) + iVar8);
      if (uVar24 != uVar12) {
        uVar25 = puVar29[1];
        uVar23 = ((int)((uVar24 >> 0x10) * (uint)uVar1) >> 8) + local_48;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar20 = ((int)((uVar24 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar24 & 0xff) * (uint)uVar3) >> 8) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar13 = (uint)uVar6;
        iVar27 = 0x100 - uVar13;
        puVar29[1] = (((uVar25 >> 0x10) +
                       ((int)((uVar23 & 0xffff) * iVar27 + uVar7 * uVar13) >> 8 & 0xffffU) >> 1) <<
                      8 | (uVar25 >> 8 & 0xff) +
                          ((int)((uVar20 & 0xffff) * iVar27 + uVar4 * uVar13) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar25 & 0xff) +
                            ((int)((uVar24 & 0xffff) * iVar27 + uVar5 * uVar13) >> 8 & 0xffffU) >> 1
        ;
      }
      iVar26 = local_24 + iVar18 + iVar18;
      iVar27 = local_1c + iVar19 + iVar19;
      uVar24 = *(uint *)((iVar26 >> 0x12 & iVar9 << 2 | (iVar27 >> 0x14 & uVar10) << (bVar21 & 0x1f)
                         ) + iVar8);
      if (uVar24 != uVar12) {
        uVar25 = puVar29[2];
        uVar23 = ((int)((uVar24 >> 0x10) * (uint)uVar1) >> 8) + local_48;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar20 = ((int)((uVar24 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar24 & 0xff) * (uint)uVar3) >> 8) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar13 = (uint)uVar6;
        iVar28 = 0x100 - uVar13;
        puVar29[2] = (((uVar25 >> 0x10) +
                       ((int)((uVar23 & 0xffff) * iVar28 + uVar7 * uVar13) >> 8 & 0xffffU) >> 1) <<
                      8 | (uVar25 >> 8 & 0xff) +
                          ((int)((uVar20 & 0xffff) * iVar28 + uVar4 * uVar13) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar25 & 0xff) +
                            ((int)((uVar24 & 0xffff) * iVar28 + uVar5 * uVar13) >> 8 & 0xffffU) >> 1
        ;
      }
      iVar26 = iVar26 + iVar18;
      iVar27 = iVar27 + iVar19;
      uVar24 = *(uint *)((iVar26 >> 0x12 & iVar9 << 2 | (iVar27 >> 0x14 & uVar10) << (bVar21 & 0x1f)
                         ) + iVar8);
      if (uVar24 != uVar12) {
        uVar25 = puVar29[3];
        uVar23 = ((int)((uVar24 >> 0x10) * (uint)uVar1) >> 8) + local_48;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar20 = ((int)((uVar24 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar24 & 0xff) * (uint)uVar3) >> 8) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar13 = (uint)uVar6;
        iVar28 = 0x100 - uVar13;
        puVar29[3] = (((uVar25 >> 0x10) +
                       ((int)((uVar23 & 0xffff) * iVar28 + uVar7 * uVar13) >> 8 & 0xffffU) >> 1) <<
                      8 | (uVar25 >> 8 & 0xff) +
                          ((int)((uVar20 & 0xffff) * iVar28 + uVar4 * uVar13) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar25 & 0xff) +
                            ((int)((uVar24 & 0xffff) * iVar28 + uVar5 * uVar13) >> 8 & 0xffffU) >> 1
        ;
      }
      iVar26 = iVar26 + iVar18;
      iVar27 = iVar27 + iVar19;
      uVar24 = *(uint *)((iVar26 >> 0x12 & iVar9 << 2 | (iVar27 >> 0x14 & uVar10) << (bVar21 & 0x1f)
                         ) + iVar8);
      if (uVar24 != uVar12) {
        uVar25 = puVar29[4];
        uVar23 = ((int)((uVar24 >> 0x10) * (uint)uVar1) >> 8) + local_48;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar20 = ((int)((uVar24 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar24 & 0xff) * (uint)uVar3) >> 8) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar13 = (uint)uVar6;
        iVar28 = 0x100 - uVar13;
        puVar29[4] = (((uVar25 >> 0x10) +
                       ((int)((uVar23 & 0xffff) * iVar28 + uVar7 * uVar13) >> 8 & 0xffffU) >> 1) <<
                      8 | (uVar25 >> 8 & 0xff) +
                          ((int)((uVar20 & 0xffff) * iVar28 + uVar4 * uVar13) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar25 & 0xff) +
                            ((int)((uVar24 & 0xffff) * iVar28 + uVar5 * uVar13) >> 8 & 0xffffU) >> 1
        ;
      }
      iVar26 = iVar26 + iVar18;
      iVar27 = iVar27 + iVar19;
      uVar24 = *(uint *)((iVar26 >> 0x12 & iVar9 << 2 | (iVar27 >> 0x14 & uVar10) << (bVar21 & 0x1f)
                         ) + iVar8);
      if (uVar24 != uVar12) {
        uVar25 = puVar29[5];
        uVar23 = ((int)((uVar24 >> 0x10) * (uint)uVar1) >> 8) + local_48;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar20 = ((int)((uVar24 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar24 & 0xff) * (uint)uVar3) >> 8) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar13 = (uint)uVar6;
        iVar28 = 0x100 - uVar13;
        puVar29[5] = (((uVar25 >> 0x10) +
                       ((int)((uVar23 & 0xffff) * iVar28 + uVar7 * uVar13) >> 8 & 0xffffU) >> 1) <<
                      8 | (uVar25 >> 8 & 0xff) +
                          ((int)((uVar20 & 0xffff) * iVar28 + uVar4 * uVar13) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar25 & 0xff) +
                            ((int)((uVar24 & 0xffff) * iVar28 + uVar5 * uVar13) >> 8 & 0xffffU) >> 1
        ;
      }
      iVar26 = iVar26 + iVar18;
      iVar27 = iVar27 + iVar19;
      uVar24 = *(uint *)((iVar26 >> 0x12 & iVar9 << 2 | (iVar27 >> 0x14 & uVar10) << (bVar21 & 0x1f)
                         ) + iVar8);
      if (uVar24 != uVar12) {
        uVar25 = puVar29[6];
        uVar23 = ((int)((uVar24 >> 0x10) * (uint)uVar1) >> 8) + local_48;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar20 = ((int)((uVar24 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar24 & 0xff) * (uint)uVar3) >> 8) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar13 = (uint)uVar6;
        iVar28 = 0x100 - uVar13;
        puVar29[6] = (((uVar25 >> 0x10) +
                       ((int)((uVar23 & 0xffff) * iVar28 + uVar7 * uVar13) >> 8 & 0xffffU) >> 1) <<
                      8 | (uVar25 >> 8 & 0xff) +
                          ((int)((uVar20 & 0xffff) * iVar28 + uVar4 * uVar13) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar25 & 0xff) +
                            ((int)((uVar24 & 0xffff) * iVar28 + uVar5 * uVar13) >> 8 & 0xffffU) >> 1
        ;
      }
      uVar24 = *(uint *)((iVar18 + iVar26 >> 0x12 & iVar9 * 4 |
                         (iVar27 + iVar19 >> 0x14 & uVar10) << (bVar21 & 0x1f)) + iVar8);
      if (uVar24 != uVar12) {
        uVar25 = puVar29[7];
        uVar23 = ((int)((uVar24 >> 0x10) * (uint)uVar1) >> 8) + local_48;
        if (0xff < (ushort)uVar23) {
          uVar23 = 0xff;
        }
        uVar20 = ((int)((uVar24 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        uVar24 = ((int)((uVar24 & 0xff) * (uint)uVar3) >> 8) + local_40;
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        uVar13 = (uint)uVar6;
        iVar18 = 0x100 - uVar13;
        puVar29[7] = (((uVar25 >> 0x10) +
                       ((int)((uVar23 & 0xffff) * iVar18 + uVar7 * uVar13) >> 8 & 0xffffU) >> 1) <<
                      8 | (uVar25 >> 8 & 0xff) +
                          ((int)((uVar20 & 0xffff) * iVar18 + uVar4 * uVar13) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar25 & 0xff) +
                            ((int)((uVar24 & 0xffff) * iVar18 + uVar5 * uVar13) >> 8 & 0xffffU) >> 1
        ;
      }
      puVar29 = puVar29 + 8;
      local_24 = iVar16;
      local_1c = iVar17;
    }
    uVar22 = uVar22 & 7;
    if (uVar22 != 0) {
      iVar16 = (int)(local_10 + (local_14 >> 3) * uVar22) >> 9;
      iVar15 = (((int)((local_8 >> 3) * uVar22 + iVar15) / iVar16) * 0x40000 - local_24) /
               (int)uVar22;
      iVar14 = (((int)((iVar14 >> 3) * uVar22 + local_20) / iVar16) * 0x40000 - local_1c) /
               (int)uVar22;
      local_80 = local_1c;
      local_7c = local_24;
      switch(uVar22) {
      case 7:
        uVar22 = *(uint *)((local_24 >> 0x12 & iVar9 * 4 |
                           (local_1c >> 0x14 & uVar10) << (bVar21 & 0x1f)) + iVar8);
        if (uVar22 != uVar12) {
          uVar24 = *puVar29;
          uVar25 = ((int)((uVar22 >> 0x10) * (uint)uVar1) >> 8) + local_48;
          if (0xff < (ushort)uVar25) {
            uVar25 = 0xff;
          }
          uVar23 = ((int)((uVar22 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          local_84 = ((int)((uVar22 & 0xff) * (uint)uVar3) >> 8) + local_40;
          if (0xff < (ushort)local_84) {
            local_84 = 0xff;
          }
          uVar22 = (uint)uVar6;
          iVar16 = 0x100 - uVar22;
          *puVar29 = (((uVar24 >> 0x10) +
                       ((int)((uVar25 & 0xffff) * iVar16 + uVar7 * uVar22) >> 8 & 0xffffU) >> 1) <<
                      8 | (uVar24 >> 8 & 0xff) +
                          ((int)((uVar23 & 0xffff) * iVar16 + uVar4 * uVar22) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar24 & 0xff) +
                            ((int)((local_84 & 0xffff) * iVar16 + uVar5 * uVar22) >> 8 & 0xffffU) >>
                            1;
        }
        local_7c = iVar15 + local_24;
        local_80 = iVar14 + local_1c;
        puVar29 = puVar29 + 1;
      case 6:
        uVar22 = *(uint *)((local_7c >> 0x12 & iVar9 * 4 |
                           (local_80 >> 0x14 & uVar10) << (bVar21 & 0x1f)) + iVar8);
        if (uVar22 != uVar12) {
          uVar24 = *puVar29;
          uVar25 = ((int)((uVar22 >> 0x10) * (uint)uVar1) >> 8) + local_48;
          if (0xff < (ushort)uVar25) {
            uVar25 = 0xff;
          }
          uVar23 = ((int)((uVar22 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          local_84 = ((int)((uVar22 & 0xff) * (uint)uVar3) >> 8) + local_40;
          if (0xff < (ushort)local_84) {
            local_84 = 0xff;
          }
          uVar22 = (uint)uVar6;
          iVar16 = 0x100 - uVar22;
          *puVar29 = (((uVar24 >> 0x10) +
                       ((int)((uVar25 & 0xffff) * iVar16 + uVar7 * uVar22) >> 8 & 0xffffU) >> 1) <<
                      8 | (uVar24 >> 8 & 0xff) +
                          ((int)((uVar23 & 0xffff) * iVar16 + uVar4 * uVar22) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar24 & 0xff) +
                            ((int)((local_84 & 0xffff) * iVar16 + uVar5 * uVar22) >> 8 & 0xffffU) >>
                            1;
        }
        local_7c = local_7c + iVar15;
        local_80 = local_80 + iVar14;
        puVar29 = puVar29 + 1;
      case 5:
        uVar22 = *(uint *)((local_7c >> 0x12 & iVar9 * 4 |
                           (local_80 >> 0x14 & uVar10) << (bVar21 & 0x1f)) + iVar8);
        if (uVar22 != uVar12) {
          uVar24 = *puVar29;
          uVar25 = ((int)((uVar22 >> 0x10) * (uint)uVar1) >> 8) + local_48;
          if (0xff < (ushort)uVar25) {
            uVar25 = 0xff;
          }
          uVar23 = ((int)((uVar22 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          local_84 = ((int)((uVar22 & 0xff) * (uint)uVar3) >> 8) + local_40;
          if (0xff < (ushort)local_84) {
            local_84 = 0xff;
          }
          uVar22 = (uint)uVar6;
          iVar16 = 0x100 - uVar22;
          *puVar29 = (((uVar24 >> 0x10) +
                       ((int)((uVar25 & 0xffff) * iVar16 + uVar7 * uVar22) >> 8 & 0xffffU) >> 1) <<
                      8 | (uVar24 >> 8 & 0xff) +
                          ((int)((uVar23 & 0xffff) * iVar16 + uVar4 * uVar22) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar24 & 0xff) +
                            ((int)((local_84 & 0xffff) * iVar16 + uVar5 * uVar22) >> 8 & 0xffffU) >>
                            1;
        }
        local_7c = local_7c + iVar15;
        local_80 = local_80 + iVar14;
        puVar29 = puVar29 + 1;
      case 4:
        uVar22 = *(uint *)((local_7c >> 0x12 & iVar9 * 4 |
                           (local_80 >> 0x14 & uVar10) << (bVar21 & 0x1f)) + iVar8);
        if (uVar22 != uVar12) {
          uVar24 = *puVar29;
          uVar25 = ((int)((uVar22 >> 0x10) * (uint)uVar1) >> 8) + local_48;
          if (0xff < (ushort)uVar25) {
            uVar25 = 0xff;
          }
          uVar23 = ((int)((uVar22 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          local_84 = ((int)((uVar22 & 0xff) * (uint)uVar3) >> 8) + local_40;
          if (0xff < (ushort)local_84) {
            local_84 = 0xff;
          }
          uVar22 = (uint)uVar6;
          iVar16 = 0x100 - uVar22;
          *puVar29 = (((uVar24 >> 0x10) +
                       ((int)((uVar25 & 0xffff) * iVar16 + uVar7 * uVar22) >> 8 & 0xffffU) >> 1) <<
                      8 | (uVar24 >> 8 & 0xff) +
                          ((int)((uVar23 & 0xffff) * iVar16 + uVar4 * uVar22) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar24 & 0xff) +
                            ((int)((local_84 & 0xffff) * iVar16 + uVar5 * uVar22) >> 8 & 0xffffU) >>
                            1;
        }
        local_7c = local_7c + iVar15;
        local_80 = local_80 + iVar14;
        puVar29 = puVar29 + 1;
      case 3:
        uVar22 = *(uint *)((local_7c >> 0x12 & iVar9 * 4 |
                           (local_80 >> 0x14 & uVar10) << (bVar21 & 0x1f)) + iVar8);
        if (uVar22 != uVar12) {
          uVar24 = *puVar29;
          uVar25 = ((int)((uVar22 >> 0x10) * (uint)uVar1) >> 8) + local_48;
          if (0xff < (ushort)uVar25) {
            uVar25 = 0xff;
          }
          uVar23 = ((int)((uVar22 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          local_84 = ((int)((uVar22 & 0xff) * (uint)uVar3) >> 8) + local_40;
          if (0xff < (ushort)local_84) {
            local_84 = 0xff;
          }
          uVar22 = (uint)uVar6;
          iVar16 = 0x100 - uVar22;
          *puVar29 = (((uVar24 >> 0x10) +
                       ((int)((uVar25 & 0xffff) * iVar16 + uVar7 * uVar22) >> 8 & 0xffffU) >> 1) <<
                      8 | (uVar24 >> 8 & 0xff) +
                          ((int)((uVar23 & 0xffff) * iVar16 + uVar4 * uVar22) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar24 & 0xff) +
                            ((int)((local_84 & 0xffff) * iVar16 + uVar5 * uVar22) >> 8 & 0xffffU) >>
                            1;
        }
        local_7c = local_7c + iVar15;
        local_80 = local_80 + iVar14;
        puVar29 = puVar29 + 1;
      case 2:
        uVar22 = *(uint *)((local_7c >> 0x12 & iVar9 * 4 |
                           (local_80 >> 0x14 & uVar10) << (bVar21 & 0x1f)) + iVar8);
        if (uVar22 != uVar12) {
          uVar24 = *puVar29;
          uVar25 = ((int)((uVar22 >> 0x10) * (uint)uVar1) >> 8) + local_48;
          if (0xff < (ushort)uVar25) {
            uVar25 = 0xff;
          }
          uVar23 = ((int)((uVar22 >> 8 & 0xff) * (uint)uVar2) >> 8) + local_58;
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          local_84 = ((int)((uVar22 & 0xff) * (uint)uVar3) >> 8) + local_40;
          if (0xff < (ushort)local_84) {
            local_84 = 0xff;
          }
          uVar22 = (uint)uVar6;
          iVar16 = 0x100 - uVar22;
          *puVar29 = (((uVar24 >> 0x10) +
                       ((int)((uVar25 & 0xffff) * iVar16 + uVar7 * uVar22) >> 8 & 0xffffU) >> 1) <<
                      8 | (uVar24 >> 8 & 0xff) +
                          ((int)((uVar23 & 0xffff) * iVar16 + uVar4 * uVar22) >> 8 & 0xffffU) >> 1)
                     << 8 | (uVar24 & 0xff) +
                            ((int)((local_84 & 0xffff) * iVar16 + uVar5 * uVar22) >> 8 & 0xffffU) >>
                            1;
        }
        local_7c = local_7c + iVar15;
        local_80 = local_80 + iVar14;
        puVar29 = puVar29 + 1;
      case 1:
        local_28 = *(uint *)((local_7c >> 0x12 & iVar9 * 4 |
                             (local_80 >> 0x14 & uVar10) << (bVar21 & 0x1f)) + iVar8);
        if (local_28 != uVar12) {
          FUN_007c7270(&local_28,local_5c,local_64,local_6c,local_48,local_58,local_40,*puVar29,
                       local_70,local_50,local_18,CONCAT22((short)((uint)unaff_EBP >> 0x10),uVar5));
          *puVar29 = local_28;
        }
      }
    }
  }
  return;
}


