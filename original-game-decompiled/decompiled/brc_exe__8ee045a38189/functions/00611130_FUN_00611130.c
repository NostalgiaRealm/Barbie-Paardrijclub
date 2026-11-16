
/* ==== FUN_00611130 @ 00611130 ==== 
 * signature: undefined __thiscall FUN_00611130(void * this, int param_1, int param_2)
 * body: 00611130-0061237c
 */

void __thiscall FUN_00611130(void *this,int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  ushort uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint *puVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint *local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  void *local_4;
  
  iVar22 = param_2;
  iVar15 = param_1;
  iVar5 = *(int *)((int)this + 0xc);
  iVar6 = *(int *)((int)this + 0x10);
  uVar7 = *(uint *)((int)this + 0x14);
  uVar8 = *(undefined4 *)((int)this + 0x18);
  local_4 = this;
  lVar26 = __ftol();
  local_c = (int)lVar26;
  lVar27 = __ftol();
  local_24 = (int)lVar27 - (int)lVar26;
  if (local_24 != 0) {
    iVar9 = *(int *)((int)this + 0x1c);
    iVar10 = *(int *)((int)this + 0x20);
    iVar11 = *(int *)((int)this + 0x24);
    sVar1 = *(short *)((int)this + 0x28);
    iVar12 = *(int *)((int)this + 0x30);
    sVar2 = *(short *)((int)this + 0x2a);
    sVar3 = *(short *)((int)this + 0x2c);
    param_2 = CONCAT22(param_2._2_2_,sVar2);
    param_1 = CONCAT22(param_1._2_2_,sVar3);
    puVar25 = (uint *)(*(int *)this + local_c * 2);
    local_34 = *(int *)(iVar15 + 0x1c);
    local_28 = *(int *)(iVar15 + 0x18);
    local_2c = *(int *)(iVar15 + 0x20);
    local_10 = ((*(int *)(iVar22 + 0x18) - local_28) / (int)local_24) * 8;
    local_c = ((*(int *)(iVar22 + 0x1c) - local_34) / (int)local_24) * 8;
    local_18 = (uint *)((int)puVar25 + (local_24 & 0xfffffff8) * 2);
    iVar22 = ((*(int *)(iVar22 + 0x20) - local_2c) / (int)local_24) * 8;
    bVar19 = (byte)uVar8;
    local_38 = local_28 / (local_2c >> 9) << 0x12;
    uVar21 = local_34 / (local_2c >> 9) << 0x12;
    iVar15 = local_8;
    while( true ) {
      local_8._2_2_ = (undefined2)((uint)iVar15 >> 0x10);
      if (puVar25 == local_18) break;
      local_28 = local_28 + local_10;
      local_34 = local_34 + local_c;
      local_2c = local_2c + iVar22;
      iVar15 = (local_28 / (local_2c >> 9)) * 0x40000;
      uVar16 = (local_34 / (local_2c >> 9)) * 0x40000;
      iVar17 = iVar15 - local_38 >> 3;
      iVar18 = (int)(uVar16 - uVar21) >> 3;
      uVar4 = *(ushort *)
               ((local_38 >> 0x13 & iVar6 * 2 | ((int)uVar21 >> 0x14 & uVar7) << (bVar19 & 0x1f)) +
               iVar5);
      local_3c = (uint)*(byte *)(((uVar4 & 0x7c0) >> 6) + iVar10);
      uVar13 = (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9) + sVar1;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      local_3c = local_3c + param_2;
      if (0x1f < (ushort)local_3c) {
        local_3c = 0x1f;
      }
      local_20 = (uint)*(byte *)((uVar4 & 0x1f) + iVar11) + param_1;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      uVar20 = *puVar25 & 0xffff;
      *(ushort *)puVar25 =
           ((ushort)*(byte *)((uVar20 >> 0xb) + iVar12 + (uint)uVar13 * 0x20) << 5 |
           (ushort)*(byte *)((uVar20 >> 6 & 0x1f) + iVar12 + (local_3c & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((*puVar25 & 0x1f) + iVar12 + (local_20 & 0xffff) * 0x20);
      uVar4 = *(ushort *)
               ((local_38 + iVar17 >> 0x13 & iVar6 * 2 |
                ((int)(uVar21 + iVar18) >> 0x14 & uVar7) << (bVar19 & 0x1f)) + iVar5);
      local_3c = (uint)*(byte *)(((uVar4 & 0x7c0) >> 6) + iVar10);
      uVar13 = (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9) + sVar1;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      local_3c = local_3c + param_2;
      if (0x1f < (ushort)local_3c) {
        local_3c = 0x1f;
      }
      local_1c = (uint)*(byte *)((uVar4 & 0x1f) + iVar11) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar20 = *(uint *)((int)puVar25 + 2) & 0xffff;
      *(ushort *)((int)puVar25 + 2) =
           ((ushort)*(byte *)((uVar20 >> 0xb) + iVar12 + (uint)uVar13 * 0x20) << 5 |
           (ushort)*(byte *)((uVar20 >> 6 & 0x1f) + iVar12 + (local_3c & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar25 + 2) & 0x1f) +
                            iVar12 + (local_1c & 0xffff) * 0x20);
      iVar23 = local_38 + iVar17 + iVar17;
      iVar24 = uVar21 + iVar18 + iVar18;
      uVar4 = *(ushort *)
               ((iVar23 >> 0x13 & iVar6 * 2 | (iVar24 >> 0x14 & uVar7) << (bVar19 & 0x1f)) + iVar5);
      local_3c = (uint)*(byte *)(((uVar4 & 0x7c0) >> 6) + iVar10);
      uVar13 = (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9) + sVar1;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      local_3c = local_3c + param_2;
      if (0x1f < (ushort)local_3c) {
        local_3c = 0x1f;
      }
      local_1c = (uint)*(byte *)((uVar4 & 0x1f) + iVar11) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar21 = puVar25[1] & 0xffff;
      *(ushort *)(puVar25 + 1) =
           ((ushort)*(byte *)((uVar21 >> 0xb) + iVar12 + (uint)uVar13 * 0x20) << 5 |
           (ushort)*(byte *)((uVar21 >> 6 & 0x1f) + iVar12 + (local_3c & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((puVar25[1] & 0x1f) + iVar12 + (local_1c & 0xffff) * 0x20);
      iVar23 = iVar23 + iVar17;
      iVar24 = iVar24 + iVar18;
      uVar4 = *(ushort *)
               ((iVar23 >> 0x13 & iVar6 * 2 | (iVar24 >> 0x14 & uVar7) << (bVar19 & 0x1f)) + iVar5);
      local_3c = (uint)*(byte *)(((uVar4 & 0x7c0) >> 6) + iVar10);
      uVar13 = (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9) + sVar1;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      local_3c = local_3c + param_2;
      if (0x1f < (ushort)local_3c) {
        local_3c = 0x1f;
      }
      local_1c = (uint)*(byte *)((uVar4 & 0x1f) + iVar11) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar21 = *(uint *)((int)puVar25 + 6) & 0xffff;
      *(ushort *)((int)puVar25 + 6) =
           ((ushort)*(byte *)((uVar21 >> 0xb) + iVar12 + (uint)uVar13 * 0x20) << 5 |
           (ushort)*(byte *)((uVar21 >> 6 & 0x1f) + iVar12 + (local_3c & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar25 + 6) & 0x1f) +
                            iVar12 + (local_1c & 0xffff) * 0x20);
      iVar23 = iVar23 + iVar17;
      iVar24 = iVar24 + iVar18;
      uVar4 = *(ushort *)
               ((iVar23 >> 0x13 & iVar6 * 2 | (iVar24 >> 0x14 & uVar7) << (bVar19 & 0x1f)) + iVar5);
      local_3c = (uint)*(byte *)(((uVar4 & 0x7c0) >> 6) + iVar10);
      uVar13 = (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9) + sVar1;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      local_3c = local_3c + param_2;
      if (0x1f < (ushort)local_3c) {
        local_3c = 0x1f;
      }
      local_1c = (uint)*(byte *)((uVar4 & 0x1f) + iVar11) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar21 = puVar25[2] & 0xffff;
      *(ushort *)(puVar25 + 2) =
           ((ushort)*(byte *)((uVar21 >> 0xb) + iVar12 + (uint)uVar13 * 0x20) << 5 |
           (ushort)*(byte *)((uVar21 >> 6 & 0x1f) + iVar12 + (local_3c & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((puVar25[2] & 0x1f) + iVar12 + (local_1c & 0xffff) * 0x20);
      iVar23 = iVar23 + iVar17;
      iVar24 = iVar24 + iVar18;
      uVar4 = *(ushort *)
               ((iVar23 >> 0x13 & iVar6 * 2 | (iVar24 >> 0x14 & uVar7) << (bVar19 & 0x1f)) + iVar5);
      local_3c = (uint)*(byte *)(((uVar4 & 0x7c0) >> 6) + iVar10);
      uVar13 = (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9) + sVar1;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      local_3c = local_3c + param_2;
      if (0x1f < (ushort)local_3c) {
        local_3c = 0x1f;
      }
      local_1c = (uint)*(byte *)((uVar4 & 0x1f) + iVar11) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar21 = *(uint *)((int)puVar25 + 10) & 0xffff;
      *(ushort *)((int)puVar25 + 10) =
           ((ushort)*(byte *)((uVar21 >> 0xb) + iVar12 + (uint)uVar13 * 0x20) << 5 |
           (ushort)*(byte *)((uVar21 >> 6 & 0x1f) + iVar12 + (local_3c & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((*(uint *)((int)puVar25 + 10) & 0x1f) +
                            iVar12 + (local_1c & 0xffff) * 0x20);
      iVar23 = iVar23 + iVar17;
      iVar24 = iVar24 + iVar18;
      uVar4 = *(ushort *)
               ((iVar23 >> 0x13 & iVar6 * 2 | (iVar24 >> 0x14 & uVar7) << (bVar19 & 0x1f)) + iVar5);
      local_3c = (uint)*(byte *)(((uVar4 & 0x7c0) >> 6) + iVar10);
      uVar13 = (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9) + sVar1;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      local_3c = local_3c + param_2;
      if (0x1f < (ushort)local_3c) {
        local_3c = 0x1f;
      }
      local_1c = (uint)*(byte *)((uVar4 & 0x1f) + iVar11) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_20 = puVar25[3] & 0xffff;
      local_8 = CONCAT22(local_8._2_2_,
                         (ushort)*(byte *)((local_20 >> 0xb) + iVar12 + (uint)uVar13 * 0x20));
      local_3c = (uint)*(byte *)((local_20 >> 6 & 0x1f) + iVar12 + (local_3c & 0xffff) * 0x20);
      *(ushort *)(puVar25 + 3) =
           (ushort)((local_8 << 5 | local_3c) << 6) |
           (ushort)*(byte *)((puVar25[3] & 0x1f) + iVar12 + (local_1c & 0xffff) * 0x20);
      uVar4 = *(ushort *)
               ((iVar17 + iVar23 >> 0x13 & iVar6 * 2 |
                (iVar18 + iVar24 >> 0x14 & uVar7) << (bVar19 & 0x1f)) + iVar5);
      uVar13 = *(ushort *)((int)puVar25 + 0xe);
      uVar14 = (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9) + sVar1;
      if (0x1f < uVar14) {
        uVar14 = 0x1f;
      }
      uVar21 = (uint)*(byte *)(((uVar4 & 0x7c0) >> 6) + iVar10) + param_2;
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      local_1c = (uint)*(byte *)((uVar4 & 0x1f) + iVar11) + param_1;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      *(ushort *)((int)puVar25 + 0xe) =
           ((ushort)*(byte *)((uint)(uVar13 >> 0xb) + iVar12 + (uint)uVar14 * 0x20) << 5 |
           (ushort)*(byte *)((uVar13 >> 6 & 0x1f) + iVar12 + (uVar21 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((uVar13 & 0x1f) + iVar12 + (local_1c & 0xffff) * 0x20);
      puVar25 = puVar25 + 4;
      local_38 = iVar15;
      uVar21 = uVar16;
      iVar15 = local_8;
    }
    local_24 = local_24 & 7;
    if (local_24 != 0) {
      local_14 = (int)(local_2c + (iVar22 >> 3) * local_24) >> 9;
      iVar17 = (((int)(((int)local_10 >> 3) * local_24 + local_28) / local_14) * 0x40000 - local_38)
               / (int)local_24;
      iVar18 = (int)(((int)(((int)local_c >> 3) * local_24 + local_34) / local_14) * 0x40000 -
                    uVar21) / (int)local_24;
      iVar22 = local_38;
      uVar16 = uVar21;
      local_30 = uVar21;
      switch(local_24) {
      case 7:
        uVar4 = (ushort)*puVar25;
        uVar13 = *(ushort *)
                  ((local_38 >> 0x13 & iVar6 * 2 | ((int)uVar21 >> 0x14 & uVar7) << (bVar19 & 0x1f))
                  + iVar5);
        uVar14 = (ushort)*(byte *)((uint)(uVar13 >> 0xb) + iVar9) + sVar1;
        if (0x1f < uVar14) {
          uVar14 = 0x1f;
        }
        uVar16 = (uint)*(byte *)(((uVar13 & 0x7c0) >> 6) + iVar10) + param_2;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        local_c = (uint)*(byte *)((uVar13 & 0x1f) + iVar11) + param_1;
        if (0x1f < (ushort)local_c) {
          local_c = 0x1f;
        }
        *(ushort *)puVar25 =
             ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar12 + (uint)uVar14 * 0x20) << 5 |
             (ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar12 + (uVar16 & 0xffff) * 0x20)) << 6 |
             (ushort)*(byte *)((uVar4 & 0x1f) + iVar12 + (local_c & 0xffff) * 0x20);
        puVar25 = (uint *)((int)puVar25 + 2);
        iVar22 = iVar17 + local_38;
        uVar16 = iVar18 + uVar21;
      case 6:
        uVar4 = *(ushort *)
                 ((iVar22 >> 0x13 & iVar6 * 2 | ((int)uVar16 >> 0x14 & uVar7) << (bVar19 & 0x1f)) +
                 iVar5);
        local_30._2_2_ = (undefined2)(uVar21 >> 0x10);
        local_30 = CONCAT22(local_30._2_2_,(ushort)*(byte *)(((uVar4 & 0x7c0) >> 6) + iVar10));
        uVar13 = (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9) + sVar1;
        if (0x1f < uVar13) {
          uVar13 = 0x1f;
        }
        local_30 = local_30 + param_2;
        if (0x1f < (ushort)local_30) {
          local_30 = 0x1f;
        }
        local_c = (uint)*(byte *)((uVar4 & 0x1f) + iVar11) + param_1;
        if (0x1f < (ushort)local_c) {
          local_c = 0x1f;
        }
        uVar21 = *puVar25 & 0xffff;
        local_8 = CONCAT22(local_8._2_2_,
                           (ushort)*(byte *)((uVar21 >> 0xb) + iVar12 + (uint)uVar13 * 0x20));
        local_30 = CONCAT22(local_30._2_2_,
                            (ushort)*(byte *)((uVar21 >> 6 & 0x1f) +
                                             iVar12 + (local_30 & 0xffff) * 0x20));
        *(ushort *)puVar25 =
             (ushort)((local_8 << 5 | local_30) << 6) |
             (ushort)*(byte *)((*puVar25 & 0x1f) + iVar12 + (local_c & 0xffff) * 0x20);
        iVar22 = iVar22 + iVar17;
        uVar21 = uVar16 + iVar18;
        puVar25 = (uint *)((int)puVar25 + 2);
        iVar15 = local_8;
      case 5:
        local_8 = iVar15;
        uVar4 = *(ushort *)
                 ((iVar22 >> 0x13 & iVar6 * 2 | ((int)uVar21 >> 0x14 & uVar7) << (bVar19 & 0x1f)) +
                 iVar5);
        local_30 = CONCAT22(local_30._2_2_,(ushort)*(byte *)(((uVar4 & 0x7c0) >> 6) + iVar10));
        uVar13 = (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9) + sVar1;
        if (0x1f < uVar13) {
          uVar13 = 0x1f;
        }
        local_30 = local_30 + param_2;
        if (0x1f < (ushort)local_30) {
          local_30 = 0x1f;
        }
        local_c = (uint)*(byte *)((uVar4 & 0x1f) + iVar11) + param_1;
        if (0x1f < (ushort)local_c) {
          local_c = 0x1f;
        }
        uVar16 = *puVar25 & 0xffff;
        local_8 = CONCAT22(local_8._2_2_,
                           (ushort)*(byte *)((uVar16 >> 0xb) + iVar12 + (uint)uVar13 * 0x20));
        local_30 = CONCAT22(local_30._2_2_,
                            (ushort)*(byte *)((uVar16 >> 6 & 0x1f) +
                                             iVar12 + (local_30 & 0xffff) * 0x20));
        *(ushort *)puVar25 =
             (ushort)((local_8 << 5 | local_30) << 6) |
             (ushort)*(byte *)((*puVar25 & 0x1f) + iVar12 + (local_c & 0xffff) * 0x20);
        iVar22 = iVar22 + iVar17;
        uVar21 = uVar21 + iVar18;
        puVar25 = (uint *)((int)puVar25 + 2);
        iVar15 = local_8;
      case 4:
        local_8 = iVar15;
        uVar4 = *(ushort *)
                 ((iVar22 >> 0x13 & iVar6 * 2 | ((int)uVar21 >> 0x14 & uVar7) << (bVar19 & 0x1f)) +
                 iVar5);
        local_30 = CONCAT22(local_30._2_2_,(ushort)*(byte *)(((uVar4 & 0x7c0) >> 6) + iVar10));
        uVar13 = (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9) + sVar1;
        if (0x1f < uVar13) {
          uVar13 = 0x1f;
        }
        local_30 = local_30 + param_2;
        if (0x1f < (ushort)local_30) {
          local_30 = 0x1f;
        }
        local_c = (uint)*(byte *)((uVar4 & 0x1f) + iVar11) + param_1;
        if (0x1f < (ushort)local_c) {
          local_c = 0x1f;
        }
        uVar16 = *puVar25 & 0xffff;
        local_8 = CONCAT22(local_8._2_2_,
                           (ushort)*(byte *)((uVar16 >> 0xb) + iVar12 + (uint)uVar13 * 0x20));
        local_30 = CONCAT22(local_30._2_2_,
                            (ushort)*(byte *)((uVar16 >> 6 & 0x1f) +
                                             iVar12 + (local_30 & 0xffff) * 0x20));
        *(ushort *)puVar25 =
             (ushort)((local_8 << 5 | local_30) << 6) |
             (ushort)*(byte *)((*puVar25 & 0x1f) + iVar12 + (local_c & 0xffff) * 0x20);
        iVar22 = iVar22 + iVar17;
        uVar21 = uVar21 + iVar18;
        puVar25 = (uint *)((int)puVar25 + 2);
        iVar15 = local_8;
      case 3:
        local_8 = iVar15;
        uVar4 = *(ushort *)
                 ((iVar22 >> 0x13 & iVar6 * 2 | ((int)uVar21 >> 0x14 & uVar7) << (bVar19 & 0x1f)) +
                 iVar5);
        local_30 = CONCAT22(local_30._2_2_,(ushort)*(byte *)(((uVar4 & 0x7c0) >> 6) + iVar10));
        uVar13 = (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9) + sVar1;
        if (0x1f < uVar13) {
          uVar13 = 0x1f;
        }
        local_30 = local_30 + param_2;
        if (0x1f < (ushort)local_30) {
          local_30 = 0x1f;
        }
        local_c = (uint)*(byte *)((uVar4 & 0x1f) + iVar11) + param_1;
        if (0x1f < (ushort)local_c) {
          local_c = 0x1f;
        }
        uVar16 = *puVar25 & 0xffff;
        local_8 = CONCAT22(local_8._2_2_,
                           (ushort)*(byte *)((uVar16 >> 0xb) + iVar12 + (uint)uVar13 * 0x20));
        local_30 = CONCAT22(local_30._2_2_,
                            (ushort)*(byte *)((uVar16 >> 6 & 0x1f) +
                                             iVar12 + (local_30 & 0xffff) * 0x20));
        *(ushort *)puVar25 =
             (ushort)((local_8 << 5 | local_30) << 6) |
             (ushort)*(byte *)((*puVar25 & 0x1f) + iVar12 + (local_c & 0xffff) * 0x20);
        iVar22 = iVar22 + iVar17;
        uVar21 = uVar21 + iVar18;
        puVar25 = (uint *)((int)puVar25 + 2);
        iVar15 = local_8;
      case 2:
        local_8 = iVar15;
        uVar4 = *(ushort *)
                 ((iVar22 >> 0x13 & iVar6 * 2 | ((int)uVar21 >> 0x14 & uVar7) << (bVar19 & 0x1f)) +
                 iVar5);
        local_30 = CONCAT22(local_30._2_2_,(ushort)*(byte *)(((uVar4 & 0x7c0) >> 6) + iVar10));
        uVar13 = (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9) + sVar1;
        if (0x1f < uVar13) {
          uVar13 = 0x1f;
        }
        local_30 = local_30 + param_2;
        if (0x1f < (ushort)local_30) {
          local_30 = 0x1f;
        }
        local_c = (uint)*(byte *)((uVar4 & 0x1f) + iVar11) + param_1;
        if (0x1f < (ushort)local_c) {
          local_c = 0x1f;
        }
        local_10 = *puVar25 & 0xffff;
        local_8 = CONCAT22(local_8._2_2_,
                           (ushort)*(byte *)((local_10 >> 0xb) + iVar12 + (uint)uVar13 * 0x20));
        local_30 = CONCAT22(local_30._2_2_,
                            (ushort)*(byte *)((local_10 >> 6 & 0x1f) +
                                             iVar12 + (local_30 & 0xffff) * 0x20));
        *(ushort *)puVar25 =
             (ushort)((local_8 << 5 | local_30) << 6) |
             (ushort)*(byte *)((*puVar25 & 0x1f) + iVar12 + (local_c & 0xffff) * 0x20);
        iVar22 = iVar22 + iVar17;
        uVar21 = uVar21 + iVar18;
        puVar25 = (uint *)((int)puVar25 + 2);
        iVar15 = local_8;
      case 1:
        local_8 = iVar15;
        local_3c = CONCAT22((short)(uVar7 >> 0x10),
                            *(undefined2 *)
                             ((iVar22 >> 0x13 & iVar6 * 2 |
                              ((int)uVar21 >> 0x14 & uVar7) << (bVar19 & 0x1f)) + iVar5));
        FUN_006123a0((ushort *)&local_3c,iVar9,iVar10,iVar11,sVar1,sVar2,sVar3,
                     CONCAT22((short)((uint)uVar8 >> 0x10),(ushort)*puVar25),iVar12);
        *(ushort *)puVar25 = (ushort)local_3c;
      }
    }
  }
  return;
}


