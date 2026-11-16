
/* ==== FUN_00703a70 @ 00703a70 ==== 
 * signature: undefined __thiscall FUN_00703a70(void * this, int param_1, int param_2)
 * body: 00703a70-00704c0b
 */

void __thiscall FUN_00703a70(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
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
  uint uVar20;
  int iVar21;
  ushort *puVar22;
  uint *puVar23;
  int iVar24;
  int iVar25;
  longlong lVar26;
  uint local_60;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_28;
  int local_24;
  int local_1c;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar26 = __ftol();
  iVar21 = (int)lVar26;
  lVar26 = __ftol();
  uVar17 = (int)lVar26 - iVar21;
  if (uVar17 != 0) {
    local_48 = (uint)*(ushort *)((int)this + 0x28);
    local_60 = (uint)*(ushort *)((int)this + 0x2a);
    local_44 = (uint)*(ushort *)((int)this + 0x2c);
    local_40 = (uint)*(ushort *)((int)this + 0x2e);
    local_3c = (uint)*(ushort *)((int)this + 0x30);
    local_38 = (uint)*(ushort *)((int)this + 0x32);
    puVar23 = (uint *)(*(int *)this + iVar21 * 4);
    local_28 = *(int *)(param_1 + 0x1c);
    local_1c = *(int *)(param_1 + 0x18);
    local_24 = *(int *)(param_1 + 0x20);
    param_1 = *(int *)(param_1 + 0x24);
    iVar8 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar17;
    iVar9 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar17;
    iVar10 = (*(int *)(param_2 + 0x20) - local_24) / (int)uVar17;
    iVar11 = (*(int *)(param_2 + 0x24) - param_1) / (int)uVar17;
    puVar22 = (ushort *)(*(int *)((int)this + 0x10) + iVar21 * 2);
    puVar1 = puVar22 + uVar17;
    if (puVar22 != puVar1) {
      do {
        if ((ushort)((uint)param_1 >> 0x10) < *puVar22) break;
        param_1 = param_1 + iVar11;
        local_1c = local_1c + iVar8;
        local_28 = local_28 + iVar9;
        puVar22 = puVar22 + 1;
        local_24 = local_24 + iVar10;
        uVar17 = uVar17 - 1;
        puVar23 = puVar23 + 1;
      } while (puVar22 != puVar1);
      if (puVar22 != puVar1) {
        iVar9 = iVar9 * 8;
        puVar2 = puVar23 + (uVar17 & 0xfffffff8);
        iVar10 = iVar10 * 8;
        iVar8 = iVar8 * 8;
        bVar16 = (byte)uVar6;
        iVar21 = local_1c / (local_24 >> 9) << 0x12;
        iVar24 = local_28 / (local_24 >> 9) << 0x12;
        while( true ) {
          uVar7 = (ushort)((uint)param_1 >> 0x10);
          if (puVar23 == puVar2) break;
          local_1c = local_1c + iVar8;
          local_28 = local_28 + iVar9;
          local_24 = local_24 + iVar10;
          iVar12 = (local_1c / (local_24 >> 9)) * 0x40000;
          iVar13 = (local_28 / (local_24 >> 9)) * 0x40000;
          iVar14 = iVar12 - iVar21 >> 3;
          iVar18 = iVar13 - iVar24 >> 3;
          if (uVar7 < *puVar22) {
            uVar15 = *(uint *)((iVar4 * 4 & iVar21 >> 0x12 |
                               (iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar19 = ((int)((uVar15 >> 0x10) * local_48) >> 8) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar20 = ((int)((uVar15 >> 8 & 0xff) * local_60) >> 8) + local_3c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar15 = ((int)((uVar15 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            *puVar23 = ((uVar19 & 0xffff) << 8 | uVar20 & 0xffff) << 8 | uVar15 & 0xffff;
            *puVar22 = uVar7;
          }
          uVar7 = (ushort)((uint)(param_1 + iVar11) >> 0x10);
          if (uVar7 < puVar22[1]) {
            uVar15 = *(uint *)((iVar4 * 4 & iVar21 + iVar14 >> 0x12 |
                               (iVar24 + iVar18 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar19 = ((int)((uVar15 >> 0x10) * local_48) >> 8) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar20 = ((int)((uVar15 >> 8 & 0xff) * local_60) >> 8) + local_3c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar15 = ((int)((uVar15 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            puVar23[1] = ((uVar19 & 0xffff) << 8 | uVar20 & 0xffff) << 8 | uVar15 & 0xffff;
            puVar22[1] = uVar7;
          }
          iVar25 = iVar21 + iVar14 + iVar14;
          iVar21 = param_1 + iVar11 + iVar11;
          iVar24 = iVar24 + iVar18 + iVar18;
          uVar7 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar7 < puVar22[2]) {
            uVar15 = *(uint *)((iVar4 * 4 & iVar25 >> 0x12 |
                               (iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar19 = ((int)((uVar15 >> 0x10) * local_48) >> 8) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar20 = ((int)((uVar15 >> 8 & 0xff) * local_60) >> 8) + local_3c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar15 = ((int)((uVar15 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            puVar23[2] = ((uVar19 & 0xffff) << 8 | uVar20 & 0xffff) << 8 | uVar15 & 0xffff;
            puVar22[2] = uVar7;
          }
          iVar25 = iVar25 + iVar14;
          iVar21 = iVar21 + iVar11;
          iVar24 = iVar24 + iVar18;
          uVar7 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar7 < puVar22[3]) {
            uVar15 = *(uint *)((iVar4 * 4 & iVar25 >> 0x12 |
                               (iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar19 = ((int)((uVar15 >> 0x10) * local_48) >> 8) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar20 = ((int)((uVar15 >> 8 & 0xff) * local_60) >> 8) + local_3c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar15 = ((int)((uVar15 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            puVar23[3] = ((uVar19 & 0xffff) << 8 | uVar20 & 0xffff) << 8 | uVar15 & 0xffff;
            puVar22[3] = uVar7;
          }
          iVar25 = iVar25 + iVar14;
          iVar21 = iVar21 + iVar11;
          iVar24 = iVar24 + iVar18;
          uVar7 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar7 < puVar22[4]) {
            uVar15 = *(uint *)((iVar4 * 4 & iVar25 >> 0x12 |
                               (iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar19 = ((int)((uVar15 >> 0x10) * local_48) >> 8) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar20 = ((int)((uVar15 >> 8 & 0xff) * local_60) >> 8) + local_3c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar15 = ((int)((uVar15 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            puVar23[4] = ((uVar19 & 0xffff) << 8 | uVar20 & 0xffff) << 8 | uVar15 & 0xffff;
            puVar22[4] = uVar7;
          }
          iVar25 = iVar25 + iVar14;
          iVar21 = iVar21 + iVar11;
          iVar24 = iVar24 + iVar18;
          uVar7 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar7 < puVar22[5]) {
            uVar15 = *(uint *)((iVar4 * 4 & iVar25 >> 0x12 |
                               (iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar19 = ((int)((uVar15 >> 0x10) * local_48) >> 8) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar20 = ((int)((uVar15 >> 8 & 0xff) * local_60) >> 8) + local_3c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar15 = ((int)((uVar15 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            puVar23[5] = ((uVar19 & 0xffff) << 8 | uVar20 & 0xffff) << 8 | uVar15 & 0xffff;
            puVar22[5] = uVar7;
          }
          iVar25 = iVar25 + iVar14;
          iVar21 = iVar21 + iVar11;
          iVar24 = iVar24 + iVar18;
          uVar7 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar7 < puVar22[6]) {
            uVar15 = *(uint *)((iVar4 * 4 & iVar25 >> 0x12 |
                               (iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar19 = ((int)((uVar15 >> 0x10) * local_48) >> 8) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar20 = ((int)((uVar15 >> 8 & 0xff) * local_60) >> 8) + local_3c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar15 = ((int)((uVar15 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            puVar23[6] = ((uVar19 & 0xffff) << 8 | uVar20 & 0xffff) << 8 | uVar15 & 0xffff;
            puVar22[6] = uVar7;
          }
          iVar21 = iVar21 + iVar11;
          uVar7 = (ushort)((uint)iVar21 >> 0x10);
          if (uVar7 < puVar22[7]) {
            uVar15 = *(uint *)((iVar4 * 4 & iVar25 + iVar14 >> 0x12 |
                               (iVar24 + iVar18 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
            uVar19 = ((int)((uVar15 >> 0x10) * local_48) >> 8) + local_40;
            if (0xff < (ushort)uVar19) {
              uVar19 = 0xff;
            }
            uVar20 = ((int)((uVar15 >> 8 & 0xff) * local_60) >> 8) + local_3c;
            if (0xff < (ushort)uVar20) {
              uVar20 = 0xff;
            }
            uVar15 = ((int)((uVar15 & 0xff) * local_44) >> 8) + local_38;
            if (0xff < (ushort)uVar15) {
              uVar15 = 0xff;
            }
            puVar23[7] = ((uVar19 & 0xffff) << 8 | uVar20 & 0xffff) << 8 | uVar15 & 0xffff;
            puVar22[7] = uVar7;
          }
          puVar23 = puVar23 + 8;
          param_1 = iVar21 + iVar11;
          puVar22 = puVar22 + 8;
          iVar21 = iVar12;
          iVar24 = iVar13;
        }
        uVar17 = uVar17 & 7;
        if (uVar17 != 0) {
          iVar10 = (int)(local_24 + (iVar10 >> 3) * uVar17) >> 9;
          iVar8 = (((int)((iVar8 >> 3) * uVar17 + local_1c) / iVar10) * 0x40000 - iVar21) /
                  (int)uVar17;
          iVar9 = (((int)((iVar9 >> 3) * uVar17 + local_28) / iVar10) * 0x40000 - iVar24) /
                  (int)uVar17;
          switch(uVar17) {
          case 7:
            if (uVar7 < *puVar22) {
              uVar17 = *(uint *)((iVar21 >> 0x12 & iVar4 * 4 |
                                 (iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              uVar15 = ((int)((uVar17 >> 0x10) * local_48) >> 8) + local_40;
              if (0xff < (ushort)uVar15) {
                uVar15 = 0xff;
              }
              uVar19 = ((int)((uVar17 >> 8 & 0xff) * local_60) >> 8) + local_3c;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              uVar17 = ((int)((uVar17 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              *puVar23 = ((uVar15 & 0xffff) << 8 | uVar19 & 0xffff) << 8 | uVar17 & 0xffff;
              *puVar22 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar22 = puVar22 + 1;
            puVar23 = puVar23 + 1;
            iVar21 = iVar8 + iVar21;
            iVar24 = iVar9 + iVar24;
          case 6:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar22) {
              uVar17 = *(uint *)((iVar4 * 4 & iVar21 >> 0x12 |
                                 (iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              uVar15 = ((int)((uVar17 >> 0x10) * local_48) >> 8) + local_40;
              if (0xff < (ushort)uVar15) {
                uVar15 = 0xff;
              }
              uVar19 = ((int)((uVar17 >> 8 & 0xff) * local_60) >> 8) + local_3c;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              uVar17 = ((int)((uVar17 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              *puVar23 = ((uVar15 & 0xffff) << 8 | uVar19 & 0xffff) << 8 | uVar17 & 0xffff;
              *puVar22 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar22 = puVar22 + 1;
            iVar21 = iVar21 + iVar8;
            iVar24 = iVar24 + iVar9;
            puVar23 = puVar23 + 1;
          case 5:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar22) {
              uVar17 = *(uint *)((iVar4 * 4 & iVar21 >> 0x12 |
                                 (iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              uVar15 = ((int)((uVar17 >> 0x10) * local_48) >> 8) + local_40;
              if (0xff < (ushort)uVar15) {
                uVar15 = 0xff;
              }
              uVar19 = ((int)((uVar17 >> 8 & 0xff) * local_60) >> 8) + local_3c;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              uVar17 = ((int)((uVar17 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              *puVar23 = ((uVar15 & 0xffff) << 8 | uVar19 & 0xffff) << 8 | uVar17 & 0xffff;
              *puVar22 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar22 = puVar22 + 1;
            iVar21 = iVar21 + iVar8;
            iVar24 = iVar24 + iVar9;
            puVar23 = puVar23 + 1;
          case 4:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar22) {
              uVar17 = *(uint *)((iVar4 * 4 & iVar21 >> 0x12 |
                                 (iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              uVar15 = ((int)((uVar17 >> 0x10) * local_48) >> 8) + local_40;
              if (0xff < (ushort)uVar15) {
                uVar15 = 0xff;
              }
              uVar19 = ((int)((uVar17 >> 8 & 0xff) * local_60) >> 8) + local_3c;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              uVar17 = ((int)((uVar17 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              *puVar23 = ((uVar15 & 0xffff) << 8 | uVar19 & 0xffff) << 8 | uVar17 & 0xffff;
              *puVar22 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar22 = puVar22 + 1;
            iVar21 = iVar21 + iVar8;
            iVar24 = iVar24 + iVar9;
            puVar23 = puVar23 + 1;
          case 3:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar22) {
              uVar17 = *(uint *)((iVar4 * 4 & iVar21 >> 0x12 |
                                 (iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              uVar15 = ((int)((uVar17 >> 0x10) * local_48) >> 8) + local_40;
              if (0xff < (ushort)uVar15) {
                uVar15 = 0xff;
              }
              uVar19 = ((int)((uVar17 >> 8 & 0xff) * local_60) >> 8) + local_3c;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              uVar17 = ((int)((uVar17 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              *puVar23 = ((uVar15 & 0xffff) << 8 | uVar19 & 0xffff) << 8 | uVar17 & 0xffff;
              *puVar22 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar22 = puVar22 + 1;
            iVar21 = iVar21 + iVar8;
            iVar24 = iVar24 + iVar9;
            puVar23 = puVar23 + 1;
          case 2:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar22) {
              uVar17 = *(uint *)((iVar4 * 4 & iVar21 >> 0x12 |
                                 (iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              uVar15 = ((int)((uVar17 >> 0x10) * local_48) >> 8) + local_40;
              if (0xff < (ushort)uVar15) {
                uVar15 = 0xff;
              }
              uVar19 = ((int)((uVar17 >> 8 & 0xff) * local_60) >> 8) + local_3c;
              if (0xff < (ushort)uVar19) {
                uVar19 = 0xff;
              }
              uVar17 = ((int)((uVar17 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)uVar17) {
                uVar17 = 0xff;
              }
              *puVar23 = ((uVar15 & 0xffff) << 8 | uVar19 & 0xffff) << 8 | uVar17 & 0xffff;
              *puVar22 = uVar7;
            }
            param_1 = param_1 + iVar11;
            puVar22 = puVar22 + 1;
            iVar21 = iVar21 + iVar8;
            iVar24 = iVar24 + iVar9;
            puVar23 = puVar23 + 1;
          case 1:
            uVar7 = (ushort)((uint)param_1 >> 0x10);
            if (uVar7 < *puVar22) {
              uVar5 = *(uint *)((iVar4 * 4 & iVar21 >> 0x12 |
                                (iVar24 >> 0x14 & uVar5) << (bVar16 & 0x1f)) + iVar3);
              local_40 = ((int)((uVar5 >> 0x10) * local_48) >> 8) + local_40;
              if (0xff < (ushort)local_40) {
                local_40 = 0xff;
              }
              local_3c = ((int)((uVar5 >> 8 & 0xff) * local_60) >> 8) + local_3c;
              if (0xff < (ushort)local_3c) {
                local_3c = 0xff;
              }
              local_38 = ((int)((uVar5 & 0xff) * local_44) >> 8) + local_38;
              if (0xff < (ushort)local_38) {
                local_38 = 0xff;
              }
              *puVar23 = ((local_40 & 0xffff) << 8 | local_3c & 0xffff) << 8 | local_38 & 0xffff;
              *puVar22 = uVar7;
            }
          }
        }
      }
    }
  }
  return;
}


