
/* ==== FUN_00715700 @ 00715700 ==== 
 * signature: undefined __thiscall FUN_00715700(void * this, int param_1, int param_2)
 * body: 00715700-00716c8c
 */

void __thiscall FUN_00715700(void *this,int param_1,int param_2)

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
  byte bVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  ushort *puVar24;
  uint *puVar25;
  int iVar26;
  longlong lVar27;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_2c;
  int local_28;
  int local_20;
  uint local_10;
  uint local_8;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar27 = __ftol();
  iVar20 = (int)lVar27;
  lVar27 = __ftol();
  uVar16 = (int)lVar27 - iVar20;
  if (uVar16 != 0) {
    local_4c = (uint)*(ushort *)((int)this + 0x28);
    local_48 = (uint)*(ushort *)((int)this + 0x2a);
    local_44 = (uint)*(ushort *)((int)this + 0x2c);
    local_40 = (uint)*(ushort *)((int)this + 0x2e);
    local_3c = (uint)*(ushort *)((int)this + 0x30);
    local_38 = (uint)*(ushort *)((int)this + 0x32);
    puVar25 = (uint *)(*(int *)this + iVar20 * 4);
    local_2c = *(int *)(param_1 + 0x1c);
    local_20 = *(int *)(param_1 + 0x18);
    local_28 = *(int *)(param_1 + 0x20);
    param_1 = *(int *)(param_1 + 0x24);
    iVar8 = (*(int *)(param_2 + 0x18) - local_20) / (int)uVar16;
    iVar9 = (*(int *)(param_2 + 0x1c) - local_2c) / (int)uVar16;
    iVar10 = (*(int *)(param_2 + 0x20) - local_28) / (int)uVar16;
    iVar11 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar16;
    puVar24 = (ushort *)(*(int *)((int)this + 0x10) + iVar20 * 2);
    puVar2 = puVar24 + uVar16;
    if (puVar24 != puVar2) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar24) break;
        param_1 = param_1 + iVar11;
        local_20 = local_20 + iVar8;
        local_2c = local_2c + iVar9;
        puVar24 = puVar24 + 1;
        local_28 = local_28 + iVar10;
        uVar16 = uVar16 - 1;
        puVar25 = puVar25 + 1;
      } while (puVar24 != puVar2);
      if (puVar24 != puVar2) {
        iVar9 = iVar9 * 8;
        puVar1 = puVar25 + (uVar16 & 0xfffffff8);
        iVar10 = iVar10 * 8;
        iVar8 = iVar8 * 8;
        bVar15 = (byte)uVar6;
        iVar20 = local_20 / (local_28 >> 9) << 0x12;
        iVar26 = local_2c / (local_28 >> 9) << 0x12;
        while( true ) {
          uVar7 = (ushort)((uint)param_1 >> 0x10);
          if (puVar25 == puVar1) break;
          local_20 = local_20 + iVar8;
          local_2c = local_2c + iVar9;
          local_28 = local_28 + iVar10;
          iVar12 = (local_20 / (local_28 >> 9)) * 0x40000;
          iVar13 = (local_2c / (local_28 >> 9)) * 0x40000;
          iVar14 = iVar12 - iVar20 >> 3;
          iVar17 = iVar13 - iVar26 >> 3;
          if (uVar7 < *puVar24) {
            uVar21 = *puVar25;
            uVar19 = *(uint *)((iVar4 * 4 & iVar20 >> 0x12 |
                               (iVar26 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
            uVar18 = ((int)((uVar19 >> 0x10) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar23 = ((int)((uVar19 >> 8 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_8 = ((int)((uVar19 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)local_8) {
              local_8 = 0xff;
            }
            *puVar25 = (((uVar21 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                       (uVar21 >> 8 & 0xff) + (uVar23 & 0xffff) >> 1) << 8 |
                       (uVar21 & 0xff) + (local_8 & 0xffff) >> 1;
            *puVar24 = uVar7;
          }
          uVar7 = (ushort)((uint)(param_1 + iVar11) >> 0x10);
          if (uVar7 < puVar24[1]) {
            uVar21 = *(uint *)((iVar4 * 4 & iVar20 + iVar14 >> 0x12 |
                               (iVar26 + iVar17 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
            uVar19 = puVar25[1];
            uVar18 = ((int)((uVar21 >> 0x10) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar23 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_8 = ((int)((uVar21 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)local_8) {
              local_8 = 0xff;
            }
            puVar25[1] = (((uVar19 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) + (uVar23 & 0xffff) >> 1) << 8 |
                         (uVar19 & 0xff) + (local_8 & 0xffff) >> 1;
            puVar24[1] = uVar7;
          }
          iVar22 = iVar20 + iVar14 + iVar14;
          iVar20 = param_1 + iVar11 + iVar11;
          iVar26 = iVar26 + iVar17 + iVar17;
          uVar7 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar7 < puVar24[2]) {
            uVar21 = *(uint *)((iVar4 * 4 & iVar22 >> 0x12 |
                               (iVar26 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
            uVar19 = puVar25[2];
            uVar18 = ((int)((uVar21 >> 0x10) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar23 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_8 = ((int)((uVar21 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)local_8) {
              local_8 = 0xff;
            }
            puVar25[2] = (((uVar19 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) + (uVar23 & 0xffff) >> 1) << 8 |
                         (uVar19 & 0xff) + (local_8 & 0xffff) >> 1;
            puVar24[2] = uVar7;
          }
          iVar22 = iVar22 + iVar14;
          iVar20 = iVar20 + iVar11;
          iVar26 = iVar26 + iVar17;
          uVar7 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar7 < puVar24[3]) {
            uVar21 = *(uint *)((iVar4 * 4 & iVar22 >> 0x12 |
                               (iVar26 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
            uVar19 = puVar25[3];
            uVar18 = ((int)((uVar21 >> 0x10) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar23 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_8 = ((int)((uVar21 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)local_8) {
              local_8 = 0xff;
            }
            puVar25[3] = (((uVar19 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) + (uVar23 & 0xffff) >> 1) << 8 |
                         (uVar19 & 0xff) + (local_8 & 0xffff) >> 1;
            puVar24[3] = uVar7;
          }
          iVar22 = iVar22 + iVar14;
          iVar20 = iVar20 + iVar11;
          iVar26 = iVar26 + iVar17;
          uVar7 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar7 < puVar24[4]) {
            uVar21 = *(uint *)((iVar4 * 4 & iVar22 >> 0x12 |
                               (iVar26 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
            uVar19 = puVar25[4];
            uVar18 = ((int)((uVar21 >> 0x10) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar23 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_8 = ((int)((uVar21 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)local_8) {
              local_8 = 0xff;
            }
            puVar25[4] = (((uVar19 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) + (uVar23 & 0xffff) >> 1) << 8 |
                         (uVar19 & 0xff) + (local_8 & 0xffff) >> 1;
            puVar24[4] = uVar7;
          }
          iVar22 = iVar22 + iVar14;
          iVar20 = iVar20 + iVar11;
          iVar26 = iVar26 + iVar17;
          uVar7 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar7 < puVar24[5]) {
            uVar21 = *(uint *)((iVar4 * 4 & iVar22 >> 0x12 |
                               (iVar26 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
            uVar19 = puVar25[5];
            uVar18 = ((int)((uVar21 >> 0x10) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar23 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_8 = ((int)((uVar21 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)local_8) {
              local_8 = 0xff;
            }
            puVar25[5] = (((uVar19 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) + (uVar23 & 0xffff) >> 1) << 8 |
                         (uVar19 & 0xff) + (local_8 & 0xffff) >> 1;
            puVar24[5] = uVar7;
          }
          iVar22 = iVar22 + iVar14;
          iVar20 = iVar20 + iVar11;
          iVar26 = iVar26 + iVar17;
          uVar7 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar7 < puVar24[6]) {
            uVar21 = *(uint *)((iVar4 * 4 & iVar22 >> 0x12 |
                               (iVar26 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
            uVar19 = puVar25[6];
            uVar18 = ((int)((uVar21 >> 0x10) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar23 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            local_8 = ((int)((uVar21 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)local_8) {
              local_8 = 0xff;
            }
            puVar25[6] = (((uVar19 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                         (uVar19 >> 8 & 0xff) + (uVar23 & 0xffff) >> 1) << 8 |
                         (uVar19 & 0xff) + (local_8 & 0xffff) >> 1;
            puVar24[6] = uVar7;
          }
          iVar20 = iVar20 + iVar11;
          uVar7 = (ushort)((uint)iVar20 >> 0x10);
          if (uVar7 < puVar24[7]) {
            uVar21 = puVar25[7];
            uVar19 = *(uint *)((iVar4 * 4 & iVar22 + iVar14 >> 0x12 |
                               (iVar26 + iVar17 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
            uVar18 = ((int)((uVar19 >> 0x10) * local_4c) >> 8) + local_40;
            if (0xff < (ushort)uVar18) {
              uVar18 = 0xff;
            }
            uVar23 = ((int)((uVar19 >> 8 & 0xff) * local_48) >> 8) + local_3c;
            if (0xff < (ushort)uVar23) {
              uVar23 = 0xff;
            }
            uVar19 = ((int)((uVar19 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            puVar25[7] = (((uVar21 >> 0x10) + (uVar18 & 0xffff) >> 1) << 8 |
                         (uVar21 >> 8 & 0xff) + (uVar23 & 0xffff) >> 1) << 8 |
                         (uVar21 & 0xff) + (uVar19 & 0xffff) >> 1;
            puVar24[7] = uVar7;
          }
          puVar25 = puVar25 + 8;
          param_1 = iVar20 + iVar11;
          puVar24 = puVar24 + 8;
          iVar20 = iVar12;
          iVar26 = iVar13;
        }
        uVar16 = uVar16 & 7;
        if (uVar16 != 0) {
          iVar10 = (int)(local_28 + (iVar10 >> 3) * uVar16) >> 9;
          iVar8 = (((int)((iVar8 >> 3) * uVar16 + local_20) / iVar10) * 0x40000 - iVar20) /
                  (int)uVar16;
          iVar9 = (((int)((iVar9 >> 3) * uVar16 + local_2c) / iVar10) * 0x40000 - iVar26) /
                  (int)uVar16;
          switch(uVar16) {
          case 7:
            if (uVar7 < *puVar24) {
              uVar16 = *puVar25;
              uVar21 = *(uint *)((iVar4 * 4 & iVar20 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
              uVar19 = ((int)((uVar21 >> 0x10) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              uVar18 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              uVar21 = ((int)((uVar21 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)uVar21) {
                uVar21 = 0xff;
              }
              *puVar25 = (((uVar16 >> 0x10) + (uVar19 & 0xffff) >> 1) << 8 |
                         (uVar16 >> 8 & 0xff) + (uVar18 & 0xffff) >> 1) << 8 |
                         (uVar16 & 0xff) + (uVar21 & 0xffff) >> 1;
              *puVar24 = uVar7;
            }
            param_1 = param_1 + iVar11;
            iVar20 = iVar8 + iVar20;
            puVar24 = puVar24 + 1;
            iVar26 = iVar9 + iVar26;
            puVar25 = puVar25 + 1;
          case 6:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar24) {
              uVar16 = *puVar25;
              uVar21 = *(uint *)((iVar4 * 4 & iVar20 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
              uVar19 = ((int)((uVar21 >> 0x10) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              uVar18 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              local_10 = ((int)((uVar21 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              *puVar25 = (((uVar16 >> 0x10) + (uVar19 & 0xffff) >> 1) << 8 |
                         (uVar16 >> 8 & 0xff) + (uVar18 & 0xffff) >> 1) << 8 |
                         (uVar16 & 0xff) + (local_10 & 0xffff) >> 1;
              *puVar24 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar24 = puVar24 + 1;
            iVar20 = iVar20 + iVar8;
            iVar26 = iVar26 + iVar9;
            puVar25 = puVar25 + 1;
          case 5:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar24) {
              uVar16 = *puVar25;
              uVar21 = *(uint *)((iVar4 * 4 & iVar20 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
              uVar19 = ((int)((uVar21 >> 0x10) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              uVar18 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              local_10 = ((int)((uVar21 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              *puVar25 = (((uVar16 >> 0x10) + (uVar19 & 0xffff) >> 1) << 8 |
                         (uVar16 >> 8 & 0xff) + (uVar18 & 0xffff) >> 1) << 8 |
                         (uVar16 & 0xff) + (local_10 & 0xffff) >> 1;
              *puVar24 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar24 = puVar24 + 1;
            iVar20 = iVar20 + iVar8;
            iVar26 = iVar26 + iVar9;
            puVar25 = puVar25 + 1;
          case 4:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar24) {
              uVar16 = *puVar25;
              uVar21 = *(uint *)((iVar4 * 4 & iVar20 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
              uVar19 = ((int)((uVar21 >> 0x10) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              uVar18 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              local_10 = ((int)((uVar21 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              *puVar25 = (((uVar16 >> 0x10) + (uVar19 & 0xffff) >> 1) << 8 |
                         (uVar16 >> 8 & 0xff) + (uVar18 & 0xffff) >> 1) << 8 |
                         (uVar16 & 0xff) + (local_10 & 0xffff) >> 1;
              *puVar24 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar24 = puVar24 + 1;
            iVar20 = iVar20 + iVar8;
            iVar26 = iVar26 + iVar9;
            puVar25 = puVar25 + 1;
          case 3:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar24) {
              uVar16 = *puVar25;
              uVar21 = *(uint *)((iVar4 * 4 & iVar20 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
              uVar19 = ((int)((uVar21 >> 0x10) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              uVar18 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              local_10 = ((int)((uVar21 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              *puVar25 = (((uVar16 >> 0x10) + (uVar19 & 0xffff) >> 1) << 8 |
                         (uVar16 >> 8 & 0xff) + (uVar18 & 0xffff) >> 1) << 8 |
                         (uVar16 & 0xff) + (local_10 & 0xffff) >> 1;
              *puVar24 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar24 = puVar24 + 1;
            iVar20 = iVar20 + iVar8;
            iVar26 = iVar26 + iVar9;
            puVar25 = puVar25 + 1;
          case 2:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar24) {
              uVar16 = *puVar25;
              uVar21 = *(uint *)((iVar4 * 4 & iVar20 >> 0x12 |
                                 (iVar26 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
              uVar19 = ((int)((uVar21 >> 0x10) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              uVar18 = ((int)((uVar21 >> 8 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)uVar18) {
                uVar18 = 0xff;
              }
              local_10 = ((int)((uVar21 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)local_10) {
                local_10 = 0xff;
              }
              *puVar25 = (((uVar16 >> 0x10) + (uVar19 & 0xffff) >> 1) << 8 |
                         (uVar16 >> 8 & 0xff) + (uVar18 & 0xffff) >> 1) << 8 |
                         (uVar16 & 0xff) + (local_10 & 0xffff) >> 1;
              *puVar24 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar24 = puVar24 + 1;
            iVar20 = iVar20 + iVar8;
            iVar26 = iVar26 + iVar9;
            puVar25 = puVar25 + 1;
          case 1:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar24) {
              uVar16 = *puVar25;
              uVar5 = *(uint *)((iVar4 * 4 & iVar20 >> 0x12 |
                                (iVar26 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
              local_40 = ((int)((uVar5 >> 0x10) * local_4c) >> 8) + local_40;
              if (0xff < (ushort)local_40) {
                local_40 = 0xff;
              }
              local_3c = ((int)((uVar5 >> 8 & 0xff) * local_48) >> 8) + local_3c;
              if (0xff < (ushort)local_3c) {
                local_3c = 0xff;
              }
              local_38 = ((int)((uVar5 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)local_38) {
                local_38 = 0xff;
              }
              *puVar25 = (((uVar16 >> 0x10) + (local_40 & 0xffff) >> 1) << 8 |
                         (uVar16 >> 8 & 0xff) + (local_3c & 0xffff) >> 1) << 8 |
                         (uVar16 & 0xff) + (local_38 & 0xffff) >> 1;
              *puVar24 = uVar7;
            }
          }
        }
      }
    }
  }
  return;
}


