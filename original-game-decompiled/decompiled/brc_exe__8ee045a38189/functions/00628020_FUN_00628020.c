
/* ==== FUN_00628020 @ 00628020 ==== 
 * signature: undefined __thiscall FUN_00628020(void * this, int param_1, int param_2)
 * body: 00628020-00629894
 */

void __thiscall FUN_00628020(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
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
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  longlong lVar37;
  longlong lVar38;
  uint local_84;
  uint local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  ushort *local_64;
  
  iVar4 = *(int *)((int)this + 0x10);
  iVar5 = *(int *)((int)this + 0x14);
  uVar25 = *(uint *)((int)this + 0x18);
  uVar6 = *(undefined4 *)((int)this + 0x1c);
  lVar37 = __ftol();
  lVar38 = __ftol();
  uVar27 = (int)lVar38 - (int)lVar37;
  if (uVar27 == 0) {
    return;
  }
  iVar30 = *(int *)(param_1 + 0x24);
  iVar31 = *(int *)(param_1 + 0x28);
  uVar2 = *(ushort *)((int)this + 0xc);
  iVar24 = *(int *)(param_1 + 0x2c);
  local_7c = *(int *)(param_1 + 0x30);
  local_74 = *(int *)(param_1 + 0x38);
  local_78 = *(int *)(param_1 + 0x34);
  iVar10 = (*(int *)(param_2 + 0x24) - iVar30) / (int)uVar27;
  iVar11 = (*(int *)(param_2 + 0x28) - iVar31) / (int)uVar27;
  iVar12 = (*(int *)(param_2 + 0x2c) - iVar24) / (int)uVar27;
  iVar13 = (*(int *)(param_2 + 0x30) - local_7c) / (int)uVar27;
  iVar14 = (*(int *)(param_2 + 0x34) - local_78) / (int)uVar27;
  iVar15 = (*(int *)(param_2 + 0x38) - local_74) / (int)uVar27;
  iVar7 = *(int *)((int)this + 0x20);
  iVar8 = *(int *)((int)this + 0x24);
  iVar9 = *(int *)((int)this + 0x28);
  local_64 = (ushort *)(*(int *)this + (int)lVar37 * 2);
  iVar18 = *(int *)(param_1 + 0x18);
  iVar35 = *(int *)(param_1 + 0x1c);
  iVar28 = *(int *)(param_1 + 0x20);
  iVar16 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar27) * 8;
  iVar17 = ((*(int *)(param_2 + 0x1c) - iVar35) / (int)uVar27) * 8;
  puVar1 = local_64 + (uVar27 & 0xfffffff8);
  iVar34 = ((*(int *)(param_2 + 0x20) - iVar28) / (int)uVar27) * 8;
  bVar26 = (byte)uVar6;
  iVar32 = iVar18 / (iVar28 >> 9) << 0x12;
  iVar36 = iVar35 / (iVar28 >> 9) << 0x12;
  while( true ) {
    if (local_64 == puVar1) break;
    iVar18 = iVar18 + iVar16;
    iVar35 = iVar35 + iVar17;
    iVar28 = iVar28 + iVar34;
    iVar19 = (iVar18 / (iVar28 >> 9)) * 0x40000;
    iVar20 = (iVar35 / (iVar28 >> 9)) * 0x40000;
    iVar21 = iVar19 - iVar32 >> 3;
    iVar22 = iVar20 - iVar36 >> 3;
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (iVar36 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_70 = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_70 = local_70 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_70) {
        local_70 = 0x1f;
      }
      *local_64 = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                  (ushort)*(byte *)((local_84 & 0xffff) + iVar8)) << 6 |
                  (ushort)*(byte *)((local_70 & 0xffff) + iVar9);
    }
    uVar3 = *(ushort *)
             ((iVar32 + iVar21 >> 0x13 & iVar5 * 2 |
              (iVar36 + iVar22 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar31 + iVar11 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_70 = (uint)(byte)(&DAT_00818f58)[(iVar24 + iVar12 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(iVar30 + iVar10 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)]
               + (local_7c + iVar13 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 + iVar14 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_70 = local_70 + (local_74 + iVar15 >> 0x10);
      if (0x1f < (ushort)local_70) {
        local_70 = 0x1f;
      }
      local_64[1] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                    (ushort)*(byte *)((local_84 & 0xffff) + iVar8)) << 6 |
                    (ushort)*(byte *)((local_70 & 0xffff) + iVar9);
    }
    iVar30 = iVar30 + iVar10 + iVar10;
    iVar31 = iVar31 + iVar11 + iVar11;
    iVar24 = iVar24 + iVar12 + iVar12;
    local_7c = local_7c + iVar13 + iVar13;
    local_78 = local_78 + iVar14 + iVar14;
    local_74 = local_74 + iVar15 + iVar15;
    iVar32 = iVar32 + iVar21 + iVar21;
    iVar36 = iVar36 + iVar22 + iVar22;
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (iVar36 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_70 = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_70 = local_70 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_70) {
        local_70 = 0x1f;
      }
      local_64[2] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                    (ushort)*(byte *)((local_84 & 0xffff) + iVar8)) << 6 |
                    (ushort)*(byte *)((local_70 & 0xffff) + iVar9);
    }
    iVar30 = iVar30 + iVar10;
    iVar31 = iVar31 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_7c = local_7c + iVar13;
    local_78 = local_78 + iVar14;
    local_74 = local_74 + iVar15;
    iVar32 = iVar32 + iVar21;
    iVar36 = iVar36 + iVar22;
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (iVar36 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_70 = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_70 = local_70 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_70) {
        local_70 = 0x1f;
      }
      local_64[3] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                    (ushort)*(byte *)((local_84 & 0xffff) + iVar8)) << 6 |
                    (ushort)*(byte *)((local_70 & 0xffff) + iVar9);
    }
    iVar30 = iVar30 + iVar10;
    iVar31 = iVar31 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_7c = local_7c + iVar13;
    local_78 = local_78 + iVar14;
    local_74 = local_74 + iVar15;
    iVar32 = iVar32 + iVar21;
    iVar36 = iVar36 + iVar22;
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (iVar36 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_70 = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_70 = local_70 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_70) {
        local_70 = 0x1f;
      }
      local_64[4] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                    (ushort)*(byte *)((local_84 & 0xffff) + iVar8)) << 6 |
                    (ushort)*(byte *)((local_70 & 0xffff) + iVar9);
    }
    iVar30 = iVar30 + iVar10;
    iVar31 = iVar31 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_7c = local_7c + iVar13;
    local_78 = local_78 + iVar14;
    local_74 = local_74 + iVar15;
    iVar32 = iVar32 + iVar21;
    iVar36 = iVar36 + iVar22;
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (iVar36 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_70 = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_70 = local_70 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_70) {
        local_70 = 0x1f;
      }
      local_64[5] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                    (ushort)*(byte *)((local_84 & 0xffff) + iVar8)) << 6 |
                    (ushort)*(byte *)((local_70 & 0xffff) + iVar9);
    }
    iVar30 = iVar30 + iVar10;
    iVar31 = iVar31 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_7c = local_7c + iVar13;
    local_78 = local_78 + iVar14;
    local_74 = local_74 + iVar15;
    iVar32 = iVar32 + iVar21;
    iVar36 = iVar36 + iVar22;
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (iVar36 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_70 = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_84 = local_84 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_70 = local_70 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_70) {
        local_70 = 0x1f;
      }
      local_64[6] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                    (ushort)*(byte *)((local_84 & 0xffff) + iVar8)) << 6 |
                    (ushort)*(byte *)((local_70 & 0xffff) + iVar9);
    }
    iVar30 = iVar30 + iVar10;
    iVar31 = iVar31 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_7c = local_7c + iVar13;
    local_78 = local_78 + iVar14;
    local_74 = local_74 + iVar15;
    uVar3 = *(ushort *)
             ((iVar21 + iVar32 >> 0x13 & iVar5 * 2 |
              (iVar22 + iVar36 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      uVar23 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      uVar33 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar33) {
        uVar33 = 0x1f;
      }
      uVar29 = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar29) {
        uVar29 = 0x1f;
      }
      local_64[7] = ((ushort)*(byte *)((uVar23 & 0xffff) + iVar7) << 5 |
                    (ushort)*(byte *)((uVar33 & 0xffff) + iVar8)) << 6 |
                    (ushort)*(byte *)((uVar29 & 0xffff) + iVar9);
    }
    iVar24 = iVar24 + iVar12;
    local_7c = local_7c + iVar13;
    iVar30 = iVar30 + iVar10;
    iVar31 = iVar31 + iVar11;
    local_78 = local_78 + iVar14;
    local_64 = local_64 + 8;
    local_74 = local_74 + iVar15;
    iVar32 = iVar19;
    iVar36 = iVar20;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar28 = (int)(iVar28 + (iVar34 >> 3) * uVar27) >> 9;
  iVar18 = (((int)((iVar16 >> 3) * uVar27 + iVar18) / iVar28) * 0x40000 - iVar32) / (int)uVar27;
  iVar35 = (((int)((iVar17 >> 3) * uVar27 + iVar35) / iVar28) * 0x40000 - iVar36) / (int)uVar27;
  local_84 = iVar36;
  switch(uVar27) {
  case 1:
    goto LAB_006297a0;
  case 2:
    goto LAB_00629616;
  case 3:
    goto LAB_0062948c;
  case 4:
    goto LAB_00629302;
  case 5:
    goto LAB_00629178;
  case 6:
    break;
  case 7:
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (iVar36 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_6c = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
      uVar27 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
               (local_7c >> 0x10);
      if (0x1f < (ushort)uVar27) {
        uVar27 = 0x1f;
      }
      local_80 = local_80 + (local_78 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_6c = local_6c + (local_74 >> 0x10);
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      *local_64 = ((ushort)*(byte *)((uVar27 & 0xffff) + iVar7) << 5 |
                  (ushort)*(byte *)((local_80 & 0xffff) + iVar8)) << 6 |
                  (ushort)*(byte *)((local_6c & 0xffff) + iVar9);
    }
    iVar30 = iVar30 + iVar10;
    iVar31 = iVar31 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_7c = local_7c + iVar13;
    local_78 = local_78 + iVar14;
    local_74 = local_74 + iVar15;
    iVar32 = iVar18 + iVar32;
    local_64 = local_64 + 1;
    local_84 = iVar35 + iVar36;
    break;
  default:
    goto switchD_00628e53_default;
  }
  uVar3 = *(ushort *)
           ((iVar32 >> 0x13 & iVar5 * 2 | ((int)local_84 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
           iVar4);
  if (uVar3 != uVar2) {
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_80 = local_80 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_6c = local_6c + (local_74 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    *local_64 = ((ushort)*(byte *)((uVar27 & 0xffff) + iVar7) << 5 |
                (ushort)*(byte *)((local_80 & 0xffff) + iVar8)) << 6 |
                (ushort)*(byte *)((local_6c & 0xffff) + iVar9);
  }
  iVar30 = iVar30 + iVar10;
  iVar31 = iVar31 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_7c = local_7c + iVar13;
  local_78 = local_78 + iVar14;
  local_74 = local_74 + iVar15;
  iVar32 = iVar32 + iVar18;
  local_64 = local_64 + 1;
  local_84 = local_84 + iVar35;
LAB_00629178:
  uVar3 = *(ushort *)
           ((iVar32 >> 0x13 & iVar5 * 2 | ((int)local_84 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
           iVar4);
  if (uVar3 != uVar2) {
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_80 = local_80 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_6c = local_6c + (local_74 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    *local_64 = ((ushort)*(byte *)((uVar27 & 0xffff) + iVar7) << 5 |
                (ushort)*(byte *)((local_80 & 0xffff) + iVar8)) << 6 |
                (ushort)*(byte *)((local_6c & 0xffff) + iVar9);
  }
  iVar30 = iVar30 + iVar10;
  iVar31 = iVar31 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_7c = local_7c + iVar13;
  local_78 = local_78 + iVar14;
  local_74 = local_74 + iVar15;
  iVar32 = iVar32 + iVar18;
  local_64 = local_64 + 1;
  local_84 = local_84 + iVar35;
LAB_00629302:
  uVar3 = *(ushort *)
           ((iVar32 >> 0x13 & iVar5 * 2 | ((int)local_84 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
           iVar4);
  if (uVar3 != uVar2) {
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_80 = local_80 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_6c = local_6c + (local_74 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    *local_64 = ((ushort)*(byte *)((uVar27 & 0xffff) + iVar7) << 5 |
                (ushort)*(byte *)((local_80 & 0xffff) + iVar8)) << 6 |
                (ushort)*(byte *)((local_6c & 0xffff) + iVar9);
  }
  iVar30 = iVar30 + iVar10;
  iVar31 = iVar31 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_7c = local_7c + iVar13;
  local_78 = local_78 + iVar14;
  local_74 = local_74 + iVar15;
  iVar32 = iVar32 + iVar18;
  local_64 = local_64 + 1;
  local_84 = local_84 + iVar35;
LAB_0062948c:
  uVar3 = *(ushort *)
           ((iVar32 >> 0x13 & iVar5 * 2 | ((int)local_84 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
           iVar4);
  if (uVar3 != uVar2) {
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_80 = local_80 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_6c = local_6c + (local_74 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    *local_64 = ((ushort)*(byte *)((uVar27 & 0xffff) + iVar7) << 5 |
                (ushort)*(byte *)((local_80 & 0xffff) + iVar8)) << 6 |
                (ushort)*(byte *)((local_6c & 0xffff) + iVar9);
  }
  iVar30 = iVar30 + iVar10;
  iVar31 = iVar31 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_7c = local_7c + iVar13;
  local_78 = local_78 + iVar14;
  local_74 = local_74 + iVar15;
  iVar32 = iVar32 + iVar18;
  local_64 = local_64 + 1;
  local_84 = local_84 + iVar35;
LAB_00629616:
  uVar3 = *(ushort *)
           ((iVar32 >> 0x13 & iVar5 * 2 | ((int)local_84 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
           iVar4);
  if (uVar3 != uVar2) {
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_6c = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_80 = local_80 + (local_78 >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_6c = local_6c + (local_74 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    *local_64 = ((ushort)*(byte *)((uVar27 & 0xffff) + iVar7) << 5 |
                (ushort)*(byte *)((local_80 & 0xffff) + iVar8)) << 6 |
                (ushort)*(byte *)((local_6c & 0xffff) + iVar9);
  }
  iVar30 = iVar30 + iVar10;
  iVar31 = iVar31 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_7c = local_7c + iVar13;
  local_78 = local_78 + iVar14;
  local_74 = local_74 + iVar15;
  iVar32 = iVar32 + iVar18;
  iVar36 = local_84 + iVar35;
  local_64 = local_64 + 1;
LAB_006297a0:
  uVar3 = *(ushort *)
           ((iVar32 >> 0x13 & iVar5 * 2 | (iVar36 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    uVar25 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + (uint)(uVar3 >> 0xb)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    uVar27 = (uint)(byte)(&DAT_00818f58)[(iVar31 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    uVar23 = (uint)(byte)(&DAT_00818f58)[(iVar24 >> 0x10) * 0x20 + (uVar3 & 0x1f)] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    *local_64 = ((ushort)*(byte *)((uVar25 & 0xffff) + iVar7) << 5 |
                (ushort)*(byte *)((uVar27 & 0xffff) + iVar8)) << 6 |
                (ushort)*(byte *)((uVar23 & 0xffff) + iVar9);
  }
switchD_00628e53_default:
  return;
}


