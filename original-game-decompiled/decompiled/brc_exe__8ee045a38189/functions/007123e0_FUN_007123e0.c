
/* ==== FUN_007123e0 @ 007123e0 ==== 
 * signature: undefined __thiscall FUN_007123e0(void * this, int param_1, int param_2)
 * body: 007123e0-0071361c
 */

void __thiscall FUN_007123e0(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  ushort *puVar22;
  uint *puVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  longlong lVar27;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_30;
  int local_2c;
  int local_24;
  uint local_14;
  uint local_10;
  uint local_c;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar27 = __ftol();
  iVar20 = (int)lVar27;
  lVar27 = __ftol();
  uVar17 = (int)lVar27 - iVar20;
  if (uVar17 != 0) {
    local_44 = (uint)*(ushort *)((int)this + 0x28);
    local_40 = (uint)*(ushort *)((int)this + 0x2a);
    local_3c = (uint)*(ushort *)((int)this + 0x2c);
    puVar23 = (uint *)(*(int *)this + iVar20 * 4);
    local_30 = *(int *)(param_1 + 0x1c);
    local_24 = *(int *)(param_1 + 0x18);
    local_2c = *(int *)(param_1 + 0x20);
    param_1 = *(int *)(param_1 + 0x24);
    iVar8 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar17;
    iVar9 = (*(int *)(param_2 + 0x1c) - local_30) / (int)uVar17;
    iVar10 = (*(int *)(param_2 + 0x20) - local_2c) / (int)uVar17;
    iVar11 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar17;
    puVar22 = (ushort *)(*(int *)((int)this + 0x10) + iVar20 * 2);
    puVar2 = puVar22 + uVar17;
    if (puVar22 != puVar2) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar22) break;
        param_1 = param_1 + iVar11;
        local_24 = local_24 + iVar8;
        local_30 = local_30 + iVar9;
        puVar22 = puVar22 + 1;
        local_2c = local_2c + iVar10;
        uVar17 = uVar17 - 1;
        puVar23 = puVar23 + 1;
      } while (puVar22 != puVar2);
      if (puVar22 != puVar2) {
        iVar9 = iVar9 * 8;
        puVar1 = puVar23 + (uVar17 & 0xfffffff8);
        iVar10 = iVar10 * 8;
        iVar8 = iVar8 * 8;
        bVar16 = (byte)uVar6;
        iVar20 = local_24 / (local_2c >> 9) << 0x12;
        iVar21 = local_30 / (local_2c >> 9) << 0x12;
        while( true ) {
          uVar7 = (ushort)((uint)param_1 >> 0x10);
          if (puVar23 == puVar1) break;
          local_24 = local_24 + iVar8;
          local_30 = local_30 + iVar9;
          local_2c = local_2c + iVar10;
          iVar12 = (local_24 / (local_2c >> 9)) * 0x40000;
          iVar13 = (local_30 / (local_2c >> 9)) * 0x40000;
          iVar14 = iVar12 - iVar20 >> 3;
          iVar18 = iVar13 - iVar21 >> 3;
          if (uVar7 < *puVar22) {
            uVar26 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                               (iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar25 = *puVar23;
            uVar15 = (uVar26 >> 0x10) + local_44;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = (uVar26 >> 8 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_c = (uVar26 & 0xff) + local_3c;
            if (0xff < (ushort)local_c) {
              local_c = 0xff;
            }
            *puVar23 = (((uVar25 >> 0x10) + (uVar15 & 0xffff) >> 1) << 8 |
                       (uVar25 >> 8 & 0xff) + (uVar19 & 0xffff) >> 1) << 8 |
                       (uVar25 & 0xff) + (local_c & 0xffff) >> 1;
            *puVar22 = uVar7;
          }
          uVar7 = (ushort)((uint)(param_1 + iVar11) >> 0x10);
          if (uVar7 < puVar22[1]) {
            uVar26 = *(uint *)((iVar20 + iVar14 >> 0x12 & iVar4 * 4 |
                               (iVar21 + iVar18 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar25 = puVar23[1];
            uVar15 = (uVar26 >> 0x10) + local_44;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = (uVar26 >> 8 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_c = (uVar26 & 0xff) + local_3c;
            if (0xff < (ushort)local_c) {
              local_c = 0xff;
            }
            puVar23[1] = (((uVar25 >> 0x10) + (uVar15 & 0xffff) >> 1) << 8 |
                         (uVar25 >> 8 & 0xff) + (uVar19 & 0xffff) >> 1) << 8 |
                         (uVar25 & 0xff) + (local_c & 0xffff) >> 1;
            puVar22[1] = uVar7;
          }
          iVar24 = iVar20 + iVar14 + iVar14;
          iVar20 = param_1 + iVar11 + iVar11;
          iVar21 = iVar21 + iVar18 + iVar18;
          uVar7 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar7 < puVar22[2]) {
            uVar26 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                               (iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar25 = puVar23[2];
            uVar15 = (uVar26 >> 0x10) + local_44;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = (uVar26 >> 8 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_c = (uVar26 & 0xff) + local_3c;
            if (0xff < (ushort)local_c) {
              local_c = 0xff;
            }
            puVar23[2] = (((uVar25 >> 0x10) + (uVar15 & 0xffff) >> 1) << 8 |
                         (uVar25 >> 8 & 0xff) + (uVar19 & 0xffff) >> 1) << 8 |
                         (uVar25 & 0xff) + (local_c & 0xffff) >> 1;
            puVar22[2] = uVar7;
          }
          iVar24 = iVar24 + iVar14;
          iVar20 = iVar20 + iVar11;
          iVar21 = iVar21 + iVar18;
          uVar7 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar7 < puVar22[3]) {
            uVar26 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                               (iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar25 = puVar23[3];
            uVar15 = (uVar26 >> 0x10) + local_44;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = (uVar26 >> 8 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_c = (uVar26 & 0xff) + local_3c;
            if (0xff < (ushort)local_c) {
              local_c = 0xff;
            }
            puVar23[3] = (((uVar25 >> 0x10) + (uVar15 & 0xffff) >> 1) << 8 |
                         (uVar25 >> 8 & 0xff) + (uVar19 & 0xffff) >> 1) << 8 |
                         (uVar25 & 0xff) + (local_c & 0xffff) >> 1;
            puVar22[3] = uVar7;
          }
          iVar24 = iVar24 + iVar14;
          iVar20 = iVar20 + iVar11;
          iVar21 = iVar21 + iVar18;
          uVar7 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar7 < puVar22[4]) {
            uVar26 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                               (iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar25 = puVar23[4];
            uVar15 = (uVar26 >> 0x10) + local_44;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = (uVar26 >> 8 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_c = (uVar26 & 0xff) + local_3c;
            if (0xff < (ushort)local_c) {
              local_c = 0xff;
            }
            puVar23[4] = (((uVar25 >> 0x10) + (uVar15 & 0xffff) >> 1) << 8 |
                         (uVar25 >> 8 & 0xff) + (uVar19 & 0xffff) >> 1) << 8 |
                         (uVar25 & 0xff) + (local_c & 0xffff) >> 1;
            puVar22[4] = uVar7;
          }
          iVar24 = iVar24 + iVar14;
          iVar20 = iVar20 + iVar11;
          iVar21 = iVar21 + iVar18;
          uVar7 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar7 < puVar22[5]) {
            uVar26 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                               (iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar25 = puVar23[5];
            uVar15 = (uVar26 >> 0x10) + local_44;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = (uVar26 >> 8 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_c = (uVar26 & 0xff) + local_3c;
            if (0xff < (ushort)local_c) {
              local_c = 0xff;
            }
            puVar23[5] = (((uVar25 >> 0x10) + (uVar15 & 0xffff) >> 1) << 8 |
                         (uVar25 >> 8 & 0xff) + (uVar19 & 0xffff) >> 1) << 8 |
                         (uVar25 & 0xff) + (local_c & 0xffff) >> 1;
            puVar22[5] = uVar7;
          }
          iVar24 = iVar24 + iVar14;
          iVar20 = iVar20 + iVar11;
          iVar21 = iVar21 + iVar18;
          uVar7 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar7 < puVar22[6]) {
            uVar26 = *(uint *)((iVar24 >> 0x12 & iVar4 * 4 |
                               (iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar25 = puVar23[6];
            uVar15 = (uVar26 >> 0x10) + local_44;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = (uVar26 >> 8 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            local_c = (uVar26 & 0xff) + local_3c;
            if (0xff < (ushort)local_c) {
              local_c = 0xff;
            }
            puVar23[6] = (((uVar25 >> 0x10) + (uVar15 & 0xffff) >> 1) << 8 |
                         (uVar25 >> 8 & 0xff) + (uVar19 & 0xffff) >> 1) << 8 |
                         (uVar25 & 0xff) + (local_c & 0xffff) >> 1;
            puVar22[6] = uVar7;
          }
          iVar20 = iVar20 + iVar11;
          uVar7 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar7 < puVar22[7]) {
            uVar26 = puVar23[7];
            uVar25 = *(uint *)((iVar24 + iVar14 >> 0x12 & iVar4 * 4 |
                               (iVar21 + iVar18 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar15 = (uVar25 >> 0x10) + local_44;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            uVar19 = (uVar25 >> 8 & 0xff) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar25 = (uVar25 & 0xff) + local_3c;
            if (0xff < (ushort)uVar25) {
              uVar25 = 0xff;
            }
            puVar23[7] = (((uVar26 >> 0x10) + (uVar15 & 0xffff) >> 1) << 8 |
                         (uVar26 >> 8 & 0xff) + (uVar19 & 0xffff) >> 1) << 8 |
                         (uVar26 & 0xff) + (uVar25 & 0xffff) >> 1;
            puVar22[7] = uVar7;
          }
          param_1 = iVar20 + iVar11;
          puVar23 = puVar23 + 8;
          puVar22 = puVar22 + 8;
          iVar20 = iVar12;
          iVar21 = iVar13;
        }
        uVar17 = uVar17 & 7;
        if (uVar17 != 0) {
          iVar10 = (int)(local_2c + (iVar10 >> 3) * uVar17) >> 9;
          iVar8 = (((int)((iVar8 >> 3) * uVar17 + local_24) / iVar10) * 0x40000 - iVar20) /
                  (int)uVar17;
          iVar9 = (((int)((iVar9 >> 3) * uVar17 + local_30) / iVar10) * 0x40000 - iVar21) /
                  (int)uVar17;
          switch(uVar17) {
          case 7:
            if (uVar7 < *puVar22) {
              uVar17 = *puVar23;
              uVar26 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                 (iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              uVar25 = (uVar26 >> 0x10) + local_44;
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              uVar15 = (uVar26 >> 8 & 0xff) + local_40;
              if (0xff < (ushort)uVar15) {
                uVar15 = 0xff;
              }
              uVar26 = (uVar26 & 0xff) + local_3c;
              if (0xff < (ushort)uVar26) {
                uVar26 = 0xff;
              }
              *puVar23 = (((uVar17 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar17 >> 8 & 0xff) + (uVar15 & 0xffff) >> 1) << 8 |
                         (uVar17 & 0xff) + (uVar26 & 0xffff) >> 1;
              *puVar22 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar22 = puVar22 + 1;
            puVar23 = puVar23 + 1;
            iVar20 = iVar8 + iVar20;
            iVar21 = iVar9 + iVar21;
          case 6:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar22) {
              uVar17 = *puVar23;
              uVar26 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                 (iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              uVar25 = (uVar26 >> 0x10) + local_44;
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_10 = (uVar26 >> 8 & 0xff) + local_40;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              local_14 = (uVar26 & 0xff) + local_3c;
              if (0xff < (ushort)local_14) {
                local_14 = 0xff;
              }
              *puVar23 = (((uVar17 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar17 >> 8 & 0xff) + (local_10 & 0xffff) >> 1) << 8 |
                         (uVar17 & 0xff) + (local_14 & 0xffff) >> 1;
              *puVar22 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar22 = puVar22 + 1;
            iVar20 = iVar20 + iVar8;
            iVar21 = iVar21 + iVar9;
            puVar23 = puVar23 + 1;
          case 5:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar22) {
              uVar17 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                 (iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              uVar26 = *puVar23;
              uVar25 = (uVar17 >> 0x10) + local_44;
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_10 = (uVar17 >> 8 & 0xff) + local_40;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              local_14 = (uVar17 & 0xff) + local_3c;
              if (0xff < (ushort)local_14) {
                local_14 = 0xff;
              }
              *puVar23 = (((uVar26 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar26 >> 8 & 0xff) + (local_10 & 0xffff) >> 1) << 8 |
                         (uVar26 & 0xff) + (local_14 & 0xffff) >> 1;
              *puVar22 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar22 = puVar22 + 1;
            iVar20 = iVar20 + iVar8;
            iVar21 = iVar21 + iVar9;
            puVar23 = puVar23 + 1;
          case 4:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar22) {
              uVar17 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                 (iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              uVar26 = *puVar23;
              uVar25 = (uVar17 >> 0x10) + local_44;
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_10 = (uVar17 >> 8 & 0xff) + local_40;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              local_14 = (uVar17 & 0xff) + local_3c;
              if (0xff < (ushort)local_14) {
                local_14 = 0xff;
              }
              *puVar23 = (((uVar26 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar26 >> 8 & 0xff) + (local_10 & 0xffff) >> 1) << 8 |
                         (uVar26 & 0xff) + (local_14 & 0xffff) >> 1;
              *puVar22 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar22 = puVar22 + 1;
            iVar20 = iVar20 + iVar8;
            iVar21 = iVar21 + iVar9;
            puVar23 = puVar23 + 1;
          case 3:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar22) {
              uVar17 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                 (iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              uVar26 = *puVar23;
              uVar25 = (uVar17 >> 0x10) + local_44;
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_10 = (uVar17 >> 8 & 0xff) + local_40;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              local_14 = (uVar17 & 0xff) + local_3c;
              if (0xff < (ushort)local_14) {
                local_14 = 0xff;
              }
              *puVar23 = (((uVar26 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar26 >> 8 & 0xff) + (local_10 & 0xffff) >> 1) << 8 |
                         (uVar26 & 0xff) + (local_14 & 0xffff) >> 1;
              *puVar22 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar22 = puVar22 + 1;
            iVar20 = iVar20 + iVar8;
            iVar21 = iVar21 + iVar9;
            puVar23 = puVar23 + 1;
          case 2:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar22) {
              uVar17 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                 (iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              uVar26 = *puVar23;
              uVar25 = (uVar17 >> 0x10) + local_44;
              if (0xff < (ushort)uVar25) {
                uVar25 = 0xff;
              }
              local_10 = (uVar17 >> 8 & 0xff) + local_40;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              local_14 = (uVar17 & 0xff) + local_3c;
              if (0xff < (ushort)local_14) {
                local_14 = 0xff;
              }
              *puVar23 = (((uVar26 >> 0x10) + (uVar25 & 0xffff) >> 1) << 8 |
                         (uVar26 >> 8 & 0xff) + (local_10 & 0xffff) >> 1) << 8 |
                         (uVar26 & 0xff) + (local_14 & 0xffff) >> 1;
              *puVar22 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar22 = puVar22 + 1;
            iVar20 = iVar20 + iVar8;
            iVar21 = iVar21 + iVar9;
            puVar23 = puVar23 + 1;
          case 1:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar22) {
              uVar17 = *puVar23;
              uVar5 = *(uint *)((iVar20 >> 0x12 & iVar4 * 4 |
                                (iVar21 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              local_44 = (uVar5 >> 0x10) + local_44;
              if (0xff < (ushort)local_44) {
                local_44 = 0xff;
              }
              local_40 = (uVar5 >> 8 & 0xff) + local_40;
              if (0xff < (ushort)local_40) {
                local_40 = 0xff;
              }
              local_3c = (uVar5 & 0xff) + local_3c;
              if (0xff < (ushort)local_3c) {
                local_3c = 0xff;
              }
              *puVar23 = (((uVar17 >> 0x10) + (local_44 & 0xffff) >> 1) << 8 |
                         (uVar17 >> 8 & 0xff) + (local_40 & 0xffff) >> 1) << 8 |
                         (uVar17 & 0xff) + (local_3c & 0xffff) >> 1;
              *puVar22 = uVar7;
            }
          }
        }
      }
    }
  }
  return;
}


