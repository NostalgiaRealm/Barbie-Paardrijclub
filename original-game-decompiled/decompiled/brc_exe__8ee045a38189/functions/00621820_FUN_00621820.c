
/* ==== FUN_00621820 @ 00621820 ==== 
 * signature: undefined __thiscall FUN_00621820(void * this, int param_1, int param_2)
 * body: 00621820-00622d02
 */

void __thiscall FUN_00621820(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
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
  int iVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  ushort uVar22;
  ushort uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  longlong lVar34;
  longlong lVar35;
  int local_78;
  int local_74;
  int local_70;
  ushort *local_68;
  uint local_64;
  uint local_20;
  
  iVar20 = *(int *)((int)this + 0x10);
  iVar2 = *(int *)((int)this + 0x14);
  uVar28 = *(uint *)((int)this + 0x18);
  uVar3 = *(undefined4 *)((int)this + 0x1c);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar24 = (int)lVar35 - (int)lVar34;
  if (uVar24 == 0) {
    return;
  }
  iVar26 = *(int *)(param_1 + 0x24);
  iVar27 = *(int *)(param_1 + 0x28);
  uVar23 = *(ushort *)((int)this + 0xc);
  iVar19 = *(int *)(param_1 + 0x2c);
  local_78 = *(int *)(param_1 + 0x30);
  local_70 = *(int *)(param_1 + 0x38);
  local_74 = *(int *)(param_1 + 0x34);
  iVar5 = (*(int *)(param_2 + 0x24) - iVar26) / (int)uVar24;
  iVar6 = (*(int *)(param_2 + 0x28) - iVar27) / (int)uVar24;
  iVar7 = (*(int *)(param_2 + 0x2c) - iVar19) / (int)uVar24;
  iVar8 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar24;
  iVar9 = (*(int *)(param_2 + 0x34) - local_74) / (int)uVar24;
  iVar10 = (*(int *)(param_2 + 0x38) - local_70) / (int)uVar24;
  local_68 = (ushort *)(*(int *)this + (int)lVar34 * 2);
  iVar13 = *(int *)(param_1 + 0x18);
  iVar32 = *(int *)(param_1 + 0x1c);
  iVar25 = *(int *)(param_1 + 0x20);
  iVar11 = ((*(int *)(param_2 + 0x18) - iVar13) / (int)uVar24) * 8;
  iVar12 = ((*(int *)(param_2 + 0x1c) - iVar32) / (int)uVar24) * 8;
  iVar31 = ((*(int *)(param_2 + 0x20) - iVar25) / (int)uVar24) * 8;
  puVar1 = local_68 + (uVar24 & 0xfffffff8);
  bVar21 = (byte)uVar3;
  iVar29 = iVar13 / (iVar25 >> 9) << 0x12;
  iVar33 = iVar32 / (iVar25 >> 9) << 0x12;
  while( true ) {
    sVar4 = (short)((uint)local_70 >> 0x10);
    if (local_68 == puVar1) break;
    iVar13 = iVar13 + iVar11;
    iVar32 = iVar32 + iVar12;
    iVar25 = iVar25 + iVar31;
    iVar14 = (iVar13 / (iVar25 >> 9)) * 0x40000;
    iVar15 = (iVar32 / (iVar25 >> 9)) * 0x40000;
    iVar16 = iVar14 - iVar29 >> 3;
    iVar17 = iVar15 - iVar33 >> 3;
    uVar22 = *(ushort *)
              ((iVar29 >> 0x13 & iVar2 * 2 | (iVar33 >> 0x14 & uVar28) << (bVar21 & 0x1f)) + iVar20)
    ;
    if (uVar22 != uVar23) {
      local_64 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_64 = local_64 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] + sVar4;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      *local_68 = (ushort)((iVar18 << 5 | local_64) << 6) | uVar22;
    }
    uVar22 = *(ushort *)
              ((iVar29 + iVar16 >> 0x13 & iVar2 * 2 |
               (iVar33 + iVar17 >> 0x14 & uVar28) << (bVar21 & 0x1f)) + iVar20);
    if (uVar22 != uVar23) {
      local_64 = (uint)(byte)(&DAT_00818f58)
                             [(iVar27 + iVar6 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(iVar26 + iVar5 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)]
               + (local_78 + iVar8 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_64 = local_64 + (local_74 + iVar9 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 + iVar7 >> 0x10) * 0x20 + (uVar22 & 0x1f)] +
               (short)((uint)(local_70 + iVar10) >> 0x10);
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      local_68[1] = (ushort)((iVar18 << 5 | local_64) << 6) | uVar22;
    }
    iVar26 = iVar26 + iVar5 + iVar5;
    iVar27 = iVar27 + iVar6 + iVar6;
    iVar19 = iVar19 + iVar7 + iVar7;
    local_78 = local_78 + iVar8 + iVar8;
    local_74 = local_74 + iVar9 + iVar9;
    local_70 = local_70 + iVar10 + iVar10;
    iVar29 = iVar29 + iVar16 + iVar16;
    iVar33 = iVar33 + iVar17 + iVar17;
    uVar22 = *(ushort *)
              ((iVar29 >> 0x13 & iVar2 * 2 | (iVar33 >> 0x14 & uVar28) << (bVar21 & 0x1f)) + iVar20)
    ;
    if (uVar22 != uVar23) {
      local_64 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_64 = local_64 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] +
               (short)((uint)local_70 >> 0x10);
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      local_68[2] = (ushort)((iVar18 << 5 | local_64) << 6) | uVar22;
    }
    iVar26 = iVar26 + iVar5;
    iVar27 = iVar27 + iVar6;
    iVar19 = iVar19 + iVar7;
    local_78 = local_78 + iVar8;
    local_74 = local_74 + iVar9;
    local_70 = local_70 + iVar10;
    iVar29 = iVar29 + iVar16;
    iVar33 = iVar33 + iVar17;
    uVar22 = *(ushort *)
              ((iVar29 >> 0x13 & iVar2 * 2 | (iVar33 >> 0x14 & uVar28) << (bVar21 & 0x1f)) + iVar20)
    ;
    if (uVar22 != uVar23) {
      local_64 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_64 = local_64 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] +
               (short)((uint)local_70 >> 0x10);
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      local_68[3] = (ushort)((iVar18 << 5 | local_64) << 6) | uVar22;
    }
    iVar26 = iVar26 + iVar5;
    iVar27 = iVar27 + iVar6;
    iVar19 = iVar19 + iVar7;
    local_78 = local_78 + iVar8;
    local_74 = local_74 + iVar9;
    local_70 = local_70 + iVar10;
    iVar29 = iVar29 + iVar16;
    iVar33 = iVar33 + iVar17;
    uVar22 = *(ushort *)
              ((iVar29 >> 0x13 & iVar2 * 2 | (iVar33 >> 0x14 & uVar28) << (bVar21 & 0x1f)) + iVar20)
    ;
    if (uVar22 != uVar23) {
      local_64 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_64 = local_64 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] +
               (short)((uint)local_70 >> 0x10);
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      local_68[4] = (ushort)((iVar18 << 5 | local_64) << 6) | uVar22;
    }
    iVar26 = iVar26 + iVar5;
    iVar27 = iVar27 + iVar6;
    iVar19 = iVar19 + iVar7;
    local_78 = local_78 + iVar8;
    local_74 = local_74 + iVar9;
    local_70 = local_70 + iVar10;
    iVar29 = iVar29 + iVar16;
    iVar33 = iVar33 + iVar17;
    uVar22 = *(ushort *)
              ((iVar29 >> 0x13 & iVar2 * 2 | (iVar33 >> 0x14 & uVar28) << (bVar21 & 0x1f)) + iVar20)
    ;
    if (uVar22 != uVar23) {
      local_64 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_64 = local_64 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] +
               (short)((uint)local_70 >> 0x10);
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      local_68[5] = (ushort)((iVar18 << 5 | local_64) << 6) | uVar22;
    }
    iVar26 = iVar26 + iVar5;
    iVar27 = iVar27 + iVar6;
    iVar19 = iVar19 + iVar7;
    local_78 = local_78 + iVar8;
    local_74 = local_74 + iVar9;
    local_70 = local_70 + iVar10;
    iVar29 = iVar29 + iVar16;
    iVar33 = iVar33 + iVar17;
    uVar22 = *(ushort *)
              ((iVar29 >> 0x13 & iVar2 * 2 | (iVar33 >> 0x14 & uVar28) << (bVar21 & 0x1f)) + iVar20)
    ;
    if (uVar22 != uVar23) {
      local_64 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)];
      iVar18 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      local_64 = local_64 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] +
               (short)((uint)local_70 >> 0x10);
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      local_68[6] = (ushort)((iVar18 << 5 | local_64) << 6) | uVar22;
    }
    iVar27 = iVar27 + iVar6;
    iVar19 = iVar19 + iVar7;
    local_78 = local_78 + iVar8;
    local_74 = local_74 + iVar9;
    local_70 = local_70 + iVar10;
    iVar26 = iVar26 + iVar5;
    uVar22 = *(ushort *)
              ((iVar16 + iVar29 >> 0x13 & iVar2 * 2 |
               (iVar17 + iVar33 >> 0x14 & uVar28) << (bVar21 & 0x1f)) + iVar20);
    if (uVar22 != uVar23) {
      iVar29 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar29) {
        iVar29 = 0x1f;
      }
      uVar30 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar30) {
        uVar30 = 0x1f;
      }
      uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] +
               (short)((uint)local_70 >> 0x10);
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      local_68[7] = (ushort)((iVar29 << 5 | uVar30) << 6) | uVar22;
    }
    iVar26 = iVar26 + iVar5;
    local_78 = local_78 + iVar8;
    iVar27 = iVar27 + iVar6;
    iVar19 = iVar19 + iVar7;
    local_74 = local_74 + iVar9;
    local_68 = local_68 + 8;
    local_70 = local_70 + iVar10;
    iVar29 = iVar14;
    iVar33 = iVar15;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar25 = (int)(iVar25 + (iVar31 >> 3) * uVar24) >> 9;
  iVar13 = (((int)((iVar11 >> 3) * uVar24 + iVar13) / iVar25) * 0x40000 - iVar29) / (int)uVar24;
  iVar32 = (((int)((iVar12 >> 3) * uVar24 + iVar32) / iVar25) * 0x40000 - iVar33) / (int)uVar24;
  local_64 = iVar33;
  switch(uVar24) {
  case 1:
    goto LAB_00622c3e;
  case 2:
    goto LAB_00622af0;
  case 3:
    goto LAB_006229a2;
  case 4:
    goto LAB_00622854;
  case 5:
    goto LAB_00622706;
  case 6:
    break;
  case 7:
    uVar22 = *(ushort *)
              ((iVar29 >> 0x13 & iVar2 * 2 | (iVar33 >> 0x14 & uVar28) << (bVar21 & 0x1f)) + iVar20)
    ;
    if (uVar22 != uVar23) {
      local_20 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)];
      iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)iVar25) {
        iVar25 = 0x1f;
      }
      local_20 = local_20 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] + sVar4;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      *local_68 = (ushort)((iVar25 << 5 | local_20) << 6) | uVar22;
    }
    iVar26 = iVar26 + iVar5;
    iVar27 = iVar27 + iVar6;
    iVar19 = iVar19 + iVar7;
    local_78 = local_78 + iVar8;
    local_74 = local_74 + iVar9;
    local_70 = local_70 + iVar10;
    iVar29 = iVar13 + iVar29;
    local_68 = local_68 + 1;
    local_64 = iVar32 + iVar33;
    break;
  default:
    goto switchD_00622456_default;
  }
  uVar22 = *(ushort *)
            ((iVar29 >> 0x13 & iVar2 * 2 | ((int)local_64 >> 0x14 & uVar28) << (bVar21 & 0x1f)) +
            iVar20);
  if (uVar22 != uVar23) {
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)];
    iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_20 = local_20 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] +
             (short)((uint)local_70 >> 0x10);
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *local_68 = (ushort)((iVar25 << 5 | local_20) << 6) | uVar22;
  }
  iVar26 = iVar26 + iVar5;
  iVar27 = iVar27 + iVar6;
  iVar19 = iVar19 + iVar7;
  local_78 = local_78 + iVar8;
  local_74 = local_74 + iVar9;
  local_70 = local_70 + iVar10;
  iVar29 = iVar29 + iVar13;
  local_68 = local_68 + 1;
  local_64 = local_64 + iVar32;
