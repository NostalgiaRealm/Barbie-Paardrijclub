
/* ==== FUN_007bdba0 @ 007bdba0 ==== 
 * signature: undefined __thiscall FUN_007bdba0(void * this, int param_1, int param_2)
 * body: 007bdba0-007bf7bf
 */

void __thiscall FUN_007bdba0(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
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
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  byte bVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  longlong lVar34;
  longlong lVar35;
  uint *local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_1c;
  
  iVar2 = *(int *)((int)this + 0x14);
  iVar3 = *(int *)((int)this + 0x10);
  uVar33 = *(uint *)((int)this + 0x18);
  uVar4 = *(undefined4 *)((int)this + 0x1c);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar5 = (int)lVar35 - (int)lVar34;
  if (uVar5 != 0) {
    uVar27 = *(uint *)((int)this + 0xc);
    iVar30 = *(int *)(param_1 + 0x24);
    iVar32 = *(int *)(param_1 + 0x28);
    iVar28 = *(int *)(param_1 + 0x2c);
    iVar29 = *(int *)(param_1 + 0x30);
    local_7c = *(int *)(param_1 + 0x34);
    local_78 = *(int *)(param_1 + 0x38);
    iVar6 = (*(int *)(param_2 + 0x24) - iVar30) / (int)uVar5;
    iVar7 = (*(int *)(param_2 + 0x28) - iVar32) / (int)uVar5;
    iVar8 = (*(int *)(param_2 + 0x2c) - iVar28) / (int)uVar5;
    iVar9 = (*(int *)(param_2 + 0x30) - iVar29) / (int)uVar5;
    iVar10 = (*(int *)(param_2 + 0x34) - local_7c) / (int)uVar5;
    iVar11 = (*(int *)(param_2 + 0x38) - local_78) / (int)uVar5;
    local_80 = (uint *)(*(int *)this + (int)lVar34 * 4);
    iVar15 = *(int *)(param_1 + 0x18);
    iVar26 = *(int *)(param_1 + 0x1c);
    iVar24 = *(int *)(param_1 + 0x20);
    iVar12 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar5) * 8;
    iVar13 = ((*(int *)(param_2 + 0x1c) - iVar26) / (int)uVar5) * 8;
    iVar14 = ((*(int *)(param_2 + 0x20) - iVar24) / (int)uVar5) * 8;
    puVar1 = local_80 + (uVar5 & 0xfffffff8);
    bVar23 = (byte)uVar4;
    local_74 = iVar15 / (iVar24 >> 9) << 0x12;
    local_70 = iVar26 / (iVar24 >> 9) << 0x12;
    while( true ) {
      if (local_80 == puVar1) break;
      iVar15 = iVar15 + iVar12;
      iVar26 = iVar26 + iVar13;
      iVar24 = iVar24 + iVar14;
      iVar16 = (iVar15 / (iVar24 >> 9)) * 0x40000;
      iVar17 = (iVar26 / (iVar24 >> 9)) * 0x40000;
      iVar18 = iVar16 - local_74 >> 3;
      iVar19 = iVar17 - local_70 >> 3;
      uVar31 = *(uint *)((local_74 >> 0x12 & iVar2 << 2 |
                         (local_70 >> 0x14 & uVar33) << (bVar23 & 0x1f)) + iVar3);
      if (uVar31 != uVar27) {
        uVar22 = *local_80;
        uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (iVar29 >> 0x10);
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        local_30 = ((int)((uVar31 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                   (local_7c >> 0x10);
        if (0xff < (ushort)local_30) {
          local_30 = 0xff;
        }
        local_1c = ((int)((uVar31 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        *local_80 = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                    (uVar22 >> 8 & 0xff) + (local_30 & 0xffff) >> 1) << 8 |
                    (uVar22 & 0xff) + (local_1c & 0xffff) >> 1;
      }
      uVar31 = *(uint *)((local_74 + iVar18 >> 0x12 & iVar2 << 2 |
                         (local_70 + iVar19 >> 0x14 & uVar33) << (bVar23 & 0x1f)) + iVar3);
      if (uVar31 != uVar27) {
        uVar22 = local_80[1];
        uVar20 = ((int)((iVar30 + iVar6 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) +
                 (iVar29 + iVar9 >> 0x10);
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        local_30 = ((int)((uVar31 >> 8 & 0xff) * (iVar32 + iVar7 >> 0x10 & 0xffffU)) >> 8) +
                   (local_7c + iVar10 >> 0x10);
        if (0xff < (ushort)local_30) {
          local_30 = 0xff;
        }
        local_1c = ((int)((uVar31 & 0xff) * (iVar28 + iVar8 >> 0x10 & 0xffffU)) >> 8) +
                   (local_78 + iVar11 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        local_80[1] = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                      (uVar22 >> 8 & 0xff) + (local_30 & 0xffff) >> 1) << 8 |
                      (uVar22 & 0xff) + (local_1c & 0xffff) >> 1;
      }
      iVar32 = iVar32 + iVar7 + iVar7;
      iVar28 = iVar28 + iVar8 + iVar8;
      iVar30 = iVar30 + iVar6 + iVar6;
      local_7c = local_7c + iVar10 + iVar10;
      iVar29 = iVar29 + iVar9 + iVar9;
      local_78 = local_78 + iVar11 + iVar11;
      iVar21 = local_74 + iVar18 + iVar18;
      iVar25 = local_70 + iVar19 + iVar19;
      uVar31 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar25 >> 0x14 & uVar33) << (bVar23 & 0x1f)
                         ) + iVar3);
      if (uVar31 != uVar27) {
        uVar22 = local_80[2];
        uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (iVar29 >> 0x10);
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        local_30 = ((int)((uVar31 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                   (local_7c >> 0x10);
        if (0xff < (ushort)local_30) {
          local_30 = 0xff;
        }
        local_1c = ((int)((uVar31 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        local_80[2] = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                      (uVar22 >> 8 & 0xff) + (local_30 & 0xffff) >> 1) << 8 |
                      (uVar22 & 0xff) + (local_1c & 0xffff) >> 1;
      }
      iVar32 = iVar32 + iVar7;
      iVar28 = iVar28 + iVar8;
      iVar30 = iVar30 + iVar6;
      local_7c = local_7c + iVar10;
      iVar29 = iVar29 + iVar9;
      local_78 = local_78 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar25 = iVar25 + iVar19;
      uVar31 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar25 >> 0x14 & uVar33) << (bVar23 & 0x1f)
                         ) + iVar3);
      if (uVar31 != uVar27) {
        uVar22 = local_80[3];
        uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (iVar29 >> 0x10);
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        local_30 = ((int)((uVar31 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                   (local_7c >> 0x10);
        if (0xff < (ushort)local_30) {
          local_30 = 0xff;
        }
        local_1c = ((int)((uVar31 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        local_80[3] = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                      (uVar22 >> 8 & 0xff) + (local_30 & 0xffff) >> 1) << 8 |
                      (uVar22 & 0xff) + (local_1c & 0xffff) >> 1;
      }
      iVar32 = iVar32 + iVar7;
      iVar28 = iVar28 + iVar8;
      iVar30 = iVar30 + iVar6;
      local_7c = local_7c + iVar10;
      iVar29 = iVar29 + iVar9;
      local_78 = local_78 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar25 = iVar25 + iVar19;
      uVar31 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar25 >> 0x14 & uVar33) << (bVar23 & 0x1f)
                         ) + iVar3);
      if (uVar31 != uVar27) {
        uVar22 = local_80[4];
        uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (iVar29 >> 0x10);
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        local_30 = ((int)((uVar31 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                   (local_7c >> 0x10);
        if (0xff < (ushort)local_30) {
          local_30 = 0xff;
        }
        local_1c = ((int)((uVar31 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        local_80[4] = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                      (uVar22 >> 8 & 0xff) + (local_30 & 0xffff) >> 1) << 8 |
                      (uVar22 & 0xff) + (local_1c & 0xffff) >> 1;
      }
      iVar32 = iVar32 + iVar7;
      iVar28 = iVar28 + iVar8;
      iVar30 = iVar30 + iVar6;
      local_7c = local_7c + iVar10;
      iVar29 = iVar29 + iVar9;
      local_78 = local_78 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar25 = iVar25 + iVar19;
      uVar31 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar25 >> 0x14 & uVar33) << (bVar23 & 0x1f)
                         ) + iVar3);
      if (uVar31 != uVar27) {
        uVar22 = local_80[5];
        uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (iVar29 >> 0x10);
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        local_30 = ((int)((uVar31 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                   (local_7c >> 0x10);
        if (0xff < (ushort)local_30) {
          local_30 = 0xff;
        }
        local_1c = ((int)((uVar31 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        local_80[5] = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                      (uVar22 >> 8 & 0xff) + (local_30 & 0xffff) >> 1) << 8 |
                      (uVar22 & 0xff) + (local_1c & 0xffff) >> 1;
      }
      iVar32 = iVar32 + iVar7;
      iVar28 = iVar28 + iVar8;
      iVar30 = iVar30 + iVar6;
      local_7c = local_7c + iVar10;
      iVar29 = iVar29 + iVar9;
      local_78 = local_78 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar25 = iVar25 + iVar19;
      uVar31 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar25 >> 0x14 & uVar33) << (bVar23 & 0x1f)
                         ) + iVar3);
      if (uVar31 != uVar27) {
        uVar22 = local_80[6];
        uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (iVar29 >> 0x10);
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        local_30 = ((int)((uVar31 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                   (local_7c >> 0x10);
        if (0xff < (ushort)local_30) {
          local_30 = 0xff;
        }
        local_1c = ((int)((uVar31 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        local_80[6] = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                      (uVar22 >> 8 & 0xff) + (local_30 & 0xffff) >> 1) << 8 |
                      (uVar22 & 0xff) + (local_1c & 0xffff) >> 1;
      }
      iVar32 = iVar32 + iVar7;
      iVar28 = iVar28 + iVar8;
      iVar30 = iVar30 + iVar6;
      local_7c = local_7c + iVar10;
      iVar29 = iVar29 + iVar9;
      local_78 = local_78 + iVar11;
      uVar31 = *(uint *)((iVar18 + iVar21 >> 0x12 & iVar2 * 4 |
                         (iVar19 + iVar25 >> 0x14 & uVar33) << (bVar23 & 0x1f)) + iVar3);
      if (uVar31 != uVar27) {
        uVar22 = local_80[7];
        uVar20 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar31 >> 0x10)) >> 8) + (iVar29 >> 0x10);
        if (0xff < (ushort)uVar20) {
          uVar20 = 0xff;
        }
        local_30 = ((int)((uVar31 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                   (local_7c >> 0x10);
        if (0xff < (ushort)local_30) {
          local_30 = 0xff;
        }
        local_1c = ((int)((uVar31 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
        if (0xff < (ushort)local_1c) {
          local_1c = 0xff;
        }
        local_80[7] = (((uVar22 >> 0x10) + (uVar20 & 0xffff) >> 1) << 8 |
                      (uVar22 >> 8 & 0xff) + (local_30 & 0xffff) >> 1) << 8 |
                      (uVar22 & 0xff) + (local_1c & 0xffff) >> 1;
      }
      iVar32 = iVar32 + iVar7;
      iVar28 = iVar28 + iVar8;
      iVar30 = iVar30 + iVar6;
      local_7c = local_7c + iVar10;
      iVar29 = iVar29 + iVar9;
      local_78 = local_78 + iVar11;
      local_80 = local_80 + 8;
      local_74 = iVar16;
      local_70 = iVar17;
    }
    uVar5 = uVar5 & 7;
    if (uVar5 != 0) {
      iVar24 = (int)(iVar24 + (iVar14 >> 3) * uVar5) >> 9;
      iVar15 = (((int)((iVar12 >> 3) * uVar5 + iVar15) / iVar24) * 0x40000 - local_74) / (int)uVar5;
      iVar26 = (((int)((iVar13 >> 3) * uVar5 + iVar26) / iVar24) * 0x40000 - local_70) / (int)uVar5;
      switch(uVar5) {
      case 1:
        break;
      case 7:
        uVar5 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                          (local_70 >> 0x14 & uVar33) << (bVar23 & 0x1f)) + iVar3);
        if (uVar5 != uVar27) {
          uVar31 = *local_80;
          uVar22 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (iVar29 >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          local_2c = ((int)((uVar5 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                     (local_7c >> 0x10);
          if (0xff < (ushort)local_2c) {
            local_2c = 0xff;
          }
          local_1c = ((int)((uVar5 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
          if (0xff < (ushort)local_1c) {
            local_1c = 0xff;
          }
          *local_80 = (((uVar31 >> 0x10) + (uVar22 & 0xffff) >> 1) << 8 |
                      (uVar31 >> 8 & 0xff) + (local_2c & 0xffff) >> 1) << 8 |
                      (uVar31 & 0xff) + (local_1c & 0xffff) >> 1;
        }
        iVar32 = iVar32 + iVar7;
        iVar28 = iVar28 + iVar8;
        iVar30 = iVar30 + iVar6;
        local_7c = local_7c + iVar10;
        iVar29 = iVar29 + iVar9;
        local_78 = local_78 + iVar11;
        local_74 = iVar15 + local_74;
        local_70 = iVar26 + local_70;
        local_80 = local_80 + 1;
      case 6:
        uVar5 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                          (local_70 >> 0x14 & uVar33) << (bVar23 & 0x1f)) + iVar3);
        if (uVar5 != uVar27) {
          uVar31 = *local_80;
          uVar22 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (iVar29 >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          local_28 = ((int)((uVar5 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                     (local_7c >> 0x10);
          if (0xff < (ushort)local_28) {
            local_28 = 0xff;
          }
          local_1c = ((int)((uVar5 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
          if (0xff < (ushort)local_1c) {
            local_1c = 0xff;
          }
          *local_80 = (((uVar31 >> 0x10) + (uVar22 & 0xffff) >> 1) << 8 |
                      (uVar31 >> 8 & 0xff) + (local_28 & 0xffff) >> 1) << 8 |
                      (uVar31 & 0xff) + (local_1c & 0xffff) >> 1;
        }
        iVar32 = iVar32 + iVar7;
        iVar28 = iVar28 + iVar8;
        iVar30 = iVar30 + iVar6;
        local_7c = local_7c + iVar10;
        iVar29 = iVar29 + iVar9;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar15;
        local_70 = local_70 + iVar26;
        local_80 = local_80 + 1;
      case 5:
        uVar5 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                          (local_70 >> 0x14 & uVar33) << (bVar23 & 0x1f)) + iVar3);
        if (uVar5 != uVar27) {
          uVar31 = *local_80;
          uVar22 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (iVar29 >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          local_28 = ((int)((uVar5 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                     (local_7c >> 0x10);
          if (0xff < (ushort)local_28) {
            local_28 = 0xff;
          }
          local_1c = ((int)((uVar5 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
          if (0xff < (ushort)local_1c) {
            local_1c = 0xff;
          }
          *local_80 = (((uVar31 >> 0x10) + (uVar22 & 0xffff) >> 1) << 8 |
                      (uVar31 >> 8 & 0xff) + (local_28 & 0xffff) >> 1) << 8 |
                      (uVar31 & 0xff) + (local_1c & 0xffff) >> 1;
        }
        iVar32 = iVar32 + iVar7;
        iVar28 = iVar28 + iVar8;
        iVar30 = iVar30 + iVar6;
        local_7c = local_7c + iVar10;
        iVar29 = iVar29 + iVar9;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar15;
        local_70 = local_70 + iVar26;
        local_80 = local_80 + 1;
      case 4:
        uVar5 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                          (local_70 >> 0x14 & uVar33) << (bVar23 & 0x1f)) + iVar3);
        if (uVar5 != uVar27) {
          uVar31 = *local_80;
          uVar22 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (iVar29 >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          local_28 = ((int)((uVar5 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                     (local_7c >> 0x10);
          if (0xff < (ushort)local_28) {
            local_28 = 0xff;
          }
          local_1c = ((int)((uVar5 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
          if (0xff < (ushort)local_1c) {
            local_1c = 0xff;
          }
          *local_80 = (((uVar31 >> 0x10) + (uVar22 & 0xffff) >> 1) << 8 |
                      (uVar31 >> 8 & 0xff) + (local_28 & 0xffff) >> 1) << 8 |
                      (uVar31 & 0xff) + (local_1c & 0xffff) >> 1;
        }
        iVar32 = iVar32 + iVar7;
        iVar28 = iVar28 + iVar8;
        iVar30 = iVar30 + iVar6;
        local_7c = local_7c + iVar10;
        iVar29 = iVar29 + iVar9;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar15;
        local_70 = local_70 + iVar26;
        local_80 = local_80 + 1;
      case 3:
        uVar5 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                          (local_70 >> 0x14 & uVar33) << (bVar23 & 0x1f)) + iVar3);
        if (uVar5 != uVar27) {
          uVar31 = *local_80;
          uVar22 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (iVar29 >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          local_28 = ((int)((uVar5 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                     (local_7c >> 0x10);
          if (0xff < (ushort)local_28) {
            local_28 = 0xff;
          }
          local_1c = ((int)((uVar5 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
          if (0xff < (ushort)local_1c) {
            local_1c = 0xff;
          }
          *local_80 = (((uVar31 >> 0x10) + (uVar22 & 0xffff) >> 1) << 8 |
                      (uVar31 >> 8 & 0xff) + (local_28 & 0xffff) >> 1) << 8 |
                      (uVar31 & 0xff) + (local_1c & 0xffff) >> 1;
        }
        iVar32 = iVar32 + iVar7;
        iVar28 = iVar28 + iVar8;
        iVar30 = iVar30 + iVar6;
        local_7c = local_7c + iVar10;
        iVar29 = iVar29 + iVar9;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar15;
        local_70 = local_70 + iVar26;
        local_80 = local_80 + 1;
      case 2:
        uVar5 = *(uint *)((local_74 >> 0x12 & iVar2 * 4 |
                          (local_70 >> 0x14 & uVar33) << (bVar23 & 0x1f)) + iVar3);
        if (uVar5 != uVar27) {
          uVar31 = *local_80;
          uVar22 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (iVar29 >> 0x10);
          if (0xff < (ushort)uVar22) {
            uVar22 = 0xff;
          }
          local_28 = ((int)((uVar5 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                     (local_7c >> 0x10);
          if (0xff < (ushort)local_28) {
            local_28 = 0xff;
          }
          local_1c = ((int)((uVar5 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
          if (0xff < (ushort)local_1c) {
            local_1c = 0xff;
          }
          *local_80 = (((uVar31 >> 0x10) + (uVar22 & 0xffff) >> 1) << 8 |
                      (uVar31 >> 8 & 0xff) + (local_28 & 0xffff) >> 1) << 8 |
                      (uVar31 & 0xff) + (local_1c & 0xffff) >> 1;
        }
        iVar32 = iVar32 + iVar7;
        iVar28 = iVar28 + iVar8;
        iVar30 = iVar30 + iVar6;
        local_7c = local_7c + iVar10;
        iVar29 = iVar29 + iVar9;
        local_78 = local_78 + iVar11;
        local_74 = local_74 + iVar15;
        local_70 = local_70 + iVar26;
        local_80 = local_80 + 1;
        break;
      default:
        goto switchD_007bebe9_default;
      }
      uVar33 = *(uint *)((local_74 >> 0x12 & iVar2 << 2 |
                         (local_70 >> 0x14 & uVar33) << (bVar23 & 0x1f)) + iVar3);
      if (uVar33 != uVar27) {
        uVar5 = *local_80;
        uVar27 = ((int)((iVar30 >> 0x10 & 0xffffU) * (uVar33 >> 0x10)) >> 8) + (iVar29 >> 0x10);
        if (0xff < (ushort)uVar27) {
          uVar27 = 0xff;
        }
        uVar31 = ((int)((uVar33 >> 8 & 0xff) * (iVar32 >> 0x10 & 0xffffU)) >> 8) +
                 (local_7c >> 0x10);
        if (0xff < (ushort)uVar31) {
          uVar31 = 0xff;
        }
        uVar33 = ((int)((uVar33 & 0xff) * (iVar28 >> 0x10 & 0xffffU)) >> 8) + (local_78 >> 0x10);
        if (0xff < (ushort)uVar33) {
          uVar33 = 0xff;
        }
        *local_80 = (((uVar5 >> 0x10) + (uVar27 & 0xffff) >> 1) << 8 |
                    (uVar5 >> 8 & 0xff) + (uVar31 & 0xffff) >> 1) << 8 |
                    (uVar5 & 0xff) + (uVar33 & 0xffff) >> 1;
      }
    }
  }
switchD_007bebe9_default:
  return;
}


