
/* ==== FUN_007d4c20 @ 007d4c20 ==== 
 * signature: undefined __thiscall FUN_007d4c20(void * this, int param_1, int param_2)
 * body: 007d4c20-007d6508
 */

void __thiscall FUN_007d4c20(void *this,int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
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
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  int iVar24;
  int iVar25;
  short sVar26;
  undefined4 unaff_EBX;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  uint *puVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  longlong lVar36;
  longlong lVar37;
  int local_7c;
  int local_78;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48;
  ushort local_2c;
  uint local_28;
  uint local_14;
  uint local_8;
  uint local_4;
  
  iVar8 = *(int *)((int)this + 0x10);
  iVar9 = *(int *)((int)this + 0x14);
  uVar10 = *(uint *)((int)this + 0x18);
  uVar11 = *(undefined4 *)((int)this + 0x1c);
  lVar36 = __ftol();
  lVar37 = __ftol();
  local_4 = (int)lVar37 - (int)lVar36;
  if (local_4 != 0) {
    sVar2 = *(short *)((int)this + 0x26);
    uVar12 = *(uint *)((int)this + 0xc);
    local_4c = CONCAT22(local_4c._2_2_,*(undefined2 *)((int)this + 0x22));
    uVar3 = *(ushort *)((int)this + 0x2a);
    local_48 = CONCAT22(local_48._2_2_,*(undefined2 *)((int)this + 0x20));
    uVar4 = *(ushort *)((int)this + 0x24);
    local_54 = CONCAT22(local_54._2_2_,uVar3);
    uVar5 = *(ushort *)((int)this + 0x2e);
    local_50 = (uint)uVar4;
    uVar6 = *(ushort *)((int)this + 0x2c);
    local_5c = CONCAT22(local_5c._2_2_,uVar5);
    iVar27 = *(int *)(param_1 + 0x1c);
    local_58 = CONCAT22(local_58._2_2_,uVar6);
    puVar31 = (uint *)(*(int *)this + (int)lVar36 * 4);
    iVar18 = *(int *)(param_1 + 0x18);
    iVar24 = *(int *)(param_1 + 0x20);
    uVar7 = *(ushort *)((int)this + 0x28);
    iVar15 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)local_4) * 8;
    iVar16 = ((*(int *)(param_2 + 0x1c) - iVar27) / (int)local_4) * 8;
    iVar17 = ((*(int *)(param_2 + 0x20) - iVar24) / (int)local_4) * 8;
    puVar1 = puVar31 + (local_4 & 0xfffffff8);
    bVar23 = (byte)uVar11;
    local_7c = iVar18 / (iVar24 >> 9) << 0x12;
    local_78 = iVar27 / (iVar24 >> 9) << 0x12;
    while( true ) {
      if (puVar31 == puVar1) break;
      iVar18 = iVar18 + iVar15;
      iVar27 = iVar27 + iVar16;
      iVar24 = iVar24 + iVar17;
      iVar19 = (iVar18 / (iVar24 >> 9)) * 0x40000;
      iVar20 = (iVar27 / (iVar24 >> 9)) * 0x40000;
      iVar21 = iVar19 - local_7c >> 3;
      iVar22 = iVar20 - local_78 >> 3;
      uVar35 = *(uint *)((iVar9 * 4 & local_7c >> 0x12 |
                         (local_78 >> 0x14 & uVar10) << (bVar23 & 0x1f)) + iVar8);
      if (uVar35 != uVar12) {
        uVar13 = *puVar31;
        local_28 = (uVar35 >> 0x10) + local_48;
        if (0xff < (ushort)local_28) {
          local_28 = 0xff;
        }
        uVar32 = (uVar35 >> 8 & 0xff) + local_4c;
        if (0xff < (ushort)uVar32) {
          uVar32 = 0xff;
        }
        local_14 = (uVar35 & 0xff) + local_50;
        if (0xff < (ushort)local_14) {
          local_14 = 0xff;
        }
        iVar28 = (int)sVar2;
        iVar25 = 0x100 - iVar28;
        uVar35 = (uint)uVar7;
        iVar33 = 0x100 - uVar35;
        *puVar31 = (((int)(((uVar13 >> 0x10) * iVar28 + (local_28 & 0xffff) * iVar25 >> 8 & 0xffff)
                           * iVar33 + uVar3 * uVar35) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar32 & 0xffff) * iVar25 + (uVar13 >> 8 & 0xff) * iVar28 >> 8 & 0xffff)
                         * iVar33 + uVar6 * uVar35) >> 8 & 0xffffU) << 8 |
                   (int)(((uVar13 & 0xff) * iVar28 + (local_14 & 0xffff) * iVar25 >> 8 & 0xffff) *
                         iVar33 + uVar5 * uVar35) >> 8 & 0xffffU;
      }
      uVar35 = *(uint *)((iVar9 * 4 & local_7c + iVar21 >> 0x12 |
                         (local_78 + iVar22 >> 0x14 & uVar10) << (bVar23 & 0x1f)) + iVar8);
      if (uVar35 != uVar12) {
        uVar13 = puVar31[1];
        local_14 = (uVar35 >> 0x10) + local_48;
        if (0xff < (ushort)local_14) {
          local_14 = 0xff;
        }
        uVar32 = (uVar35 >> 8 & 0xff) + local_4c;
        if (0xff < (ushort)uVar32) {
          uVar32 = 0xff;
        }
        local_28 = (uVar35 & 0xff) + local_50;
        if (0xff < (ushort)local_28) {
          local_28 = 0xff;
        }
        iVar28 = (int)sVar2;
        iVar25 = 0x100 - iVar28;
        uVar35 = (uint)uVar7;
        iVar33 = 0x100 - uVar35;
        puVar31[1] = (((int)(((uVar13 >> 0x10) * iVar28 + (local_14 & 0xffff) * iVar25 >> 8 & 0xffff
                             ) * iVar33 + uVar3 * uVar35) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar32 & 0xffff) * iVar25 + (uVar13 >> 8 & 0xff) * iVar28 >> 8 & 0xffff
                           ) * iVar33 + uVar6 * uVar35) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar13 & 0xff) * iVar28 + (local_28 & 0xffff) * iVar25 >> 8 & 0xffff) *
                           iVar33 + uVar5 * uVar35) >> 8 & 0xffffU;
      }
      iVar28 = local_7c + iVar21 + iVar21;
      iVar25 = local_78 + iVar22 + iVar22;
      uVar35 = *(uint *)((iVar9 * 4 & iVar28 >> 0x12 | (iVar25 >> 0x14 & uVar10) << (bVar23 & 0x1f))
                        + iVar8);
      if (uVar35 != uVar12) {
        uVar13 = puVar31[2];
        local_14 = (uVar35 >> 0x10) + local_48;
        if (0xff < (ushort)local_14) {
          local_14 = 0xff;
        }
        uVar32 = (uVar35 >> 8 & 0xff) + local_4c;
        if (0xff < (ushort)uVar32) {
          uVar32 = 0xff;
        }
        local_28 = (uVar35 & 0xff) + local_50;
        if (0xff < (ushort)local_28) {
          local_28 = 0xff;
        }
        iVar29 = (int)sVar2;
        iVar33 = 0x100 - iVar29;
        uVar35 = (uint)uVar7;
        iVar34 = 0x100 - uVar35;
        puVar31[2] = (((int)(((uVar13 >> 0x10) * iVar29 + (local_14 & 0xffff) * iVar33 >> 8 & 0xffff
                             ) * iVar34 + uVar3 * uVar35) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar32 & 0xffff) * iVar33 + (uVar13 >> 8 & 0xff) * iVar29 >> 8 & 0xffff
                           ) * iVar34 + uVar6 * uVar35) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar13 & 0xff) * iVar29 + (local_28 & 0xffff) * iVar33 >> 8 & 0xffff) *
                           iVar34 + uVar5 * uVar35) >> 8 & 0xffffU;
      }
      iVar28 = iVar28 + iVar21;
      iVar25 = iVar25 + iVar22;
      uVar35 = *(uint *)((iVar9 * 4 & iVar28 >> 0x12 | (iVar25 >> 0x14 & uVar10) << (bVar23 & 0x1f))
                        + iVar8);
      if (uVar35 != uVar12) {
        uVar13 = puVar31[3];
        uVar32 = (uVar35 >> 0x10) + local_48;
        if (0xff < (ushort)uVar32) {
          uVar32 = 0xff;
        }
        uVar30 = (uVar35 >> 8 & 0xff) + local_4c;
        if (0xff < (ushort)uVar30) {
          uVar30 = 0xff;
        }
        uVar35 = (uVar35 & 0xff) + local_50;
        if (0xff < (ushort)uVar35) {
          uVar35 = 0xff;
        }
        iVar33 = (int)sVar2;
        iVar29 = 0x100 - iVar33;
        uVar14 = (uint)uVar7;
        iVar34 = 0x100 - uVar14;
        puVar31[3] = (((int)(((uVar32 & 0xffff) * iVar29 + (uVar13 >> 0x10) * iVar33 >> 8 & 0xffff)
                             * iVar34 + uVar3 * uVar14) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar30 & 0xffff) * iVar29 + (uVar13 >> 8 & 0xff) * iVar33 >> 8 & 0xffff
                           ) * iVar34 + uVar6 * uVar14) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar35 & 0xffff) * iVar29 + (uVar13 & 0xff) * iVar33 >> 8 & 0xffff) *
                           iVar34 + uVar5 * uVar14) >> 8 & 0xffffU;
      }
      iVar28 = iVar28 + iVar21;
      iVar25 = iVar25 + iVar22;
      uVar35 = *(uint *)((iVar9 * 4 & iVar28 >> 0x12 | (iVar25 >> 0x14 & uVar10) << (bVar23 & 0x1f))
                        + iVar8);
      if (uVar35 != uVar12) {
        uVar13 = puVar31[4];
        uVar32 = (uVar35 >> 0x10) + local_48;
        if (0xff < (ushort)uVar32) {
          uVar32 = 0xff;
        }
        uVar30 = (uVar35 >> 8 & 0xff) + local_4c;
        if (0xff < (ushort)uVar30) {
          uVar30 = 0xff;
        }
        uVar35 = (uVar35 & 0xff) + local_50;
        if (0xff < (ushort)uVar35) {
          uVar35 = 0xff;
        }
        iVar33 = (int)sVar2;
        iVar29 = 0x100 - iVar33;
        uVar14 = (uint)uVar7;
        iVar34 = 0x100 - uVar14;
        puVar31[4] = (((int)(((uVar32 & 0xffff) * iVar29 + (uVar13 >> 0x10) * iVar33 >> 8 & 0xffff)
                             * iVar34 + uVar3 * uVar14) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar30 & 0xffff) * iVar29 + (uVar13 >> 8 & 0xff) * iVar33 >> 8 & 0xffff
                           ) * iVar34 + uVar6 * uVar14) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar35 & 0xffff) * iVar29 + (uVar13 & 0xff) * iVar33 >> 8 & 0xffff) *
                           iVar34 + uVar5 * uVar14) >> 8 & 0xffffU;
      }
      iVar28 = iVar28 + iVar21;
      iVar25 = iVar25 + iVar22;
      uVar35 = *(uint *)((iVar9 * 4 & iVar28 >> 0x12 | (iVar25 >> 0x14 & uVar10) << (bVar23 & 0x1f))
                        + iVar8);
      if (uVar35 != uVar12) {
        uVar13 = puVar31[5];
        uVar32 = (uVar35 >> 0x10) + local_48;
        if (0xff < (ushort)uVar32) {
          uVar32 = 0xff;
        }
        uVar30 = (uVar35 >> 8 & 0xff) + local_4c;
        if (0xff < (ushort)uVar30) {
          uVar30 = 0xff;
        }
        uVar35 = (uVar35 & 0xff) + local_50;
        if (0xff < (ushort)uVar35) {
          uVar35 = 0xff;
        }
        iVar29 = (int)sVar2;
        iVar33 = 0x100 - iVar29;
        uVar14 = (uint)uVar7;
        iVar34 = 0x100 - uVar14;
        puVar31[5] = (((int)(((uVar32 & 0xffff) * iVar33 + (uVar13 >> 0x10) * iVar29 >> 8 & 0xffff)
                             * iVar34 + uVar3 * uVar14) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar30 & 0xffff) * iVar33 + (uVar13 >> 8 & 0xff) * iVar29 >> 8 & 0xffff
                           ) * iVar34 + uVar6 * uVar14) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar35 & 0xffff) * iVar33 + (uVar13 & 0xff) * iVar29 >> 8 & 0xffff) *
                           iVar34 + uVar5 * uVar14) >> 8 & 0xffffU;
      }
      iVar28 = iVar28 + iVar21;
      iVar25 = iVar25 + iVar22;
      uVar35 = *(uint *)((iVar9 * 4 & iVar28 >> 0x12 | (iVar25 >> 0x14 & uVar10) << (bVar23 & 0x1f))
                        + iVar8);
      if (uVar35 != uVar12) {
        uVar13 = puVar31[6];
        uVar32 = (uVar35 >> 0x10) + local_48;
        if (0xff < (ushort)uVar32) {
          uVar32 = 0xff;
        }
        uVar30 = (uVar35 >> 8 & 0xff) + local_4c;
        if (0xff < (ushort)uVar30) {
          uVar30 = 0xff;
        }
        uVar35 = (uVar35 & 0xff) + local_50;
        if (0xff < (ushort)uVar35) {
          uVar35 = 0xff;
        }
        iVar29 = (int)sVar2;
        iVar33 = 0x100 - iVar29;
        uVar14 = (uint)uVar7;
        iVar34 = 0x100 - uVar14;
        puVar31[6] = (((int)(((uVar32 & 0xffff) * iVar33 + (uVar13 >> 0x10) * iVar29 >> 8 & 0xffff)
                             * iVar34 + uVar3 * uVar14) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar30 & 0xffff) * iVar33 + (uVar13 >> 8 & 0xff) * iVar29 >> 8 & 0xffff
                           ) * iVar34 + uVar6 * uVar14) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar35 & 0xffff) * iVar33 + (uVar13 & 0xff) * iVar29 >> 8 & 0xffff) *
                           iVar34 + uVar5 * uVar14) >> 8 & 0xffffU;
      }
      uVar35 = *(uint *)((iVar21 + iVar28 >> 0x12 & iVar9 * 4 |
                         (iVar22 + iVar25 >> 0x14 & uVar10) << (bVar23 & 0x1f)) + iVar8);
      if (uVar35 != uVar12) {
        uVar13 = puVar31[7];
        uVar32 = (uVar35 >> 0x10) + local_48;
        if (0xff < (ushort)uVar32) {
          uVar32 = 0xff;
        }
        uVar30 = (uVar35 >> 8 & 0xff) + local_4c;
        if (0xff < (ushort)uVar30) {
          uVar30 = 0xff;
        }
        uVar35 = (uVar35 & 0xff) + local_50;
        if (0xff < (ushort)uVar35) {
          uVar35 = 0xff;
        }
        iVar22 = (int)sVar2;
        iVar21 = 0x100 - iVar22;
        uVar14 = (uint)uVar7;
        iVar25 = 0x100 - uVar14;
        puVar31[7] = (((int)(((uVar32 & 0xffff) * iVar21 + (uVar13 >> 0x10) * iVar22 >> 8 & 0xffff)
                             * iVar25 + uVar3 * uVar14) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar30 & 0xffff) * iVar21 + (uVar13 >> 8 & 0xff) * iVar22 >> 8 & 0xffff
                           ) * iVar25 + uVar6 * uVar14) >> 8 & 0xffffU) << 8 |
                     (int)(((uVar35 & 0xffff) * iVar21 + (uVar13 & 0xff) * iVar22 >> 8 & 0xffff) *
                           iVar25 + uVar5 * uVar14) >> 8 & 0xffffU;
      }
      puVar31 = puVar31 + 8;
      local_7c = iVar19;
      local_78 = iVar20;
    }
    uVar35 = local_4 & 7;
    if (uVar35 != 0) {
      iVar24 = (int)(iVar24 + (iVar17 >> 3) * uVar35) >> 9;
      iVar18 = (((int)((iVar15 >> 3) * uVar35 + iVar18) / iVar24) * 0x40000 - local_7c) /
               (int)uVar35;
      iVar27 = (((int)((iVar16 >> 3) * uVar35 + iVar27) / iVar24) * 0x40000 - local_78) /
               (int)uVar35;
      if (uVar35 - 1 < 7) {
        sVar26 = sVar2 >> 0xf;
        switch(uVar35) {
        case 7:
          uVar35 = *(uint *)((iVar9 * 4 & local_7c >> 0x12 |
                             (local_78 >> 0x14 & uVar10) << (bVar23 & 0x1f)) + iVar8);
          if (uVar35 != uVar12) {
            uVar13 = *puVar31;
            uVar32 = (uVar35 >> 0x10) + local_48;
            if (0xff < (ushort)uVar32) {
              uVar32 = 0xff;
            }
            uVar30 = (uVar35 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)uVar30) {
              uVar30 = 0xff;
            }
            local_2c = ((ushort)uVar35 & 0xff) + uVar4;
            if (0xff < local_2c) {
              local_2c = 0xff;
            }
            iVar15 = 0x100 - sVar2;
            uVar35 = (uint)uVar7;
            iVar24 = 0x100 - uVar35;
            local_4 = (int)(((uVar30 & 0xffff) * iVar15 + (uVar13 >> 8 & 0xff) * (int)sVar2 >> 8 &
                            0xffff) * iVar24 + uVar6 * uVar35) >> 8;
            *puVar31 = (((int)(((uVar32 & 0xffff) * iVar15 + (uVar13 >> 0x10) * (int)sVar2 >> 8 &
                               0xffff) * iVar24 + uVar3 * uVar35) >> 8 & 0xffffU) << 8 |
                       local_4 & 0xffff) << 8 |
                       (int)((CONCAT22(sVar26,local_2c * (short)iVar15) +
                              (uVar13 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar24 + uVar5 * uVar35)
                       >> 8 & 0xffffU;
          }
          local_7c = iVar18 + local_7c;
          local_78 = iVar27 + local_78;
          puVar31 = puVar31 + 1;
        case 6:
          uVar35 = *(uint *)((iVar9 * 4 & local_7c >> 0x12 |
                             (local_78 >> 0x14 & uVar10) << (bVar23 & 0x1f)) + iVar8);
          if (uVar35 != uVar12) {
            uVar13 = *puVar31;
            uVar32 = (uVar35 >> 0x10) + local_48;
            if (0xff < (ushort)uVar32) {
              uVar32 = 0xff;
            }
            uVar30 = (uVar35 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)uVar30) {
              uVar30 = 0xff;
            }
            local_2c = ((ushort)uVar35 & 0xff) + uVar4;
            if (0xff < local_2c) {
              local_2c = 0xff;
            }
            iVar15 = 0x100 - sVar2;
            uVar35 = (uint)uVar7;
            iVar24 = 0x100 - uVar35;
            local_4 = (int)(((uVar30 & 0xffff) * iVar15 + (uVar13 >> 8 & 0xff) * (int)sVar2 >> 8 &
                            0xffff) * iVar24 + uVar6 * uVar35) >> 8;
            *puVar31 = (((int)(((uVar32 & 0xffff) * iVar15 + (uVar13 >> 0x10) * (int)sVar2 >> 8 &
                               0xffff) * iVar24 + uVar3 * uVar35) >> 8 & 0xffffU) << 8 |
                       local_4 & 0xffff) << 8 |
                       (int)((CONCAT22(sVar26,local_2c * (short)iVar15) +
                              (uVar13 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar24 + uVar5 * uVar35)
                       >> 8 & 0xffffU;
          }
          local_7c = local_7c + iVar18;
          local_78 = local_78 + iVar27;
          puVar31 = puVar31 + 1;
        case 5:
          uVar35 = *(uint *)((iVar9 * 4 & local_7c >> 0x12 |
                             (local_78 >> 0x14 & uVar10) << (bVar23 & 0x1f)) + iVar8);
          if (uVar35 != uVar12) {
            uVar13 = *puVar31;
            uVar32 = (uVar35 >> 0x10) + local_48;
            if (0xff < (ushort)uVar32) {
              uVar32 = 0xff;
            }
            uVar30 = (uVar35 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)uVar30) {
              uVar30 = 0xff;
            }
            local_2c = ((ushort)uVar35 & 0xff) + uVar4;
            if (0xff < local_2c) {
              local_2c = 0xff;
            }
            iVar15 = 0x100 - sVar2;
            uVar35 = (uint)uVar7;
            iVar24 = 0x100 - uVar35;
            local_4 = (int)(((uVar30 & 0xffff) * iVar15 + (uVar13 >> 8 & 0xff) * (int)sVar2 >> 8 &
                            0xffff) * iVar24 + uVar6 * uVar35) >> 8;
            *puVar31 = (((int)(((uVar32 & 0xffff) * iVar15 + (uVar13 >> 0x10) * (int)sVar2 >> 8 &
                               0xffff) * iVar24 + uVar3 * uVar35) >> 8 & 0xffffU) << 8 |
                       local_4 & 0xffff) << 8 |
                       (int)((CONCAT22(sVar26,local_2c * (short)iVar15) +
                              (uVar13 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar24 + uVar5 * uVar35)
                       >> 8 & 0xffffU;
          }
          local_7c = local_7c + iVar18;
          local_78 = local_78 + iVar27;
          puVar31 = puVar31 + 1;
        case 4:
          uVar35 = *(uint *)((iVar9 * 4 & local_7c >> 0x12 |
                             (local_78 >> 0x14 & uVar10) << (bVar23 & 0x1f)) + iVar8);
          if (uVar35 != uVar12) {
            uVar13 = *puVar31;
            uVar32 = (uVar35 >> 0x10) + local_48;
            if (0xff < (ushort)uVar32) {
              uVar32 = 0xff;
            }
            uVar30 = (uVar35 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)uVar30) {
              uVar30 = 0xff;
            }
            local_2c = ((ushort)uVar35 & 0xff) + uVar4;
            if (0xff < local_2c) {
              local_2c = 0xff;
            }
            iVar15 = 0x100 - sVar2;
            uVar35 = (uint)uVar7;
            iVar24 = 0x100 - uVar35;
            local_4 = (int)(((uVar30 & 0xffff) * iVar15 + (uVar13 >> 8 & 0xff) * (int)sVar2 >> 8 &
                            0xffff) * iVar24 + uVar6 * uVar35) >> 8;
            *puVar31 = (((int)(((uVar13 >> 0x10) * (int)sVar2 + (uVar32 & 0xffff) * iVar15 >> 8 &
                               0xffff) * iVar24 + uVar3 * uVar35) >> 8 & 0xffffU) << 8 |
                       local_4 & 0xffff) << 8 |
                       (int)((CONCAT22(sVar26,local_2c * (short)iVar15) +
                              (uVar13 & 0xff) * (int)sVar2 >> 8 & 0xffff) * iVar24 + uVar5 * uVar35)
                       >> 8 & 0xffffU;
          }
          local_7c = local_7c + iVar18;
          local_78 = local_78 + iVar27;
          puVar31 = puVar31 + 1;
        case 3:
          uVar35 = *(uint *)((iVar9 * 4 & local_7c >> 0x12 |
                             (local_78 >> 0x14 & uVar10) << (bVar23 & 0x1f)) + iVar8);
          if (uVar35 != uVar12) {
            uVar13 = *puVar31;
            uVar32 = (uVar35 >> 0x10) + local_48;
            if (0xff < (ushort)uVar32) {
              uVar32 = 0xff;
            }
            uVar30 = (uVar35 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)uVar30) {
              uVar30 = 0xff;
            }
            uVar35 = (uVar35 & 0xff) + local_50;
            if (0xff < (ushort)uVar35) {
              uVar35 = 0xff;
            }
            iVar15 = 0x100 - sVar2;
            uVar14 = (uint)uVar7;
            iVar24 = 0x100 - uVar14;
            *puVar31 = (((int)(((uVar13 >> 0x10) * (int)sVar2 + (uVar32 & 0xffff) * iVar15 >> 8 &
                               0xffff) * iVar24 + uVar3 * uVar14) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar30 & 0xffff) * iVar15 + (uVar13 >> 8 & 0xff) * (int)sVar2 >> 8 &
                             0xffff) * iVar24 + uVar6 * uVar14) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar35 & 0xffff) * iVar15 + (uVar13 & 0xff) * (int)sVar2 >> 8 &
                             0xffff) * iVar24 + uVar5 * uVar14) >> 8 & 0xffffU;
          }
          local_7c = local_7c + iVar18;
          local_78 = local_78 + iVar27;
          puVar31 = puVar31 + 1;
        case 2:
          uVar35 = *(uint *)((iVar9 * 4 & local_7c >> 0x12 |
                             (local_78 >> 0x14 & uVar10) << (bVar23 & 0x1f)) + iVar8);
          if (uVar35 != uVar12) {
            uVar13 = *puVar31;
            uVar32 = (uVar35 >> 0x10) + local_48;
            if (0xff < (ushort)uVar32) {
              uVar32 = 0xff;
            }
            uVar30 = (uVar35 >> 8 & 0xff) + local_4c;
            if (0xff < (ushort)uVar30) {
              uVar30 = 0xff;
            }
            local_50 = (uVar35 & 0xff) + local_50;
            if (0xff < (ushort)local_50) {
              local_50 = 0xff;
            }
            iVar15 = 0x100 - sVar2;
            uVar35 = (uint)uVar7;
            iVar24 = 0x100 - uVar35;
            *puVar31 = (((int)(((uVar13 >> 0x10) * (int)sVar2 + (uVar32 & 0xffff) * iVar15 >> 8 &
                               0xffff) * iVar24 + uVar3 * uVar35) >> 8 & 0xffffU) << 8 |
                       (int)(((uVar30 & 0xffff) * iVar15 + (uVar13 >> 8 & 0xff) * (int)sVar2 >> 8 &
                             0xffff) * iVar24 + uVar6 * uVar35) >> 8 & 0xffffU) << 8 |
                       (int)(((local_50 & 0xffff) * iVar15 + (uVar13 & 0xff) * (int)sVar2 >> 8 &
                             0xffff) * iVar24 + uVar5 * uVar35) >> 8 & 0xffffU;
          }
          local_7c = local_7c + iVar18;
          local_78 = local_78 + iVar27;
          puVar31 = puVar31 + 1;
        case 1:
          local_8 = *(uint *)((iVar9 * 4 & local_7c >> 0x12 |
                              (local_78 >> 0x14 & uVar10) << (bVar23 & 0x1f)) + iVar8);
          if (local_8 != uVar12) {
            FUN_007d6530(&local_8,local_48,local_4c,uVar4,*puVar31,sVar2,
                         CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar7),local_54,local_58,local_5c
                        );
            *puVar31 = local_8;
          }
        }
      }
    }
  }
  return;
}