LAB_00622706:
  uVar22 = *(ushort *)
            ((iVar29 >> 0x13 & iVar2 * 2 | ((int)local_64 >> 0x14 & uVar28) << (bVar21 & 0x1f)) +
            iVar20);
  if (uVar22 != uVar23) {
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)];
    iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_20 = local_20 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] +
             (short)((uint)local_70 >> 0x10);
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *local_68 = (ushort)((iVar25 << 5 | local_20) << 6) | uVar22;
  }
  iVar26 = iVar26 + iVar5;
  iVar27 = iVar27 + iVar6;
  iVar19 = iVar19 + iVar7;
  local_78 = local_78 + iVar8;
  local_74 = local_74 + iVar9;
  local_70 = local_70 + iVar10;
  iVar29 = iVar29 + iVar13;
  local_68 = local_68 + 1;
  local_64 = local_64 + iVar32;
LAB_00622854:
  uVar22 = *(ushort *)
            ((iVar29 >> 0x13 & iVar2 * 2 | ((int)local_64 >> 0x14 & uVar28) << (bVar21 & 0x1f)) +
            iVar20);
  if (uVar22 != uVar23) {
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)];
    iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_20 = local_20 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] +
             (short)((uint)local_70 >> 0x10);
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *local_68 = (ushort)((iVar25 << 5 | local_20) << 6) | uVar22;
  }
  iVar26 = iVar26 + iVar5;
  iVar27 = iVar27 + iVar6;
  iVar19 = iVar19 + iVar7;
  local_78 = local_78 + iVar8;
  local_74 = local_74 + iVar9;
  local_70 = local_70 + iVar10;
  iVar29 = iVar29 + iVar13;
  local_68 = local_68 + 1;
  local_64 = local_64 + iVar32;
