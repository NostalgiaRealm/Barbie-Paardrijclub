
/* ==== FUN_00635d50 @ 00635d50 ==== 
 * signature: undefined __thiscall FUN_00635d50(void * this, int param_1, int param_2)
 * body: 00635d50-00637276
 * note: Analyst-recovered code range 00637260-00637276; original bytes unchanged. Evidence: inventory/native-repair-evidence/00637260-00637276.asm; original instruction boundaries and adjacent control flow
 */

/* Analyst-recovered code range 00637260-00637276; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/00637260-00637276.asm; original instruction boundaries and
   adjacent control flow */

void __thiscall FUN_00635d50(void *this,int param_1,int param_2)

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
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  ushort *puVar35;
  longlong lVar36;
  longlong lVar37;
  uint local_88;
  uint local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  int local_70;
  uint local_6c;
  uint local_64;
  uint local_24;
  uint local_20;
  
  iVar4 = *(int *)((int)this + 0x10);
  iVar5 = *(int *)((int)this + 0x14);
  uVar25 = *(uint *)((int)this + 0x18);
  uVar6 = *(undefined4 *)((int)this + 0x1c);
  lVar36 = __ftol();
  lVar37 = __ftol();
  uVar27 = (int)lVar37 - (int)lVar36;
  if (uVar27 == 0) {
    return;
  }
  iVar29 = *(int *)(param_1 + 0x24);
  iVar30 = *(int *)(param_1 + 0x28);
  uVar2 = *(ushort *)((int)this + 0xc);
  iVar24 = *(int *)(param_1 + 0x2c);
  local_78 = *(int *)(param_1 + 0x30);
  local_80 = *(int *)(param_1 + 0x38);
  local_7c = *(int *)(param_1 + 0x34);
  iVar10 = (*(int *)(param_2 + 0x24) - iVar29) / (int)uVar27;
  iVar11 = (*(int *)(param_2 + 0x28) - iVar30) / (int)uVar27;
  iVar12 = (*(int *)(param_2 + 0x2c) - iVar24) / (int)uVar27;
  iVar13 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar27;
  iVar14 = (*(int *)(param_2 + 0x34) - local_7c) / (int)uVar27;
  iVar15 = (*(int *)(param_2 + 0x38) - local_80) / (int)uVar27;
  iVar7 = *(int *)((int)this + 0x20);
  iVar8 = *(int *)((int)this + 0x24);
  iVar9 = *(int *)((int)this + 0x28);
  puVar35 = (ushort *)(*(int *)this + (int)lVar36 * 2);
  iVar18 = *(int *)(param_1 + 0x18);
  iVar33 = *(int *)(param_1 + 0x1c);
  iVar28 = *(int *)(param_1 + 0x20);
  iVar16 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar27) * 8;
  iVar17 = ((*(int *)(param_2 + 0x1c) - iVar33) / (int)uVar27) * 8;
  puVar1 = puVar35 + (uVar27 & 0xfffffff8);
  iVar31 = ((*(int *)(param_2 + 0x20) - iVar28) / (int)uVar27) * 8;
  bVar26 = (byte)uVar6;
  iVar32 = iVar18 / (iVar28 >> 9) << 0x12;
  local_70 = iVar33 / (iVar28 >> 9) << 0x12;
  while( true ) {
    if (puVar35 == puVar1) break;
    iVar18 = iVar18 + iVar16;
    iVar33 = iVar33 + iVar17;
    iVar28 = iVar28 + iVar31;
    iVar19 = (iVar18 / (iVar28 >> 9)) * 0x40000;
    iVar20 = (iVar33 / (iVar28 >> 9)) * 0x40000;
    iVar21 = iVar19 - iVar32 >> 3;
    iVar22 = iVar20 - local_70 >> 3;
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4)
    ;
    if (uVar3 != uVar2) {
      local_20 = (uint)*puVar35;
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_88 = local_88 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_74 = local_74 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_74) {
        local_74 = 0x1f;
      }
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      *puVar35 = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar7) & 0x1f) << 5 | local_88) <<
                                  6 | (uint)*(byte *)((local_74 & 0xffff) + iVar9)) & 0xfffff7de) +
                               (local_20 & 0xf7de)) >> 1);
    }
    uVar3 = *(ushort *)
             ((iVar32 + iVar21 >> 0x13 & iVar5 * 2 |
              (local_70 + iVar22 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_20 = (uint)puVar35[1];
      local_88 = (uint)(byte)(&DAT_00818f58)
                             [(iVar30 + iVar11 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 + iVar12 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 + iVar10 >> 0x10) * 0x20]
               + (local_78 + iVar13 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_88 = local_88 + (local_7c + iVar14 >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_74 = local_74 + (local_80 + iVar15 >> 0x10);
      if (0x1f < (ushort)local_74) {
        local_74 = 0x1f;
      }
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      puVar35[1] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar7) & 0x1f) << 5 | local_88)
                                    << 6 | (uint)*(byte *)((local_74 & 0xffff) + iVar9)) &
                                  0xfffff7de) + (local_20 & 0xf7de)) >> 1);
    }
    iVar29 = iVar29 + iVar10 + iVar10;
    iVar30 = iVar30 + iVar11 + iVar11;
    iVar24 = iVar24 + iVar12 + iVar12;
    local_78 = local_78 + iVar13 + iVar13;
    local_7c = local_7c + iVar14 + iVar14;
    local_80 = local_80 + iVar15 + iVar15;
    iVar32 = iVar32 + iVar21 + iVar21;
    iVar34 = local_70 + iVar22 + iVar22;
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (iVar34 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_20 = (uint)puVar35[2];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_88 = local_88 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_74 = local_74 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_74) {
        local_74 = 0x1f;
      }
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      puVar35[2] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar7) & 0x1f) << 5 | local_88)
                                    << 6 | (uint)*(byte *)((local_74 & 0xffff) + iVar9)) &
                                  0xfffff7de) + (local_20 & 0xf7de)) >> 1);
    }
    iVar29 = iVar29 + iVar10;
    iVar30 = iVar30 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_78 = local_78 + iVar13;
    local_7c = local_7c + iVar14;
    local_80 = local_80 + iVar15;
    iVar32 = iVar32 + iVar21;
    iVar34 = iVar34 + iVar22;
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (iVar34 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_20 = (uint)puVar35[3];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_88 = local_88 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_74 = local_74 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_74) {
        local_74 = 0x1f;
      }
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      puVar35[3] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar7) & 0x1f) << 5 | local_88)
                                    << 6 | (uint)*(byte *)((local_74 & 0xffff) + iVar9)) &
                                  0xfffff7de) + (local_20 & 0xf7de)) >> 1);
    }
    iVar29 = iVar29 + iVar10;
    iVar30 = iVar30 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_78 = local_78 + iVar13;
    local_7c = local_7c + iVar14;
    local_80 = local_80 + iVar15;
    iVar32 = iVar32 + iVar21;
    iVar34 = iVar34 + iVar22;
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (iVar34 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_20 = (uint)puVar35[4];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_88 = local_88 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_74 = local_74 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_74) {
        local_74 = 0x1f;
      }
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      puVar35[4] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar7) & 0x1f) << 5 | local_88)
                                    << 6 | (uint)*(byte *)((local_74 & 0xffff) + iVar9)) &
                                  0xfffff7de) + (local_20 & 0xf7de)) >> 1);
    }
    iVar29 = iVar29 + iVar10;
    iVar30 = iVar30 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_78 = local_78 + iVar13;
    local_7c = local_7c + iVar14;
    local_80 = local_80 + iVar15;
    iVar32 = iVar32 + iVar21;
    iVar34 = iVar34 + iVar22;
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (iVar34 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_20 = (uint)puVar35[5];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_88 = local_88 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_74 = local_74 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_74) {
        local_74 = 0x1f;
      }
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      puVar35[5] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar7) & 0x1f) << 5 | local_88)
                                    << 6 | (uint)*(byte *)((local_74 & 0xffff) + iVar9)) &
                                  0xfffff7de) + (local_20 & 0xf7de)) >> 1);
    }
    iVar29 = iVar29 + iVar10;
    iVar30 = iVar30 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_78 = local_78 + iVar13;
    local_7c = local_7c + iVar14;
    local_80 = local_80 + iVar15;
    iVar32 = iVar32 + iVar21;
    iVar34 = iVar34 + iVar22;
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (iVar34 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_20 = (uint)puVar35[6];
      local_88 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_88 = local_88 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_88) {
        local_88 = 0x1f;
      }
      local_74 = local_74 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_74) {
        local_74 = 0x1f;
      }
      local_88 = (uint)*(byte *)((local_88 & 0xffff) + iVar8);
      puVar35[6] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar7) & 0x1f) << 5 | local_88)
                                    << 6 | (uint)*(byte *)((local_74 & 0xffff) + iVar9)) &
                                  0xfffff7de) + (local_20 & 0xf7de)) >> 1);
    }
    iVar29 = iVar29 + iVar10;
    iVar30 = iVar30 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_78 = local_78 + iVar13;
    local_7c = local_7c + iVar14;
    local_80 = local_80 + iVar15;
    uVar3 = *(ushort *)
             ((iVar21 + iVar32 >> 0x13 & iVar5 * 2 |
              (iVar22 + iVar34 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      local_64 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_74 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20];
      uVar23 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      local_64 = local_64 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      local_74 = local_74 + (local_80 >> 0x10);
      if (0x1f < (ushort)local_74) {
        local_74 = 0x1f;
      }
      local_64 = (uint)*(byte *)((local_64 & 0xffff) + iVar8);
      puVar35[7] = (ushort)((int)(((((*(byte *)((uVar23 & 0xffff) + iVar7) & 0x1f) << 5 | local_64)
                                    << 6 | (uint)*(byte *)((local_74 & 0xffff) + iVar9)) &
                                  0xfffff7de) + (puVar35[7] & 0xfffff7de)) >> 1);
    }
    iVar24 = iVar24 + iVar12;
    local_78 = local_78 + iVar13;
    iVar29 = iVar29 + iVar10;
    iVar30 = iVar30 + iVar11;
    local_7c = local_7c + iVar14;
    puVar35 = puVar35 + 8;
    local_80 = local_80 + iVar15;
    iVar32 = iVar19;
    local_70 = iVar20;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar28 = (int)(iVar28 + (iVar31 >> 3) * uVar27) >> 9;
  iVar18 = (((int)((iVar16 >> 3) * uVar27 + iVar18) / iVar28) * 0x40000 - iVar32) / (int)uVar27;
  iVar33 = (((int)((iVar17 >> 3) * uVar27 + iVar33) / iVar28) * 0x40000 - local_70) / (int)uVar27;
  local_88 = iVar32;
  switch(uVar27) {
  case 1:
    goto LAB_00637788;
  case 2:
    goto LAB_006375d9;
  case 3:
    goto LAB_0063742a;
  case 4:
    goto LAB_0063727b;
  case 5:
    goto LAB_006370cc;
  case 6:
    break;
  case 7:
    uVar3 = *(ushort *)
             ((iVar32 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4)
    ;
    if (uVar3 != uVar2) {
      local_24 = (uint)*puVar35;
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20];
      uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar27) {
        uVar27 = 0x1f;
      }
      local_84 = local_84 + (local_7c >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_6c = local_6c + (local_80 >> 0x10);
      if (0x1f < (ushort)local_6c) {
        local_6c = 0x1f;
      }
      local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar8);
      *puVar35 = (ushort)((int)(((((*(byte *)((uVar27 & 0xffff) + iVar7) & 0x1f) << 5 | local_84) <<
                                  6 | (uint)*(byte *)((local_6c & 0xffff) + iVar9)) & 0xfffff7de) +
                               (local_24 & 0xf7de)) >> 1);
    }
    iVar29 = iVar29 + iVar10;
    iVar30 = iVar30 + iVar11;
    iVar24 = iVar24 + iVar12;
    local_78 = local_78 + iVar13;
    local_7c = local_7c + iVar14;
    local_80 = local_80 + iVar15;
    local_70 = iVar33 + local_70;
    puVar35 = puVar35 + 1;
    local_88 = iVar18 + iVar32;
    break;
  default:
    goto switchD_00636d5b_default;
  }
  uVar3 = *(ushort *)
           (((int)local_88 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
           iVar4);
  if (uVar3 != uVar2) {
    local_24 = (uint)*puVar35;
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_84 = local_84 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_6c = local_6c + (local_80 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar8);
    *puVar35 = (ushort)((int)(((((*(byte *)((uVar27 & 0xffff) + iVar7) & 0x1f) << 5 | local_84) << 6
                               | (uint)*(byte *)((local_6c & 0xffff) + iVar9)) & 0xfffff7de) +
                             (local_24 & 0xf7de)) >> 1);
  }
  iVar29 = iVar29 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_78 = local_78 + iVar13;
  local_7c = local_7c + iVar14;
  local_80 = local_80 + iVar15;
  local_70 = local_70 + iVar33;
  puVar35 = puVar35 + 1;
  local_88 = local_88 + iVar18;
LAB_006370cc:
  uVar3 = *(ushort *)
           (((int)local_88 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
           iVar4);
  if (uVar3 != uVar2) {
    local_24 = (uint)*puVar35;
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_84 = local_84 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_6c = local_6c + (local_80 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar8);
    *puVar35 = (ushort)((int)(((((*(byte *)((uVar27 & 0xffff) + iVar7) & 0x1f) << 5 | local_84) << 6
                               | (uint)*(byte *)((local_6c & 0xffff) + iVar9)) & 0xfffff7de) +
                             (local_24 & 0xf7de)) >> 1);
  }
  iVar29 = iVar29 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_78 = local_78 + iVar13;
  local_7c = local_7c + iVar14;
  local_80 = local_80 + iVar15;
  local_70 = local_70 + iVar33;
  puVar35 = puVar35 + 1;
  local_88 = local_88 + iVar18;
LAB_0063727b:
  uVar3 = *(ushort *)
           (((int)local_88 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
           iVar4);
  if (uVar3 != uVar2) {
    local_24 = (uint)*puVar35;
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_84 = local_84 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_6c = local_6c + (local_80 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar8);
    *puVar35 = (ushort)((int)(((((*(byte *)((uVar27 & 0xffff) + iVar7) & 0x1f) << 5 | local_84) << 6
                               | (uint)*(byte *)((local_6c & 0xffff) + iVar9)) & 0xfffff7de) +
                             (local_24 & 0xf7de)) >> 1);
  }
  iVar29 = iVar29 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_78 = local_78 + iVar13;
  local_7c = local_7c + iVar14;
  local_80 = local_80 + iVar15;
  local_70 = local_70 + iVar33;
  puVar35 = puVar35 + 1;
  local_88 = local_88 + iVar18;
LAB_0063742a:
  uVar3 = *(ushort *)
           (((int)local_88 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
           iVar4);
  if (uVar3 != uVar2) {
    local_24 = (uint)*puVar35;
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_84 = local_84 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_6c = local_6c + (local_80 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar8);
    *puVar35 = (ushort)((int)(((((*(byte *)((uVar27 & 0xffff) + iVar7) & 0x1f) << 5 | local_84) << 6
                               | (uint)*(byte *)((local_6c & 0xffff) + iVar9)) & 0xfffff7de) +
                             (local_24 & 0xf7de)) >> 1);
  }
  iVar29 = iVar29 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_78 = local_78 + iVar13;
  local_7c = local_7c + iVar14;
  local_80 = local_80 + iVar15;
  local_70 = local_70 + iVar33;
  puVar35 = puVar35 + 1;
  local_88 = local_88 + iVar18;
LAB_006375d9:
  uVar3 = *(ushort *)
           (((int)local_88 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) +
           iVar4);
  if (uVar3 != uVar2) {
    local_24 = (uint)*puVar35;
    local_84 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_6c = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20];
    uVar27 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    local_84 = local_84 + (local_7c >> 0x10);
    if (0x1f < (ushort)local_84) {
      local_84 = 0x1f;
    }
    local_6c = local_6c + (local_80 >> 0x10);
    if (0x1f < (ushort)local_6c) {
      local_6c = 0x1f;
    }
    local_84 = (uint)*(byte *)((local_84 & 0xffff) + iVar8);
    *puVar35 = (ushort)((int)(((((*(byte *)((uVar27 & 0xffff) + iVar7) & 0x1f) << 5 | local_84) << 6
                               | (uint)*(byte *)((local_6c & 0xffff) + iVar9)) & 0xfffff7de) +
                             (local_24 & 0xf7de)) >> 1);
  }
  iVar29 = iVar29 + iVar10;
  iVar30 = iVar30 + iVar11;
  iVar24 = iVar24 + iVar12;
  local_78 = local_78 + iVar13;
  local_7c = local_7c + iVar14;
  local_80 = local_80 + iVar15;
  iVar32 = local_88 + iVar18;
  local_70 = local_70 + iVar33;
  puVar35 = puVar35 + 1;
LAB_00637788:
  uVar3 = *(ushort *)
           ((iVar32 >> 0x13 & iVar5 * 2 | (local_70 >> 0x14 & uVar25) << (bVar26 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    uVar25 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar29 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar25) {
      uVar25 = 0x1f;
    }
    uVar27 = (uint)(byte)(&DAT_00818f58)[(iVar30 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)] +
             (local_7c >> 0x10);
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    uVar23 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar24 >> 0x10) * 0x20] +
             (local_80 >> 0x10);
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    *puVar35 = (ushort)((int)(((((*(byte *)((uVar25 & 0xffff) + iVar7) & 0x1f) << 5 |
                                (uint)*(byte *)((uVar27 & 0xffff) + iVar8)) << 6 |
                               (uint)*(byte *)((uVar23 & 0xffff) + iVar9)) & 0xfffff7de) +
                             (*puVar35 & 0xfffff7de)) >> 1);
  }
switchD_00636d5b_default:
  return;
}


