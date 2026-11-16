
/* ==== FUN_007c7bf0 @ 007c7bf0 ==== 
 * signature: undefined __thiscall FUN_007c7bf0(void * this, int param_1, int param_2)
 * body: 007c7bf0-007c9cfd
 */

void __thiscall FUN_007c7bf0(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint *puVar32;
  int iVar33;
  uint uVar34;
  longlong lVar35;
  longlong lVar36;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  uint local_7c;
  int local_78;
  int local_74;
  uint local_58;
  uint local_50;
  uint local_48;
  
  iVar28 = *(int *)((int)this + 0x10);
  iVar2 = *(int *)((int)this + 0x14);
  uVar24 = *(uint *)((int)this + 0x18);
  uVar3 = *(undefined4 *)((int)this + 0x1c);
  lVar35 = __ftol();
  lVar36 = __ftol();
  uVar20 = (int)lVar36 - (int)lVar35;
  if (uVar20 != 0) {
    local_80 = *(int *)(param_1 + 0x28);
    uVar34 = *(uint *)((int)this + 0xc);
    iVar33 = *(int *)(param_1 + 0x24);
    local_88 = *(int *)(param_1 + 0x30);
    local_8c = *(int *)(param_1 + 0x38);
    local_84 = *(int *)(param_1 + 0x2c);
    local_90 = *(int *)(param_1 + 0x34);
    iVar4 = (*(int *)(param_2 + 0x24) - iVar33) / (int)uVar20;
    iVar5 = (*(int *)(param_2 + 0x28) - local_80) / (int)uVar20;
    iVar6 = (*(int *)(param_2 + 0x2c) - local_84) / (int)uVar20;
    iVar7 = (*(int *)(param_2 + 0x30) - local_88) / (int)uVar20;
    iVar8 = (*(int *)(param_2 + 0x34) - local_90) / (int)uVar20;
    uVar29 = (uint)*(ushort *)((int)this + 0x24);
    iVar9 = (*(int *)(param_2 + 0x38) - local_8c) / (int)uVar20;
    local_50 = (uint)*(ushort *)((int)this + 0x20);
    local_48 = (uint)*(ushort *)((int)this + 0x26);
    local_58 = (uint)*(ushort *)((int)this + 0x22);
    puVar32 = (uint *)(*(int *)this + (int)lVar35 * 4);
    iVar25 = *(int *)(param_1 + 0x1c);
    iVar13 = *(int *)(param_1 + 0x18);
    iVar21 = *(int *)(param_1 + 0x20);
    iVar10 = ((*(int *)(param_2 + 0x18) - iVar13) / (int)uVar20) * 8;
    iVar11 = ((*(int *)(param_2 + 0x1c) - iVar25) / (int)uVar20) * 8;
    iVar12 = ((*(int *)(param_2 + 0x20) - iVar21) / (int)uVar20) * 8;
    puVar1 = puVar32 + (uVar20 & 0xfffffff8);
    bVar19 = (byte)uVar3;
    local_74 = iVar13 / (iVar21 >> 9) << 0x12;
    local_78 = iVar25 / (iVar21 >> 9) << 0x12;
    while( true ) {
      if (puVar32 == puVar1) break;
      iVar25 = iVar25 + iVar11;
      iVar13 = iVar13 + iVar10;
      iVar21 = iVar21 + iVar12;
      iVar14 = (iVar13 / (iVar21 >> 9)) * 0x40000;
      iVar15 = (iVar25 / (iVar21 >> 9)) * 0x40000;
      iVar16 = iVar14 - local_74 >> 3;
      iVar17 = iVar15 - local_78 >> 3;
      uVar22 = *(uint *)((local_74 >> 0x12 & iVar2 << 2 |
                         (local_78 >> 0x14 & uVar24) << (bVar19 & 0x1f)) + iVar28);
      if (uVar22 != uVar34) {
        uVar23 = *puVar32;
        uVar18 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar26 = ((int)((local_80 >> 0x10 & 0xffffU) * (uVar22 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        uVar22 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar22 & 0xff)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        iVar30 = 0x100 - local_50;
        *puVar32 = (((uVar23 >> 0x10) +
                     ((int)((uVar18 & 0xffff) * iVar30 + local_58 * local_50) >> 8 & 0xffffU) >> 1)
                    << 8 | (uVar23 >> 8 & 0xff) +
                           ((int)((uVar26 & 0xffff) * iVar30 + uVar29 * local_50) >> 8 & 0xffffU) >>
                           1) << 8 |
                   (uVar23 & 0xff) +
                   ((int)((uVar22 & 0xffff) * iVar30 + local_48 * local_50) >> 8 & 0xffffU) >> 1;
      }
      uVar22 = *(uint *)((local_74 + iVar16 >> 0x12 & iVar2 << 2 |
                         (local_78 + iVar17 >> 0x14 & uVar24) << (bVar19 & 0x1f)) + iVar28);
      if (uVar22 != uVar34) {
        uVar23 = puVar32[1];
        uVar18 = ((int)((iVar33 + iVar4 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) +
                 (local_88 + iVar7 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar26 = ((int)((local_80 + iVar5 >> 0x10 & 0xffffU) * (uVar22 >> 8 & 0xff)) >> 8) +
                 (local_90 + iVar8 >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        uVar22 = ((int)((local_84 + iVar6 >> 0x10 & 0xffffU) * (uVar22 & 0xff)) >> 8) +
                 (local_8c + iVar9 >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        iVar30 = 0x100 - local_50;
        puVar32[1] = (((uVar23 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar30 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar23 >> 8 & 0xff) +
                               ((int)((uVar26 & 0xffff) * iVar30 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar23 & 0xff) +
                     ((int)((uVar22 & 0xffff) * iVar30 + local_48 * local_50) >> 8 & 0xffffU) >> 1;
      }
      local_80 = local_80 + iVar5 + iVar5;
      iVar33 = iVar33 + iVar4 + iVar4;
      local_84 = local_84 + iVar6 + iVar6;
      local_88 = local_88 + iVar7 + iVar7;
      local_90 = local_90 + iVar8 + iVar8;
      local_8c = local_8c + iVar9 + iVar9;
      iVar27 = local_74 + iVar16 + iVar16;
      iVar30 = local_78 + iVar17 + iVar17;
      uVar22 = *(uint *)((iVar27 >> 0x12 & iVar2 << 2 | (iVar30 >> 0x14 & uVar24) << (bVar19 & 0x1f)
                         ) + iVar28);
      if (uVar22 != uVar34) {
        uVar23 = puVar32[2];
        uVar18 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar26 = ((int)((local_80 >> 0x10 & 0xffffU) * (uVar22 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        uVar22 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar22 & 0xff)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        iVar31 = 0x100 - local_50;
        puVar32[2] = (((uVar23 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar31 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar23 >> 8 & 0xff) +
                               ((int)((uVar26 & 0xffff) * iVar31 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar23 & 0xff) +
                     ((int)((uVar22 & 0xffff) * iVar31 + local_48 * local_50) >> 8 & 0xffffU) >> 1;
      }
      local_80 = local_80 + iVar5;
      iVar33 = iVar33 + iVar4;
      local_84 = local_84 + iVar6;
      local_88 = local_88 + iVar7;
      local_90 = local_90 + iVar8;
      local_8c = local_8c + iVar9;
      iVar27 = iVar27 + iVar16;
      iVar30 = iVar30 + iVar17;
      uVar22 = *(uint *)((iVar27 >> 0x12 & iVar2 << 2 | (iVar30 >> 0x14 & uVar24) << (bVar19 & 0x1f)
                         ) + iVar28);
      if (uVar22 != uVar34) {
        uVar23 = puVar32[3];
        uVar18 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar26 = ((int)((local_80 >> 0x10 & 0xffffU) * (uVar22 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        uVar22 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar22 & 0xff)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        iVar31 = 0x100 - local_50;
        puVar32[3] = (((uVar23 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar31 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar23 >> 8 & 0xff) +
                               ((int)((uVar26 & 0xffff) * iVar31 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar23 & 0xff) +
                     ((int)((uVar22 & 0xffff) * iVar31 + local_48 * local_50) >> 8 & 0xffffU) >> 1;
      }
      local_80 = local_80 + iVar5;
      iVar33 = iVar33 + iVar4;
      local_84 = local_84 + iVar6;
      local_88 = local_88 + iVar7;
      local_90 = local_90 + iVar8;
      local_8c = local_8c + iVar9;
      iVar27 = iVar27 + iVar16;
      iVar30 = iVar30 + iVar17;
      uVar22 = *(uint *)((iVar27 >> 0x12 & iVar2 << 2 | (iVar30 >> 0x14 & uVar24) << (bVar19 & 0x1f)
                         ) + iVar28);
      if (uVar22 != uVar34) {
        uVar23 = puVar32[4];
        uVar18 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar26 = ((int)((local_80 >> 0x10 & 0xffffU) * (uVar22 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        uVar22 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar22 & 0xff)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        iVar31 = 0x100 - local_50;
        puVar32[4] = (((uVar23 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar31 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar23 >> 8 & 0xff) +
                               ((int)((uVar26 & 0xffff) * iVar31 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar23 & 0xff) +
                     ((int)((uVar22 & 0xffff) * iVar31 + local_48 * local_50) >> 8 & 0xffffU) >> 1;
      }
      local_80 = local_80 + iVar5;
      iVar33 = iVar33 + iVar4;
      local_84 = local_84 + iVar6;
      local_88 = local_88 + iVar7;
      local_90 = local_90 + iVar8;
      local_8c = local_8c + iVar9;
      iVar27 = iVar27 + iVar16;
      iVar30 = iVar30 + iVar17;
      uVar22 = *(uint *)((iVar27 >> 0x12 & iVar2 << 2 | (iVar30 >> 0x14 & uVar24) << (bVar19 & 0x1f)
                         ) + iVar28);
      if (uVar22 != uVar34) {
        uVar23 = puVar32[5];
        uVar18 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar26 = ((int)((local_80 >> 0x10 & 0xffffU) * (uVar22 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        uVar22 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar22 & 0xff)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        iVar31 = 0x100 - local_50;
        puVar32[5] = (((uVar23 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar31 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar23 >> 8 & 0xff) +
                               ((int)((uVar26 & 0xffff) * iVar31 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar23 & 0xff) +
                     ((int)((uVar22 & 0xffff) * iVar31 + local_48 * local_50) >> 8 & 0xffffU) >> 1;
      }
      local_80 = local_80 + iVar5;
      iVar33 = iVar33 + iVar4;
      local_84 = local_84 + iVar6;
      local_88 = local_88 + iVar7;
      local_90 = local_90 + iVar8;
      local_8c = local_8c + iVar9;
      iVar27 = iVar27 + iVar16;
      iVar30 = iVar30 + iVar17;
      uVar22 = *(uint *)((iVar27 >> 0x12 & iVar2 << 2 | (iVar30 >> 0x14 & uVar24) << (bVar19 & 0x1f)
                         ) + iVar28);
      if (uVar22 != uVar34) {
        uVar23 = puVar32[6];
        uVar18 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar26 = ((int)((local_80 >> 0x10 & 0xffffU) * (uVar22 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        uVar22 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar22 & 0xff)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        iVar31 = 0x100 - local_50;
        puVar32[6] = (((uVar23 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar31 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar23 >> 8 & 0xff) +
                               ((int)((uVar26 & 0xffff) * iVar31 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar23 & 0xff) +
                     ((int)((uVar22 & 0xffff) * iVar31 + local_48 * local_50) >> 8 & 0xffffU) >> 1;
      }
      local_80 = local_80 + iVar5;
      iVar33 = iVar33 + iVar4;
      local_84 = local_84 + iVar6;
      local_88 = local_88 + iVar7;
      local_90 = local_90 + iVar8;
      local_8c = local_8c + iVar9;
      uVar22 = *(uint *)((iVar16 + iVar27 >> 0x12 & iVar2 * 4 |
                         (iVar17 + iVar30 >> 0x14 & uVar24) << (bVar19 & 0x1f)) + iVar28);
      if (uVar22 != uVar34) {
        uVar23 = puVar32[7];
        uVar18 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar22 >> 0x10)) >> 8) + (local_88 >> 0x10);
        if (0xff < (ushort)uVar18) {
          uVar18 = 0xff;
        }
        uVar26 = ((int)((local_80 >> 0x10 & 0xffffU) * (uVar22 >> 8 & 0xff)) >> 8) +
                 (local_90 >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        uVar22 = ((int)((local_84 >> 0x10 & 0xffffU) * (uVar22 & 0xff)) >> 8) + (local_8c >> 0x10);
        if (0xff < (ushort)uVar22) {
          uVar22 = 0xff;
        }
        iVar16 = 0x100 - local_50;
        puVar32[7] = (((uVar23 >> 0x10) +
                       ((int)((uVar18 & 0xffff) * iVar16 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar23 >> 8 & 0xff) +
                               ((int)((uVar26 & 0xffff) * iVar16 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar23 & 0xff) +
                     ((int)((uVar22 & 0xffff) * iVar16 + local_48 * local_50) >> 8 & 0xffffU) >> 1;
      }
      iVar33 = iVar33 + iVar4;
      local_80 = local_80 + iVar5;
      local_88 = local_88 + iVar7;
      local_84 = local_84 + iVar6;
      local_90 = local_90 + iVar8;
      puVar32 = puVar32 + 8;
      local_8c = local_8c + iVar9;
      local_74 = iVar14;
      local_78 = iVar15;
    }
    uVar20 = uVar20 & 7;
    if (uVar20 != 0) {
      iVar21 = (int)(iVar21 + (iVar12 >> 3) * uVar20) >> 9;
      iVar13 = (((int)((iVar10 >> 3) * uVar20 + iVar13) / iVar21) * 0x40000 - local_74) /
               (int)uVar20;
      iVar25 = (((int)((iVar11 >> 3) * uVar20 + iVar25) / iVar21) * 0x40000 - local_78) /
               (int)uVar20;
      switch(uVar20) {
      case 7:
        uVar20 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                           (local_78 >> 0x14 & uVar24) << (bVar19 & 0x1f)) + iVar28);
        if (uVar20 != uVar34) {
          uVar22 = *puVar32;
          uVar23 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar20 >> 0x10)) >> 8) + (local_88 >> 0x10);
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          uVar18 = ((int)((uVar20 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          local_7c = ((int)((uVar20 & 0xff) * (local_84 >> 0x10 & 0xffffU)) >> 8) +
                     (local_8c >> 0x10);
          if (0xff < (ushort)local_7c) {
            local_7c = 0xff;
          }
          iVar21 = 0x100 - local_50;
          *puVar32 = (((uVar22 >> 0x10) +
                       ((int)((uVar23 & 0xffff) * iVar21 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar22 >> 8 & 0xff) +
                               ((int)((uVar18 & 0xffff) * iVar21 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar22 & 0xff) +
                     ((int)((local_7c & 0xffff) * iVar21 + local_48 * local_50) >> 8 & 0xffffU) >> 1
          ;
        }
        local_80 = local_80 + iVar5;
        iVar33 = iVar33 + iVar4;
        local_84 = local_84 + iVar6;
        local_88 = local_88 + iVar7;
        local_90 = local_90 + iVar8;
        local_8c = local_8c + iVar9;
        local_74 = iVar13 + local_74;
        local_78 = iVar25 + local_78;
        puVar32 = puVar32 + 1;
      case 6:
        uVar20 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                           (local_78 >> 0x14 & uVar24) << (bVar19 & 0x1f)) + iVar28);
        if (uVar20 != uVar34) {
          uVar22 = *puVar32;
          uVar23 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar20 >> 0x10)) >> 8) + (local_88 >> 0x10);
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          uVar18 = ((int)((uVar20 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          local_7c = ((int)((uVar20 & 0xff) * (local_84 >> 0x10 & 0xffffU)) >> 8) +
                     (local_8c >> 0x10);
          if (0xff < (ushort)local_7c) {
            local_7c = 0xff;
          }
          iVar21 = 0x100 - local_50;
          *puVar32 = (((uVar22 >> 0x10) +
                       ((int)((uVar23 & 0xffff) * iVar21 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar22 >> 8 & 0xff) +
                               ((int)((uVar18 & 0xffff) * iVar21 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar22 & 0xff) +
                     ((int)((local_7c & 0xffff) * iVar21 + local_48 * local_50) >> 8 & 0xffffU) >> 1
          ;
        }
        iVar33 = iVar33 + iVar4;
        local_80 = local_80 + iVar5;
        local_88 = local_88 + iVar7;
        local_84 = local_84 + iVar6;
        local_90 = local_90 + iVar8;
        local_74 = local_74 + iVar13;
        local_8c = local_8c + iVar9;
        local_78 = local_78 + iVar25;
        puVar32 = puVar32 + 1;
      case 5:
        uVar20 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                           (local_78 >> 0x14 & uVar24) << (bVar19 & 0x1f)) + iVar28);
        if (uVar20 != uVar34) {
          uVar22 = *puVar32;
          uVar23 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar20 >> 0x10)) >> 8) + (local_88 >> 0x10);
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          uVar18 = ((int)((uVar20 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          local_7c = ((int)((uVar20 & 0xff) * (local_84 >> 0x10 & 0xffffU)) >> 8) +
                     (local_8c >> 0x10);
          if (0xff < (ushort)local_7c) {
            local_7c = 0xff;
          }
          iVar21 = 0x100 - local_50;
          *puVar32 = (((uVar22 >> 0x10) +
                       ((int)((uVar23 & 0xffff) * iVar21 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar22 >> 8 & 0xff) +
                               ((int)((uVar18 & 0xffff) * iVar21 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar22 & 0xff) +
                     ((int)((local_7c & 0xffff) * iVar21 + local_48 * local_50) >> 8 & 0xffffU) >> 1
          ;
        }
        iVar33 = iVar33 + iVar4;
        local_80 = local_80 + iVar5;
        local_88 = local_88 + iVar7;
        local_84 = local_84 + iVar6;
        local_90 = local_90 + iVar8;
        local_74 = local_74 + iVar13;
        local_8c = local_8c + iVar9;
        local_78 = local_78 + iVar25;
        puVar32 = puVar32 + 1;
      case 4:
        uVar20 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                           (local_78 >> 0x14 & uVar24) << (bVar19 & 0x1f)) + iVar28);
        if (uVar20 != uVar34) {
          uVar22 = *puVar32;
          uVar23 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar20 >> 0x10)) >> 8) + (local_88 >> 0x10);
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          uVar18 = ((int)((uVar20 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          local_7c = ((int)((uVar20 & 0xff) * (local_84 >> 0x10 & 0xffffU)) >> 8) +
                     (local_8c >> 0x10);
          if (0xff < (ushort)local_7c) {
            local_7c = 0xff;
          }
          iVar21 = 0x100 - local_50;
          *puVar32 = (((uVar22 >> 0x10) +
                       ((int)((uVar23 & 0xffff) * iVar21 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar22 >> 8 & 0xff) +
                               ((int)((uVar18 & 0xffff) * iVar21 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar22 & 0xff) +
                     ((int)((local_7c & 0xffff) * iVar21 + local_48 * local_50) >> 8 & 0xffffU) >> 1
          ;
        }
        iVar33 = iVar33 + iVar4;
        local_80 = local_80 + iVar5;
        local_88 = local_88 + iVar7;
        local_84 = local_84 + iVar6;
        local_90 = local_90 + iVar8;
        local_74 = local_74 + iVar13;
        local_8c = local_8c + iVar9;
        local_78 = local_78 + iVar25;
        puVar32 = puVar32 + 1;
      case 3:
        uVar20 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                           (local_78 >> 0x14 & uVar24) << (bVar19 & 0x1f)) + iVar28);
        if (uVar20 != uVar34) {
          uVar22 = *puVar32;
          uVar23 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar20 >> 0x10)) >> 8) + (local_88 >> 0x10);
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          uVar18 = ((int)((uVar20 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          local_7c = ((int)((uVar20 & 0xff) * (local_84 >> 0x10 & 0xffffU)) >> 8) +
                     (local_8c >> 0x10);
          if (0xff < (ushort)local_7c) {
            local_7c = 0xff;
          }
          iVar21 = 0x100 - local_50;
          *puVar32 = (((uVar22 >> 0x10) +
                       ((int)((uVar23 & 0xffff) * iVar21 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar22 >> 8 & 0xff) +
                               ((int)((uVar18 & 0xffff) * iVar21 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar22 & 0xff) +
                     ((int)((local_7c & 0xffff) * iVar21 + local_48 * local_50) >> 8 & 0xffffU) >> 1
          ;
        }
        iVar33 = iVar33 + iVar4;
        local_80 = local_80 + iVar5;
        local_88 = local_88 + iVar7;
        local_84 = local_84 + iVar6;
        local_90 = local_90 + iVar8;
        local_74 = local_74 + iVar13;
        local_8c = local_8c + iVar9;
        local_78 = local_78 + iVar25;
        puVar32 = puVar32 + 1;
      case 2:
        uVar20 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                           (local_78 >> 0x14 & uVar24) << (bVar19 & 0x1f)) + iVar28);
        if (uVar20 != uVar34) {
          uVar22 = *puVar32;
          uVar23 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar20 >> 0x10)) >> 8) + (local_88 >> 0x10);
          if (0xff < (ushort)uVar23) {
            uVar23 = 0xff;
          }
          uVar18 = ((int)((uVar20 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar18) {
            uVar18 = 0xff;
          }
          local_7c = ((int)((uVar20 & 0xff) * (local_84 >> 0x10 & 0xffffU)) >> 8) +
                     (local_8c >> 0x10);
          if (0xff < (ushort)local_7c) {
            local_7c = 0xff;
          }
          iVar21 = 0x100 - local_50;
          *puVar32 = (((uVar22 >> 0x10) +
                       ((int)((uVar23 & 0xffff) * iVar21 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar22 >> 8 & 0xff) +
                               ((int)((uVar18 & 0xffff) * iVar21 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar22 & 0xff) +
                     ((int)((local_7c & 0xffff) * iVar21 + local_48 * local_50) >> 8 & 0xffffU) >> 1
          ;
        }
        iVar33 = iVar33 + iVar4;
        local_80 = local_80 + iVar5;
        local_88 = local_88 + iVar7;
        local_84 = local_84 + iVar6;
        local_90 = local_90 + iVar8;
        local_74 = local_74 + iVar13;
        local_8c = local_8c + iVar9;
        local_78 = local_78 + iVar25;
        puVar32 = puVar32 + 1;
      case 1:
        uVar24 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                           (local_78 >> 0x14 & uVar24) << (bVar19 & 0x1f)) + iVar28);
        if (uVar24 != uVar34) {
          uVar20 = *puVar32;
          uVar34 = ((int)((iVar33 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (local_88 >> 0x10);
          if (0xff < (ushort)uVar34) {
            uVar34 = 0xff;
          }
          uVar22 = ((int)((uVar24 >> 8 & 0xff) * (local_80 >> 0x10 & 0xffffU)) >> 8) +
                   (local_90 >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          uVar24 = ((int)((uVar24 & 0xff) * (local_84 >> 0x10 & 0xffffU)) >> 8) + (local_8c >> 0x10)
          ;
          if (0xff < (ushort)uVar24) {
            uVar24 = 0xff;
          }
          iVar28 = 0x100 - local_50;
          *puVar32 = (((uVar20 >> 0x10) +
                       ((int)((uVar34 & 0xffff) * iVar28 + local_58 * local_50) >> 8 & 0xffffU) >> 1
                      ) << 8 | (uVar20 >> 8 & 0xff) +
                               ((int)((uVar22 & 0xffff) * iVar28 + uVar29 * local_50) >> 8 & 0xffffU
                               ) >> 1) << 8 |
                     (uVar20 & 0xff) +
                     ((int)((uVar24 & 0xffff) * iVar28 + local_48 * local_50) >> 8 & 0xffffU) >> 1;
        }
      }
    }
  }
  return;
}