LAB_006229a2:
  uVar22 = *(ushort *)
            ((iVar29 >> 0x13 & iVar2 * 2 | ((int)local_64 >> 0x14 & uVar28) << (bVar21 & 0x1f)) +
            iVar20);
  if (uVar22 != uVar23) {
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)];
    iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_20 = local_20 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] +
             (short)((uint)local_70 >> 0x10);
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *local_68 = (ushort)((iVar25 << 5 | local_20) << 6) | uVar22;
  }
  iVar26 = iVar26 + iVar5;
  iVar27 = iVar27 + iVar6;
  iVar19 = iVar19 + iVar7;
  local_78 = local_78 + iVar8;
  local_74 = local_74 + iVar9;
  local_70 = local_70 + iVar10;
  iVar29 = iVar29 + iVar13;
  local_68 = local_68 + 1;
  local_64 = local_64 + iVar32;
LAB_00622af0:
  uVar22 = *(ushort *)
            ((iVar29 >> 0x13 & iVar2 * 2 | ((int)local_64 >> 0x14 & uVar28) << (bVar21 & 0x1f)) +
            iVar20);
  if (uVar22 != uVar23) {
    local_20 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)];
    iVar25 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)iVar25) {
      iVar25 = 0x1f;
    }
    local_20 = local_20 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_20) {
      local_20 = 0x1f;
    }
    uVar22 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] +
             (short)((uint)local_70 >> 0x10);
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    *local_68 = (ushort)((iVar25 << 5 | local_20) << 6) | uVar22;
  }
  iVar26 = iVar26 + iVar5;
  iVar27 = iVar27 + iVar6;
  iVar19 = iVar19 + iVar7;
  local_78 = local_78 + iVar8;
  local_74 = local_74 + iVar9;
  local_70 = local_70 + iVar10;
  iVar29 = iVar29 + iVar13;
  iVar33 = local_64 + iVar32;
  local_68 = local_68 + 1;
LAB_00622c3e:
  uVar22 = *(ushort *)
            ((iVar29 >> 0x13 & iVar2 * 2 | (iVar33 >> 0x14 & uVar28) << (bVar21 & 0x1f)) + iVar20);
  if (uVar22 != uVar23) {
    iVar20 = (uint)(byte)(&DAT_00818f58)[(iVar26 >> 0x10) * 0x20 + (uint)(uVar22 >> 0xb)] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)iVar20) {
      iVar20 = 0x1f;
    }
    uVar28 = (uint)(byte)(&DAT_00818f58)[(iVar27 >> 0x10) * 0x20 + ((uVar22 & 0x7c0) >> 6)] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    uVar23 = (ushort)(byte)(&DAT_00818f58)[(iVar19 >> 0x10) * 0x20 + (uVar22 & 0x1f)] +
             (short)((uint)local_70 >> 0x10);
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    *local_68 = (ushort)((iVar20 << 5 | uVar28) << 6) | uVar23;
  }
switchD_00622456_default:
  return;
}


