
/* ==== FUN_005f7470 @ 005f7470 ==== 
 * signature: undefined __thiscall FUN_005f7470(void * this, int param_1, uint param_2)
 * body: 005f7470-005f892d
 */

void __thiscall FUN_005f7470(void *this,int param_1,uint param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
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
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  ushort uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  longlong lVar34;
  longlong lVar35;
  int local_6c;
  int local_68;
  ushort *local_64;
  uint local_18;
  
  iVar22 = *(int *)((int)this + 0x10);
  iVar2 = *(int *)((int)this + 0xc);
  uVar29 = *(uint *)((int)this + 0x14);
  uVar3 = *(undefined4 *)((int)this + 0x18);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar5 = (int)lVar35 - (int)lVar34;
  if (uVar5 != 0) {
    iVar32 = *(int *)(param_1 + 0x24);
    iVar33 = *(int *)(param_1 + 0x28);
    iVar30 = *(int *)(param_1 + 0x2c);
    iVar31 = *(int *)(param_1 + 0x30);
    local_6c = *(int *)(param_1 + 0x34);
    local_68 = *(int *)(param_1 + 0x38);
    iVar6 = (*(int *)(param_2 + 0x24) - iVar32) / (int)uVar5;
    iVar7 = (*(int *)(param_2 + 0x28) - iVar33) / (int)uVar5;
    iVar8 = (*(int *)(param_2 + 0x2c) - iVar30) / (int)uVar5;
    iVar9 = (*(int *)(param_2 + 0x30) - iVar31) / (int)uVar5;
    iVar10 = (*(int *)(param_2 + 0x34) - local_6c) / (int)uVar5;
    iVar11 = (*(int *)(param_2 + 0x38) - local_68) / (int)uVar5;
    local_64 = (ushort *)(*(int *)this + (int)lVar34 * 2);
    iVar15 = *(int *)(param_1 + 0x18);
    iVar27 = *(int *)(param_1 + 0x1c);
    iVar25 = *(int *)(param_1 + 0x20);
    iVar12 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar5) * 8;
    iVar13 = ((*(int *)(param_2 + 0x1c) - iVar27) / (int)uVar5) * 8;
    iVar14 = ((*(int *)(param_2 + 0x20) - iVar25) / (int)uVar5) * 8;
    puVar1 = local_64 + (uVar5 & 0xfffffff8);
    bVar23 = (byte)uVar3;
    uVar28 = iVar15 / (iVar25 >> 9) << 0x12;
    param_1 = iVar27 / (iVar25 >> 9) << 0x12;
    while( true ) {
      sVar4 = (short)((uint)local_68 >> 0x10);
      if (local_64 == puVar1) break;
      iVar15 = iVar15 + iVar12;
      iVar27 = iVar27 + iVar13;
      iVar25 = iVar25 + iVar14;
      uVar16 = (iVar15 / (iVar25 >> 9)) * 0x40000;
      iVar17 = (iVar27 / (iVar25 >> 9)) * 0x40000;
      iVar18 = (int)(uVar16 - uVar28) >> 3;
      iVar19 = iVar17 - param_1 >> 3;
      uVar24 = *(ushort *)
                (((int)uVar28 >> 0x13 & iVar22 * 2 | (param_1 >> 0x14 & uVar29) << (bVar23 & 0x1f))
                + iVar2);
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_18 = local_18 + (local_6c >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] + sVar4;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      *local_64 = (ushort)((iVar20 << 5 | local_18) << 6) | uVar24;
      uVar24 = *(ushort *)
                (((int)(uVar28 + iVar18) >> 0x13 & iVar22 * 2 |
                 (param_1 + iVar19 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar2);
      local_18 = (uint)(byte)(&DAT_00818f58)
                             [(iVar33 + iVar7 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(iVar32 + iVar6 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)]
               + (iVar31 + iVar9 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_18 = local_18 + (local_6c + iVar10 >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 + iVar8 >> 0x10) * 0x20 + (uVar24 & 0x1f)] +
               (short)((uint)(local_68 + iVar11) >> 0x10);
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      iVar30 = iVar30 + iVar8 + iVar8;
      local_64[1] = (ushort)((iVar20 << 5 | local_18) << 6) | uVar24;
      iVar33 = iVar33 + iVar7 + iVar7;
      iVar32 = iVar32 + iVar6 + iVar6;
      local_6c = local_6c + iVar10 + iVar10;
      iVar31 = iVar31 + iVar9 + iVar9;
      local_68 = local_68 + iVar11 + iVar11;
      iVar21 = uVar28 + iVar18 + iVar18;
      iVar26 = param_1 + iVar19 + iVar19;
      uVar24 = *(ushort *)
                ((iVar21 >> 0x13 & iVar22 * 2 | (iVar26 >> 0x14 & uVar29) << (bVar23 & 0x1f)) +
                iVar2);
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_18 = local_18 + (local_6c >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] +
               (short)((uint)local_68 >> 0x10);
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      iVar30 = iVar30 + iVar8;
      local_64[2] = (ushort)((iVar20 << 5 | local_18) << 6) | uVar24;
      iVar33 = iVar33 + iVar7;
      iVar32 = iVar32 + iVar6;
      local_6c = local_6c + iVar10;
      iVar31 = iVar31 + iVar9;
      local_68 = local_68 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar26 = iVar26 + iVar19;
      uVar24 = *(ushort *)
                ((iVar21 >> 0x13 & iVar22 * 2 | (iVar26 >> 0x14 & uVar29) << (bVar23 & 0x1f)) +
                iVar2);
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_18 = local_18 + (local_6c >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] +
               (short)((uint)local_68 >> 0x10);
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      iVar30 = iVar30 + iVar8;
      local_64[3] = (ushort)((iVar20 << 5 | local_18) << 6) | uVar24;
      iVar33 = iVar33 + iVar7;
      iVar32 = iVar32 + iVar6;
      local_6c = local_6c + iVar10;
      iVar31 = iVar31 + iVar9;
      local_68 = local_68 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar26 = iVar26 + iVar19;
      uVar24 = *(ushort *)
                ((iVar21 >> 0x13 & iVar22 * 2 | (iVar26 >> 0x14 & uVar29) << (bVar23 & 0x1f)) +
                iVar2);
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_18 = local_18 + (local_6c >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] +
               (short)((uint)local_68 >> 0x10);
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      iVar30 = iVar30 + iVar8;
      local_64[4] = (ushort)((iVar20 << 5 | local_18) << 6) | uVar24;
      iVar33 = iVar33 + iVar7;
      iVar32 = iVar32 + iVar6;
      local_6c = local_6c + iVar10;
      iVar31 = iVar31 + iVar9;
      local_68 = local_68 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar26 = iVar26 + iVar19;
      uVar24 = *(ushort *)
                ((iVar21 >> 0x13 & iVar22 * 2 | (iVar26 >> 0x14 & uVar29) << (bVar23 & 0x1f)) +
                iVar2);
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_18 = local_18 + (local_6c >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] +
               (short)((uint)local_68 >> 0x10);
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      iVar30 = iVar30 + iVar8;
      local_64[5] = (ushort)((iVar20 << 5 | local_18) << 6) | uVar24;
      iVar33 = iVar33 + iVar7;
      iVar32 = iVar32 + iVar6;
      local_6c = local_6c + iVar10;
      iVar31 = iVar31 + iVar9;
      local_68 = local_68 + iVar11;
      iVar21 = iVar21 + iVar18;
      iVar26 = iVar26 + iVar19;
      uVar24 = *(ushort *)
                ((iVar21 >> 0x13 & iVar22 * 2 | (iVar26 >> 0x14 & uVar29) << (bVar23 & 0x1f)) +
                iVar2);
      local_18 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
      iVar20 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)iVar20) {
        iVar20 = 0x1f;
      }
      local_18 = local_18 + (local_6c >> 0x10);
      if (0x1f < (ushort)local_18) {
        local_18 = 0x1f;
      }
      uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] +
               (short)((uint)local_68 >> 0x10);
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      iVar30 = iVar30 + iVar8;
      local_64[6] = (ushort)((iVar20 << 5 | local_18) << 6) | uVar24;
      iVar33 = iVar33 + iVar7;
      iVar32 = iVar32 + iVar6;
      local_6c = local_6c + iVar10;
      iVar31 = iVar31 + iVar9;
      local_68 = local_68 + iVar11;
      uVar24 = *(ushort *)
                ((iVar18 + iVar21 >> 0x13 & iVar22 * 2 |
                 (iVar26 + iVar19 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar2);
      param_2 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      param_2 = param_2 + (local_6c >> 0x10);
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] +
               (short)((uint)local_68 >> 0x10);
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      iVar32 = iVar32 + iVar6;
      local_64[7] = (ushort)((iVar18 << 5 | param_2) << 6) | uVar24;
      iVar33 = iVar33 + iVar7;
      iVar30 = iVar30 + iVar8;
      iVar31 = iVar31 + iVar9;
      local_6c = local_6c + iVar10;
      local_68 = local_68 + iVar11;
      local_64 = local_64 + 8;
      uVar28 = uVar16;
      param_1 = iVar17;
    }
    uVar5 = uVar5 & 7;
    if (uVar5 != 0) {
      iVar25 = (int)(iVar25 + (iVar14 >> 3) * uVar5) >> 9;
      iVar15 = (int)(((int)((iVar12 >> 3) * uVar5 + iVar15) / iVar25) * 0x40000 - uVar28) /
               (int)uVar5;
      iVar27 = (((int)((iVar13 >> 3) * uVar5 + iVar27) / iVar25) * 0x40000 - param_1) / (int)uVar5;
      param_2 = uVar28;
      switch(uVar5) {
      case 1:
        break;
      case 7:
        uVar24 = *(ushort *)
                  (((int)uVar28 >> 0x13 & iVar22 * 2 | (param_1 >> 0x14 & uVar29) << (bVar23 & 0x1f)
                   ) + iVar2);
        param_2 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
        iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)iVar25) {
          iVar25 = 0x1f;
        }
        param_2 = param_2 + (local_6c >> 0x10);
        if (0x1f < (ushort)param_2) {
          param_2 = 0x1f;
        }
        uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] + sVar4;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        iVar32 = iVar32 + iVar6;
        *local_64 = (ushort)((iVar25 << 5 | param_2) << 6) | uVar24;
        iVar33 = iVar33 + iVar7;
        iVar30 = iVar30 + iVar8;
        iVar31 = iVar31 + iVar9;
        local_6c = local_6c + iVar10;
        local_68 = local_68 + iVar11;
        param_2 = iVar15 + uVar28;
        param_1 = iVar27 + param_1;
        local_64 = local_64 + 1;
      case 6:
        uVar24 = *(ushort *)
                  (((int)param_2 >> 0x13 & iVar22 * 2 |
                   (param_1 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar2);
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
        iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)iVar25) {
          iVar25 = 0x1f;
        }
        local_18 = local_18 + (local_6c >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] +
                 (short)((uint)local_68 >> 0x10);
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        iVar32 = iVar32 + iVar6;
        *local_64 = (ushort)((iVar25 << 5 | local_18) << 6) | uVar24;
        iVar33 = iVar33 + iVar7;
        iVar30 = iVar30 + iVar8;
        iVar31 = iVar31 + iVar9;
        local_6c = local_6c + iVar10;
        local_68 = local_68 + iVar11;
        param_2 = param_2 + iVar15;
        param_1 = param_1 + iVar27;
        local_64 = local_64 + 1;
      case 5:
        uVar24 = *(ushort *)
                  (((int)param_2 >> 0x13 & iVar22 * 2 |
                   (param_1 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar2);
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
        iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)iVar25) {
          iVar25 = 0x1f;
        }
        local_18 = local_18 + (local_6c >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] +
                 (short)((uint)local_68 >> 0x10);
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        iVar32 = iVar32 + iVar6;
        *local_64 = (ushort)((iVar25 << 5 | local_18) << 6) | uVar24;
        iVar33 = iVar33 + iVar7;
        iVar30 = iVar30 + iVar8;
        iVar31 = iVar31 + iVar9;
        local_6c = local_6c + iVar10;
        local_68 = local_68 + iVar11;
        param_2 = param_2 + iVar15;
        param_1 = param_1 + iVar27;
        local_64 = local_64 + 1;
      case 4:
        uVar24 = *(ushort *)
                  (((int)param_2 >> 0x13 & iVar22 * 2 |
                   (param_1 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar2);
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
        iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)iVar25) {
          iVar25 = 0x1f;
        }
        local_18 = local_18 + (local_6c >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] +
                 (short)((uint)local_68 >> 0x10);
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        iVar32 = iVar32 + iVar6;
        *local_64 = (ushort)((iVar25 << 5 | local_18) << 6) | uVar24;
        iVar33 = iVar33 + iVar7;
        iVar30 = iVar30 + iVar8;
        iVar31 = iVar31 + iVar9;
        local_6c = local_6c + iVar10;
        local_68 = local_68 + iVar11;
        param_2 = param_2 + iVar15;
        param_1 = param_1 + iVar27;
        local_64 = local_64 + 1;
      case 3:
        uVar24 = *(ushort *)
                  (((int)param_2 >> 0x13 & iVar22 * 2 |
                   (param_1 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar2);
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
        iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)iVar25) {
          iVar25 = 0x1f;
        }
        local_18 = local_18 + (local_6c >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] +
                 (short)((uint)local_68 >> 0x10);
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        iVar32 = iVar32 + iVar6;
        *local_64 = (ushort)((iVar25 << 5 | local_18) << 6) | uVar24;
        iVar33 = iVar33 + iVar7;
        iVar30 = iVar30 + iVar8;
        iVar31 = iVar31 + iVar9;
        local_6c = local_6c + iVar10;
        local_68 = local_68 + iVar11;
        param_2 = param_2 + iVar15;
        param_1 = param_1 + iVar27;
        local_64 = local_64 + 1;
      case 2:
        uVar24 = *(ushort *)
                  (((int)param_2 >> 0x13 & iVar22 * 2 |
                   (param_1 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar2);
        local_18 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)];
        iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
                 (iVar31 >> 0x10);
        if (0x1f < (ushort)iVar25) {
          iVar25 = 0x1f;
        }
        local_18 = local_18 + (local_6c >> 0x10);
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] +
                 (short)((uint)local_68 >> 0x10);
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        iVar32 = iVar32 + iVar6;
        *local_64 = (ushort)((iVar25 << 5 | local_18) << 6) | uVar24;
        iVar33 = iVar33 + iVar7;
        iVar30 = iVar30 + iVar8;
        iVar31 = iVar31 + iVar9;
        local_6c = local_6c + iVar10;
        local_68 = local_68 + iVar11;
        uVar28 = param_2 + iVar15;
        param_1 = param_1 + iVar27;
        local_64 = local_64 + 1;
        break;
      default:
        goto switchD_005f80c1_default;
      }
      uVar24 = *(ushort *)
                (((int)uVar28 >> 0x13 & iVar22 * 2 | (param_1 >> 0x14 & uVar29) << (bVar23 & 0x1f))
                + iVar2);
      iVar22 = (uint)(byte)(&DAT_00818f58)[(iVar32 >> 0x10) * 0x20 + (uint)(uVar24 >> 0xb)] +
               (iVar31 >> 0x10);
      if (0x1f < (ushort)iVar22) {
        iVar22 = 0x1f;
      }
      uVar29 = (uint)(byte)(&DAT_00818f58)[(iVar33 >> 0x10) * 0x20 + ((uVar24 & 0x7c0) >> 6)] +
               (local_6c >> 0x10);
      if (0x1f < (ushort)uVar29) {
        uVar29 = 0x1f;
      }
      uVar24 = (ushort)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uVar24 & 0x1f)] +
               (short)((uint)local_68 >> 0x10);
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      *local_64 = (ushort)((iVar22 << 5 | uVar29) << 6) | uVar24;
    }
  }
switchD_005f80c1_default:
  return;
}


