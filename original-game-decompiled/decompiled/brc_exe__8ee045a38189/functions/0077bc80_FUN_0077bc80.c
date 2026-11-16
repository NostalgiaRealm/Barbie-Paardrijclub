
/* ==== FUN_0077bc80 @ 0077bc80 ==== 
 * signature: undefined __thiscall FUN_0077bc80(void * this, int param_1, uint param_2)
 * body: 0077bc80-0077d2f4
 */

void __thiscall FUN_0077bc80(void *this,int param_1,uint param_2)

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
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  byte bVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  longlong lVar33;
  longlong lVar34;
  int local_6c;
  int local_68;
  uint *local_64;
  uint local_14;
  
  iVar2 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0xc);
  uVar29 = *(uint *)((int)this + 0x14);
  uVar4 = *(undefined4 *)((int)this + 0x18);
  lVar33 = __ftol();
  lVar34 = __ftol();
  uVar5 = (int)lVar34 - (int)lVar33;
  if (uVar5 != 0) {
    iVar31 = *(int *)(param_1 + 0x24);
    iVar32 = *(int *)(param_1 + 0x28);
    iVar28 = *(int *)(param_1 + 0x2c);
    iVar30 = *(int *)(param_1 + 0x30);
    local_6c = *(int *)(param_1 + 0x34);
    local_68 = *(int *)(param_1 + 0x38);
    iVar6 = (*(int *)(param_2 + 0x24) - iVar31) / (int)uVar5;
    iVar7 = (*(int *)(param_2 + 0x28) - iVar32) / (int)uVar5;
    iVar8 = (*(int *)(param_2 + 0x2c) - iVar28) / (int)uVar5;
    iVar9 = (*(int *)(param_2 + 0x30) - iVar30) / (int)uVar5;
    iVar10 = (*(int *)(param_2 + 0x34) - local_6c) / (int)uVar5;
    iVar11 = (*(int *)(param_2 + 0x38) - local_68) / (int)uVar5;
    local_64 = (uint *)(*(int *)this + (int)lVar33 * 4);
    iVar15 = *(int *)(param_1 + 0x18);
    iVar27 = *(int *)(param_1 + 0x1c);
    iVar23 = *(int *)(param_1 + 0x20);
    iVar12 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar5) * 8;
    iVar13 = ((*(int *)(param_2 + 0x1c) - iVar27) / (int)uVar5) * 8;
    iVar14 = ((*(int *)(param_2 + 0x20) - iVar23) / (int)uVar5) * 8;
    puVar1 = local_64 + (uVar5 & 0xfffffff8);
    bVar22 = (byte)uVar4;
    uVar26 = iVar15 / (iVar23 >> 9) << 0x12;
    param_1 = iVar27 / (iVar23 >> 9) << 0x12;
    while( true ) {
      if (local_64 == puVar1) break;
      iVar15 = iVar15 + iVar12;
      iVar27 = iVar27 + iVar13;
      iVar23 = iVar23 + iVar14;
      uVar16 = (iVar15 / (iVar23 >> 9)) * 0x40000;
      iVar17 = (iVar27 / (iVar23 >> 9)) * 0x40000;
      iVar18 = (int)(uVar16 - uVar26) >> 3;
      iVar19 = iVar17 - param_1 >> 3;
      uVar24 = *(uint *)(((int)uVar26 >> 0x12 & iVar2 << 2 |
                         (param_1 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
      uVar20 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) + (iVar30 >> 0x10);
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      local_14 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar24 >> 8 & 0xff)) >> 8) +
                 (local_6c >> 0x10);
      if (0xff < (ushort)local_14) {
        local_14 = 0xff;
      }
      uVar24 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar24 & 0xff)) >> 8) + (local_68 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      *local_64 = ((uVar20 & 0xffff) << 8 | local_14 & 0xffff) << 8 | uVar24 & 0xffff;
      uVar24 = *(uint *)(((int)(uVar26 + iVar18) >> 0x12 & iVar2 << 2 |
                         (param_1 + iVar19 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
      uVar20 = ((int)((iVar31 + iVar6 >> 0x10 & 0xffffU) * (uVar24 >> 0x10)) >> 8) +
               (iVar30 + iVar9 >> 0x10);
      if (0xff < (ushort)uVar20) {
        uVar20 = 0xff;
      }
      local_14 = ((int)((iVar32 + iVar7 >> 0x10 & 0xffffU) * (uVar24 >> 8 & 0xff)) >> 8) +
                 (local_6c + iVar10 >> 0x10);
      if (0xff < (ushort)local_14) {
        local_14 = 0xff;
      }
      uVar24 = ((int)((iVar28 + iVar8 >> 0x10 & 0xffffU) * (uVar24 & 0xff)) >> 8) +
               (local_68 + iVar11 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      iVar28 = iVar28 + iVar8 + iVar8;
      local_64[1] = ((uVar20 & 0xffff) << 8 | local_14 & 0xffff) << 8 | uVar24 & 0xffff;
      iVar32 = iVar32 + iVar7 + iVar7;
      iVar31 = iVar31 + iVar6 + iVar6;
      local_6c = local_6c + iVar10 + iVar10;
      iVar30 = iVar30 + iVar9 + iVar9;
      local_68 = local_68 + iVar11 + iVar11;
      iVar21 = uVar26 + iVar18 + iVar18;
      iVar25 = param_1 + iVar19 + iVar19;
      uVar26 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar25 >> 0x14 & uVar29) << (bVar22 & 0x1f)
                         ) + iVar3);
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) + (iVar30 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_14 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar26 >> 8 & 0xff)) >> 8) +
                 (local_6c >> 0x10);
      if (0xff < (ushort)local_14) {
        local_14 = 0xff;
      }
      uVar26 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar26 & 0xff)) >> 8) + (local_68 >> 0x10);
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      iVar28 = iVar28 + iVar8;
      local_64[2] = ((uVar24 & 0xffff) << 8 | local_14 & 0xffff) << 8 | uVar26 & 0xffff;
      iVar32 = iVar32 + iVar7;
      iVar31 = iVar31 + iVar6;
      local_6c = local_6c + iVar10;
      iVar30 = iVar30 + iVar9;
      local_68 = local_68 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar25 = iVar25 + iVar19;
      uVar26 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar25 >> 0x14 & uVar29) << (bVar22 & 0x1f)
                         ) + iVar3);
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) + (iVar30 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_14 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar26 >> 8 & 0xff)) >> 8) +
                 (local_6c >> 0x10);
      if (0xff < (ushort)local_14) {
        local_14 = 0xff;
      }
      uVar26 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar26 & 0xff)) >> 8) + (local_68 >> 0x10);
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      iVar28 = iVar28 + iVar8;
      local_64[3] = ((uVar24 & 0xffff) << 8 | local_14 & 0xffff) << 8 | uVar26 & 0xffff;
      iVar32 = iVar32 + iVar7;
      iVar31 = iVar31 + iVar6;
      local_6c = local_6c + iVar10;
      iVar30 = iVar30 + iVar9;
      local_68 = local_68 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar25 = iVar25 + iVar19;
      uVar26 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar25 >> 0x14 & uVar29) << (bVar22 & 0x1f)
                         ) + iVar3);
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) + (iVar30 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_14 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar26 >> 8 & 0xff)) >> 8) +
                 (local_6c >> 0x10);
      if (0xff < (ushort)local_14) {
        local_14 = 0xff;
      }
      uVar26 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar26 & 0xff)) >> 8) + (local_68 >> 0x10);
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      iVar28 = iVar28 + iVar8;
      local_64[4] = ((uVar24 & 0xffff) << 8 | local_14 & 0xffff) << 8 | uVar26 & 0xffff;
      iVar32 = iVar32 + iVar7;
      iVar31 = iVar31 + iVar6;
      local_6c = local_6c + iVar10;
      iVar30 = iVar30 + iVar9;
      local_68 = local_68 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar25 = iVar25 + iVar19;
      uVar26 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar25 >> 0x14 & uVar29) << (bVar22 & 0x1f)
                         ) + iVar3);
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) + (iVar30 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_14 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar26 >> 8 & 0xff)) >> 8) +
                 (local_6c >> 0x10);
      if (0xff < (ushort)local_14) {
        local_14 = 0xff;
      }
      uVar26 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar26 & 0xff)) >> 8) + (local_68 >> 0x10);
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      iVar28 = iVar28 + iVar8;
      local_64[5] = ((uVar24 & 0xffff) << 8 | local_14 & 0xffff) << 8 | uVar26 & 0xffff;
      iVar32 = iVar32 + iVar7;
      iVar31 = iVar31 + iVar6;
      local_6c = local_6c + iVar10;
      iVar30 = iVar30 + iVar9;
      local_68 = local_68 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar25 = iVar25 + iVar19;
      uVar26 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar25 >> 0x14 & uVar29) << (bVar22 & 0x1f)
                         ) + iVar3);
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) + (iVar30 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      local_14 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar26 >> 8 & 0xff)) >> 8) +
                 (local_6c >> 0x10);
      if (0xff < (ushort)local_14) {
        local_14 = 0xff;
      }
      uVar26 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar26 & 0xff)) >> 8) + (local_68 >> 0x10);
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      iVar28 = iVar28 + iVar8;
      local_64[6] = ((uVar24 & 0xffff) << 8 | local_14 & 0xffff) << 8 | uVar26 & 0xffff;
      iVar32 = iVar32 + iVar7;
      iVar31 = iVar31 + iVar6;
      local_6c = local_6c + iVar10;
      iVar30 = iVar30 + iVar9;
      local_68 = local_68 + iVar11;
      uVar26 = *(uint *)((iVar18 + iVar21 >> 0x12 & iVar2 * 4 |
                         (iVar25 + iVar19 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
      uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar26 >> 0x10)) >> 8) + (iVar30 >> 0x10);
      if (0xff < (ushort)uVar24) {
        uVar24 = 0xff;
      }
      param_2 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar26 >> 8 & 0xff)) >> 8) + (local_6c >> 0x10)
      ;
      if (0xff < (ushort)param_2) {
        param_2 = 0xff;
      }
      uVar26 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar26 & 0xff)) >> 8) + (local_68 >> 0x10);
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      iVar31 = iVar31 + iVar6;
      local_64[7] = ((uVar24 & 0xffff) << 8 | param_2 & 0xffff) << 8 | uVar26 & 0xffff;
      iVar32 = iVar32 + iVar7;
      iVar28 = iVar28 + iVar8;
      iVar30 = iVar30 + iVar9;
      local_6c = local_6c + iVar10;
      local_68 = local_68 + iVar11;
      local_64 = local_64 + 8;
      uVar26 = uVar16;
      param_1 = iVar17;
    }
    uVar5 = uVar5 & 7;
    if (uVar5 != 0) {
      iVar23 = (int)(iVar23 + (iVar14 >> 3) * uVar5) >> 9;
      iVar15 = (int)(((int)((iVar12 >> 3) * uVar5 + iVar15) / iVar23) * 0x40000 - uVar26) /
               (int)uVar5;
      iVar27 = (((int)((iVar13 >> 3) * uVar5 + iVar27) / iVar23) * 0x40000 - param_1) / (int)uVar5;
      param_2 = uVar26;
      switch(uVar5) {
      case 1:
        break;
      case 7:
        uVar5 = *(uint *)(((int)uVar26 >> 0x12 & iVar2 * 4 |
                          (param_1 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
        uVar24 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (iVar30 >> 0x10);
        if (0xff < (ushort)uVar24) {
          uVar24 = 0xff;
        }
        param_2 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar5 >> 8 & 0xff)) >> 8) +
                  (local_6c >> 0x10);
        if (0xff < (ushort)param_2) {
          param_2 = 0xff;
        }
        uVar5 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar5 & 0xff)) >> 8) + (local_68 >> 0x10);
        if (0xff < (ushort)uVar5) {
          uVar5 = 0xff;
        }
        iVar31 = iVar31 + iVar6;
        *local_64 = ((uVar24 & 0xffff) << 8 | param_2 & 0xffff) << 8 | uVar5 & 0xffff;
        iVar32 = iVar32 + iVar7;
        iVar28 = iVar28 + iVar8;
        iVar30 = iVar30 + iVar9;
        local_6c = local_6c + iVar10;
        local_68 = local_68 + iVar11;
        param_2 = iVar15 + uVar26;
        param_1 = iVar27 + param_1;
        local_64 = local_64 + 1;
      case 6:
        uVar5 = *(uint *)(((int)param_2 >> 0x12 & iVar2 * 4 |
                          (param_1 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
        uVar26 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (iVar30 >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        local_14 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar5 >> 8 & 0xff)) >> 8) +
                   (local_6c >> 0x10);
        if (0xff < (ushort)local_14) {
          local_14 = 0xff;
        }
        uVar5 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar5 & 0xff)) >> 8) + (local_68 >> 0x10);
        if (0xff < (ushort)uVar5) {
          uVar5 = 0xff;
        }
        iVar31 = iVar31 + iVar6;
        *local_64 = ((uVar26 & 0xffff) << 8 | local_14 & 0xffff) << 8 | uVar5 & 0xffff;
        iVar32 = iVar32 + iVar7;
        iVar28 = iVar28 + iVar8;
        iVar30 = iVar30 + iVar9;
        local_6c = local_6c + iVar10;
        local_68 = local_68 + iVar11;
        param_2 = param_2 + iVar15;
        param_1 = param_1 + iVar27;
        local_64 = local_64 + 1;
      case 5:
        uVar5 = *(uint *)(((int)param_2 >> 0x12 & iVar2 * 4 |
                          (param_1 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
        uVar26 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (iVar30 >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        local_14 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar5 >> 8 & 0xff)) >> 8) +
                   (local_6c >> 0x10);
        if (0xff < (ushort)local_14) {
          local_14 = 0xff;
        }
        uVar5 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar5 & 0xff)) >> 8) + (local_68 >> 0x10);
        if (0xff < (ushort)uVar5) {
          uVar5 = 0xff;
        }
        iVar31 = iVar31 + iVar6;
        *local_64 = ((uVar26 & 0xffff) << 8 | local_14 & 0xffff) << 8 | uVar5 & 0xffff;
        iVar32 = iVar32 + iVar7;
        iVar28 = iVar28 + iVar8;
        iVar30 = iVar30 + iVar9;
        local_6c = local_6c + iVar10;
        local_68 = local_68 + iVar11;
        param_2 = param_2 + iVar15;
        param_1 = param_1 + iVar27;
        local_64 = local_64 + 1;
      case 4:
        uVar5 = *(uint *)(((int)param_2 >> 0x12 & iVar2 * 4 |
                          (param_1 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
        uVar26 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (iVar30 >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        local_14 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar5 >> 8 & 0xff)) >> 8) +
                   (local_6c >> 0x10);
        if (0xff < (ushort)local_14) {
          local_14 = 0xff;
        }
        uVar5 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar5 & 0xff)) >> 8) + (local_68 >> 0x10);
        if (0xff < (ushort)uVar5) {
          uVar5 = 0xff;
        }
        iVar31 = iVar31 + iVar6;
        *local_64 = ((uVar26 & 0xffff) << 8 | local_14 & 0xffff) << 8 | uVar5 & 0xffff;
        iVar32 = iVar32 + iVar7;
        iVar28 = iVar28 + iVar8;
        iVar30 = iVar30 + iVar9;
        local_6c = local_6c + iVar10;
        local_68 = local_68 + iVar11;
        param_2 = param_2 + iVar15;
        param_1 = param_1 + iVar27;
        local_64 = local_64 + 1;
      case 3:
        uVar5 = *(uint *)(((int)param_2 >> 0x12 & iVar2 * 4 |
                          (param_1 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
        uVar26 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (iVar30 >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        local_14 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar5 >> 8 & 0xff)) >> 8) +
                   (local_6c >> 0x10);
        if (0xff < (ushort)local_14) {
          local_14 = 0xff;
        }
        uVar5 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar5 & 0xff)) >> 8) + (local_68 >> 0x10);
        if (0xff < (ushort)uVar5) {
          uVar5 = 0xff;
        }
        iVar31 = iVar31 + iVar6;
        *local_64 = ((uVar26 & 0xffff) << 8 | local_14 & 0xffff) << 8 | uVar5 & 0xffff;
        iVar32 = iVar32 + iVar7;
        iVar28 = iVar28 + iVar8;
        iVar30 = iVar30 + iVar9;
        local_6c = local_6c + iVar10;
        local_68 = local_68 + iVar11;
        param_2 = param_2 + iVar15;
        param_1 = param_1 + iVar27;
        local_64 = local_64 + 1;
      case 2:
        uVar5 = *(uint *)(((int)param_2 >> 0x12 & iVar2 * 4 |
                          (param_1 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
        uVar26 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar5 >> 0x10)) >> 8) + (iVar30 >> 0x10);
        if (0xff < (ushort)uVar26) {
          uVar26 = 0xff;
        }
        local_14 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar5 >> 8 & 0xff)) >> 8) +
                   (local_6c >> 0x10);
        if (0xff < (ushort)local_14) {
          local_14 = 0xff;
        }
        uVar5 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar5 & 0xff)) >> 8) + (local_68 >> 0x10);
        if (0xff < (ushort)uVar5) {
          uVar5 = 0xff;
        }
        iVar31 = iVar31 + iVar6;
        *local_64 = ((uVar26 & 0xffff) << 8 | local_14 & 0xffff) << 8 | uVar5 & 0xffff;
        iVar32 = iVar32 + iVar7;
        iVar28 = iVar28 + iVar8;
        iVar30 = iVar30 + iVar9;
        local_6c = local_6c + iVar10;
        local_68 = local_68 + iVar11;
        uVar26 = param_2 + iVar15;
        param_1 = param_1 + iVar27;
        local_64 = local_64 + 1;
        break;
      default:
        goto switchD_0077c9b4_default;
      }
      uVar29 = *(uint *)(((int)uVar26 >> 0x12 & iVar2 << 2 |
                         (param_1 >> 0x14 & uVar29) << (bVar22 & 0x1f)) + iVar3);
      uVar5 = ((int)((iVar31 >> 0x10 & 0xffffU) * (uVar29 >> 0x10)) >> 8) + (iVar30 >> 0x10);
      if (0xff < (ushort)uVar5) {
        uVar5 = 0xff;
      }
      uVar26 = ((int)((iVar32 >> 0x10 & 0xffffU) * (uVar29 >> 8 & 0xff)) >> 8) + (local_6c >> 0x10);
      if (0xff < (ushort)uVar26) {
        uVar26 = 0xff;
      }
      uVar29 = ((int)((iVar28 >> 0x10 & 0xffffU) * (uVar29 & 0xff)) >> 8) + (local_68 >> 0x10);
      if (0xff < (ushort)uVar29) {
        uVar29 = 0xff;
      }
      *local_64 = ((uVar5 & 0xffff) << 8 | uVar26 & 0xffff) << 8 | uVar29 & 0xffff;
    }
  }
switchD_0077c9b4_default:
  return;
}


