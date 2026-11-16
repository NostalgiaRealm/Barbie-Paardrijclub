
/* ==== FUN_0063da10 @ 0063da10 ==== 
 * signature: undefined __thiscall FUN_0063da10(void * this, int param_1, int param_2)
 * body: 0063da10-0063f5ee
 */

void __thiscall FUN_0063da10(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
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
  uint uVar22;
  int iVar23;
  uint uVar24;
  byte bVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  uint *puVar35;
  longlong lVar36;
  longlong lVar37;
  uint local_84;
  uint local_80;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  uint local_5c;
  uint local_58;
  
  iVar5 = *(int *)((int)this + 0x10);
  iVar6 = *(int *)((int)this + 0x14);
  uVar24 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar36 = __ftol();
  lVar37 = __ftol();
  uVar26 = (int)lVar37 - (int)lVar36;
  if (uVar26 == 0) {
    return;
  }
  iVar28 = *(int *)(param_1 + 0x24);
  iVar29 = *(int *)(param_1 + 0x28);
  uVar2 = *(ushort *)((int)this + 0xc);
  iVar8 = *(int *)((int)this + 0x20);
  local_78 = *(int *)(param_1 + 0x30);
  local_70 = *(int *)(param_1 + 0x38);
  iVar23 = *(int *)(param_1 + 0x2c);
  local_74 = *(int *)(param_1 + 0x34);
  iVar9 = (*(int *)(param_2 + 0x24) - iVar28) / (int)uVar26;
  iVar10 = (*(int *)(param_2 + 0x28) - iVar29) / (int)uVar26;
  iVar11 = (*(int *)(param_2 + 0x2c) - iVar23) / (int)uVar26;
  iVar12 = (*(int *)(param_2 + 0x30) - local_78) / (int)uVar26;
  iVar13 = (*(int *)(param_2 + 0x34) - local_74) / (int)uVar26;
  iVar14 = (*(int *)(param_2 + 0x38) - local_70) / (int)uVar26;
  puVar35 = (uint *)(*(int *)this + (int)lVar36 * 2);
  iVar17 = *(int *)(param_1 + 0x18);
  iVar33 = *(int *)(param_1 + 0x1c);
  iVar27 = *(int *)(param_1 + 0x20);
  iVar15 = ((*(int *)(param_2 + 0x18) - iVar17) / (int)uVar26) * 8;
  iVar16 = ((*(int *)(param_2 + 0x1c) - iVar33) / (int)uVar26) * 8;
  iVar30 = ((*(int *)(param_2 + 0x20) - iVar27) / (int)uVar26) * 8;
  puVar1 = (uint *)((int)puVar35 + (uVar26 & 0xfffffff8) * 2);
  bVar25 = (byte)uVar7;
  local_6c = iVar17 / (iVar27 >> 9) << 0x12;
  iVar34 = iVar33 / (iVar27 >> 9) << 0x12;
  while( true ) {
    if (puVar35 == puVar1) break;
    iVar17 = iVar17 + iVar15;
    iVar33 = iVar33 + iVar16;
    iVar27 = iVar27 + iVar30;
    iVar18 = (iVar17 / (iVar27 >> 9)) * 0x40000;
    iVar19 = (iVar33 / (iVar27 >> 9)) * 0x40000;
    iVar20 = iVar18 - local_6c >> 3;
    iVar21 = iVar19 - iVar34 >> 3;
    uVar3 = *(ushort *)
             ((local_6c >> 0x13 & iVar6 * 2 | (iVar34 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar5)
    ;
    if (uVar3 != uVar2) {
      uVar4 = (ushort)*puVar35;
      local_58 = (uint)uVar4;
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_64 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_64 = local_64 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      *(ushort *)puVar35 =
           ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar8 + (local_84 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((local_58 & 0x1f) + iVar8 + (local_64 & 0xffff) * 0x20);
    }
    uVar3 = *(ushort *)
             ((local_6c + iVar20 >> 0x13 & iVar6 * 2 |
              (iVar34 + iVar21 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = *(ushort *)((int)puVar35 + 2);
      local_5c = (uint)uVar4;
      local_84 = (uint)(byte)(&DAT_00818f58)
                             [(iVar29 + iVar10 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_64 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 + iVar11 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 + iVar9 >> 0x10) * 0x20] +
               (local_78 + iVar12 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_84 = local_84 + (local_74 + iVar13 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_64 = local_64 + (local_70 + iVar14 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      *(ushort *)((int)puVar35 + 2) =
           ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar8 + (local_84 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((local_5c & 0x1f) + iVar8 + (local_64 & 0xffff) * 0x20);
    }
    iVar28 = iVar28 + iVar9 + iVar9;
    iVar29 = iVar29 + iVar10 + iVar10;
    iVar23 = iVar23 + iVar11 + iVar11;
    local_78 = local_78 + iVar12 + iVar12;
    local_74 = local_74 + iVar13 + iVar13;
    local_70 = local_70 + iVar14 + iVar14;
    iVar31 = local_6c + iVar20 + iVar20;
    iVar34 = iVar34 + iVar21 + iVar21;
    uVar3 = *(ushort *)
             ((iVar31 >> 0x13 & iVar6 * 2 | (iVar34 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = (ushort)puVar35[1];
      local_5c = (uint)uVar4;
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_64 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_64 = local_64 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      *(ushort *)(puVar35 + 1) =
           ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar8 + (local_84 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((local_5c & 0x1f) + iVar8 + (local_64 & 0xffff) * 0x20);
    }
    iVar28 = iVar28 + iVar9;
    iVar29 = iVar29 + iVar10;
    iVar23 = iVar23 + iVar11;
    local_78 = local_78 + iVar12;
    local_74 = local_74 + iVar13;
    local_70 = local_70 + iVar14;
    iVar31 = iVar31 + iVar20;
    iVar34 = iVar34 + iVar21;
    uVar3 = *(ushort *)
             ((iVar31 >> 0x13 & iVar6 * 2 | (iVar34 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = *(ushort *)((int)puVar35 + 6);
      local_5c = (uint)uVar4;
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_64 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_64 = local_64 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      *(ushort *)((int)puVar35 + 6) =
           ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar8 + (local_84 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((local_5c & 0x1f) + iVar8 + (local_64 & 0xffff) * 0x20);
    }
    iVar28 = iVar28 + iVar9;
    iVar29 = iVar29 + iVar10;
    iVar23 = iVar23 + iVar11;
    local_78 = local_78 + iVar12;
    local_74 = local_74 + iVar13;
    local_70 = local_70 + iVar14;
    iVar31 = iVar31 + iVar20;
    iVar34 = iVar34 + iVar21;
    uVar3 = *(ushort *)
             ((iVar31 >> 0x13 & iVar6 * 2 | (iVar34 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = (ushort)puVar35[2];
      local_5c = (uint)uVar4;
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_64 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_64 = local_64 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      *(ushort *)(puVar35 + 2) =
           ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar8 + (local_84 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((local_5c & 0x1f) + iVar8 + (local_64 & 0xffff) * 0x20);
    }
    iVar28 = iVar28 + iVar9;
    iVar29 = iVar29 + iVar10;
    iVar23 = iVar23 + iVar11;
    local_78 = local_78 + iVar12;
    local_74 = local_74 + iVar13;
    local_70 = local_70 + iVar14;
    iVar31 = iVar31 + iVar20;
    iVar34 = iVar34 + iVar21;
    uVar3 = *(ushort *)
             ((iVar31 >> 0x13 & iVar6 * 2 | (iVar34 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = *(ushort *)((int)puVar35 + 10);
      local_5c = (uint)uVar4;
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_64 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_64 = local_64 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      *(ushort *)((int)puVar35 + 10) =
           ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar8 + (local_84 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((local_5c & 0x1f) + iVar8 + (local_64 & 0xffff) * 0x20);
    }
    iVar28 = iVar28 + iVar9;
    iVar29 = iVar29 + iVar10;
    iVar23 = iVar23 + iVar11;
    local_78 = local_78 + iVar12;
    local_74 = local_74 + iVar13;
    local_70 = local_70 + iVar14;
    iVar31 = iVar31 + iVar20;
    iVar34 = iVar34 + iVar21;
    uVar3 = *(ushort *)
             ((iVar31 >> 0x13 & iVar6 * 2 | (iVar34 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = (ushort)puVar35[3];
      local_5c = (uint)uVar4;
      local_84 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_64 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20];
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      local_84 = local_84 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_84) {
        local_84 = 0x1f;
      }
      local_64 = local_64 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_64) {
        local_64 = 0x1f;
      }
      *(ushort *)(puVar35 + 3) =
           ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar8 + (local_84 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((local_5c & 0x1f) + iVar8 + (local_64 & 0xffff) * 0x20);
    }
    iVar28 = iVar28 + iVar9;
    iVar29 = iVar29 + iVar10;
    iVar23 = iVar23 + iVar11;
    local_78 = local_78 + iVar12;
    local_74 = local_74 + iVar13;
    local_70 = local_70 + iVar14;
    uVar3 = *(ushort *)
             ((iVar20 + iVar31 >> 0x13 & iVar6 * 2 |
              (iVar21 + iVar34 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = *(ushort *)((int)puVar35 + 0xe);
      uVar22 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar22) {
        uVar22 = 0x1f;
      }
      uVar32 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)] +
               (local_74 >> 0x10);
      if (0x1f < (ushort)uVar32) {
        uVar32 = 0x1f;
      }
      local_58 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20] +
                 (local_70 >> 0x10);
      if (0x1f < (ushort)local_58) {
        local_58 = 0x1f;
      }
      *(ushort *)((int)puVar35 + 0xe) =
           ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar8 + (uVar22 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar8 + (uVar32 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((uVar4 & 0x1f) + iVar8 + (local_58 & 0xffff) * 0x20);
    }
    iVar23 = iVar23 + iVar11;
    local_78 = local_78 + iVar12;
    iVar28 = iVar28 + iVar9;
    iVar29 = iVar29 + iVar10;
    local_74 = local_74 + iVar13;
    puVar35 = puVar35 + 4;
    local_70 = local_70 + iVar14;
    local_6c = iVar18;
    iVar34 = iVar19;
  }
  uVar26 = uVar26 & 7;
  if (uVar26 == 0) {
    return;
  }
  iVar27 = (int)(iVar27 + (iVar30 >> 3) * uVar26) >> 9;
  iVar17 = (((int)((iVar15 >> 3) * uVar26 + iVar17) / iVar27) * 0x40000 - local_6c) / (int)uVar26;
  iVar33 = (((int)((iVar16 >> 3) * uVar26 + iVar33) / iVar27) * 0x40000 - iVar34) / (int)uVar26;
  local_84 = iVar34;
  switch(uVar26) {
  case 1:
    goto LAB_0063f4d4;
  case 2:
    goto LAB_0063f31a;
  case 3:
    goto LAB_0063f160;
  case 4:
    goto LAB_0063efa6;
  case 5:
    goto LAB_0063edec;
  case 6:
    break;
  case 7:
    uVar3 = *(ushort *)
             ((local_6c >> 0x13 & iVar6 * 2 | (iVar34 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar5)
    ;
    if (uVar3 != uVar2) {
      local_80 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
      local_68 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20];
      uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
               (local_78 >> 0x10);
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_80 = local_80 + (local_74 >> 0x10);
      if (0x1f < (ushort)local_80) {
        local_80 = 0x1f;
      }
      local_68 = local_68 + (local_70 >> 0x10);
      if (0x1f < (ushort)local_68) {
        local_68 = 0x1f;
      }
      uVar22 = *puVar35 & 0xffff;
      *(ushort *)puVar35 =
           ((ushort)*(byte *)((uVar22 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20) << 5 |
           (ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar8 + (local_80 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((*puVar35 & 0x1f) + iVar8 + (local_68 & 0xffff) * 0x20);
    }
    iVar28 = iVar28 + iVar9;
    iVar29 = iVar29 + iVar10;
    iVar23 = iVar23 + iVar11;
    local_78 = local_78 + iVar12;
    local_74 = local_74 + iVar13;
    local_70 = local_70 + iVar14;
    local_6c = iVar17 + local_6c;
    puVar35 = (uint *)((int)puVar35 + 2);
    local_84 = iVar33 + iVar34;
    break;
  default:
    goto switchD_0063ea63_default;
  }
  uVar3 = *(ushort *)
           ((local_6c >> 0x13 & iVar6 * 2 | ((int)local_84 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
           iVar5);
  if (uVar3 != uVar2) {
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_68 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20];
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    local_80 = local_80 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_68 = local_68 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_68) {
      local_68 = 0x1f;
    }
    uVar22 = *puVar35 & 0xffff;
    *(ushort *)puVar35 =
         ((ushort)*(byte *)((uVar22 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20) << 5 |
         (ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar8 + (local_80 & 0xffff) * 0x20)) << 6 |
         (ushort)*(byte *)((*puVar35 & 0x1f) + iVar8 + (local_68 & 0xffff) * 0x20);
  }
  iVar28 = iVar28 + iVar9;
  iVar29 = iVar29 + iVar10;
  iVar23 = iVar23 + iVar11;
  local_78 = local_78 + iVar12;
  local_74 = local_74 + iVar13;
  local_70 = local_70 + iVar14;
  local_6c = local_6c + iVar17;
  puVar35 = (uint *)((int)puVar35 + 2);
  local_84 = local_84 + iVar33;
LAB_0063edec:
  uVar3 = *(ushort *)
           ((local_6c >> 0x13 & iVar6 * 2 | ((int)local_84 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
           iVar5);
  if (uVar3 != uVar2) {
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_68 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20];
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    local_80 = local_80 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_68 = local_68 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_68) {
      local_68 = 0x1f;
    }
    uVar22 = *puVar35 & 0xffff;
    *(ushort *)puVar35 =
         ((ushort)*(byte *)((uVar22 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20) << 5 |
         (ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar8 + (local_80 & 0xffff) * 0x20)) << 6 |
         (ushort)*(byte *)((*puVar35 & 0x1f) + iVar8 + (local_68 & 0xffff) * 0x20);
  }
  iVar28 = iVar28 + iVar9;
  iVar29 = iVar29 + iVar10;
  iVar23 = iVar23 + iVar11;
  local_78 = local_78 + iVar12;
  local_74 = local_74 + iVar13;
  local_70 = local_70 + iVar14;
  local_6c = local_6c + iVar17;
  puVar35 = (uint *)((int)puVar35 + 2);
  local_84 = local_84 + iVar33;
LAB_0063efa6:
  uVar3 = *(ushort *)
           ((local_6c >> 0x13 & iVar6 * 2 | ((int)local_84 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
           iVar5);
  if (uVar3 != uVar2) {
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_68 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20];
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    local_80 = local_80 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_68 = local_68 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_68) {
      local_68 = 0x1f;
    }
    uVar22 = *puVar35 & 0xffff;
    *(ushort *)puVar35 =
         ((ushort)*(byte *)((uVar22 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20) << 5 |
         (ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar8 + (local_80 & 0xffff) * 0x20)) << 6 |
         (ushort)*(byte *)((*puVar35 & 0x1f) + iVar8 + (local_68 & 0xffff) * 0x20);
  }
  iVar28 = iVar28 + iVar9;
  iVar29 = iVar29 + iVar10;
  iVar23 = iVar23 + iVar11;
  local_78 = local_78 + iVar12;
  local_74 = local_74 + iVar13;
  local_70 = local_70 + iVar14;
  local_6c = local_6c + iVar17;
  puVar35 = (uint *)((int)puVar35 + 2);
  local_84 = local_84 + iVar33;
LAB_0063f160:
  uVar3 = *(ushort *)
           ((local_6c >> 0x13 & iVar6 * 2 | ((int)local_84 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
           iVar5);
  if (uVar3 != uVar2) {
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_68 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20];
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    local_80 = local_80 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_68 = local_68 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_68) {
      local_68 = 0x1f;
    }
    uVar22 = *puVar35 & 0xffff;
    *(ushort *)puVar35 =
         ((ushort)*(byte *)((uVar22 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20) << 5 |
         (ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar8 + (local_80 & 0xffff) * 0x20)) << 6 |
         (ushort)*(byte *)((*puVar35 & 0x1f) + iVar8 + (local_68 & 0xffff) * 0x20);
  }
  iVar28 = iVar28 + iVar9;
  iVar29 = iVar29 + iVar10;
  iVar23 = iVar23 + iVar11;
  local_78 = local_78 + iVar12;
  local_74 = local_74 + iVar13;
  local_70 = local_70 + iVar14;
  local_6c = local_6c + iVar17;
  puVar35 = (uint *)((int)puVar35 + 2);
  local_84 = local_84 + iVar33;
LAB_0063f31a:
  uVar3 = *(ushort *)
           ((local_6c >> 0x13 & iVar6 * 2 | ((int)local_84 >> 0x14 & uVar24) << (bVar25 & 0x1f)) +
           iVar5);
  if (uVar3 != uVar2) {
    local_80 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)];
    local_68 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20];
    uVar26 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    local_80 = local_80 + (local_74 >> 0x10);
    if (0x1f < (ushort)local_80) {
      local_80 = 0x1f;
    }
    local_68 = local_68 + (local_70 >> 0x10);
    if (0x1f < (ushort)local_68) {
      local_68 = 0x1f;
    }
    uVar22 = *puVar35 & 0xffff;
    *(ushort *)puVar35 =
         ((ushort)*(byte *)((uVar22 >> 0xb) + iVar8 + (uVar26 & 0xffff) * 0x20) << 5 |
         (ushort)*(byte *)((uVar22 >> 6 & 0x1f) + iVar8 + (local_80 & 0xffff) * 0x20)) << 6 |
         (ushort)*(byte *)((*puVar35 & 0x1f) + iVar8 + (local_68 & 0xffff) * 0x20);
  }
  iVar28 = iVar28 + iVar9;
  iVar29 = iVar29 + iVar10;
  iVar23 = iVar23 + iVar11;
  local_78 = local_78 + iVar12;
  local_74 = local_74 + iVar13;
  local_70 = local_70 + iVar14;
  local_6c = local_6c + iVar17;
  iVar34 = local_84 + iVar33;
  puVar35 = (uint *)((int)puVar35 + 2);
LAB_0063f4d4:
  uVar3 = *(ushort *)
           ((local_6c >> 0x13 & iVar6 * 2 | (iVar34 >> 0x14 & uVar24) << (bVar25 & 0x1f)) + iVar5);
  if (uVar3 != uVar2) {
    uVar2 = (ushort)*puVar35;
    uVar24 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar3 >> 0xb) + (iVar28 >> 0x10) * 0x20] +
             (local_78 >> 0x10);
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar26 = (uint)(byte)(&DAT_00818f58)[(iVar29 >> 0x10) * 0x20 + ((uVar3 & 0x7c0) >> 6)] +
             (local_74 >> 0x10);
    if (0x1f < (ushort)uVar26) {
      uVar26 = 0x1f;
    }
    uVar22 = (uint)(byte)(&DAT_00818f58)[(uVar3 & 0x1f) + (iVar23 >> 0x10) * 0x20] +
             (local_70 >> 0x10);
    if (0x1f < (ushort)uVar22) {
      uVar22 = 0x1f;
    }
    *(ushort *)puVar35 =
         ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8 + (uVar24 & 0xffff) * 0x20) << 5 |
         (ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar8 + (uVar26 & 0xffff) * 0x20)) << 6 |
         (ushort)*(byte *)((uVar2 & 0x1f) + iVar8 + (uVar22 & 0xffff) * 0x20);
  }
switchD_0063ea63_default:
  return;
}


