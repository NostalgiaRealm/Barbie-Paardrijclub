
/* ==== FUN_00616300 @ 00616300 ==== 
 * signature: undefined __thiscall FUN_00616300(void * this, int param_1, int param_2)
 * body: 00616300-006174b9
 */

void __thiscall FUN_00616300(void *this,int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint *puVar24;
  longlong lVar25;
  longlong lVar26;
  int local_50;
  int local_4c;
  undefined4 local_3c;
  int local_38;
  int local_34;
  uint local_30;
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
  
  iVar4 = *(int *)((int)this + 0xc);
  iVar5 = *(int *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(undefined4 *)((int)this + 0x18);
  local_4 = this;
  lVar25 = __ftol();
  local_c = (int)lVar25;
  lVar26 = __ftol();
  local_24 = (int)lVar26 - (int)lVar25;
  if (local_24 != 0) {
    sVar1 = *(short *)((int)this + 0x1c);
    sVar2 = *(short *)((int)this + 0x20);
    local_4c = CONCAT22(local_4c._2_2_,*(undefined2 *)((int)this + 0x1e));
    iVar8 = *(int *)((int)this + 0x28);
    iVar9 = *(int *)((int)this + 0x24);
    local_50 = CONCAT22(local_50._2_2_,sVar2);
    iVar10 = *(int *)((int)this + 0x2c);
    iVar11 = *(int *)((int)this + 0x30);
    puVar24 = (uint *)(*(int *)this + local_c * 2);
    iVar22 = *(int *)(param_1 + 0x1c);
    local_28 = *(int *)(param_1 + 0x18);
    local_2c = *(int *)(param_1 + 0x20);
    local_10 = ((*(int *)(param_2 + 0x18) - local_28) / (int)local_24) * 8;
    local_c = ((*(int *)(param_2 + 0x1c) - iVar22) / (int)local_24) * 8;
    local_18 = (uint *)((int)puVar24 + (local_24 & 0xfffffff8) * 2);
    iVar20 = ((*(int *)(param_2 + 0x20) - local_2c) / (int)local_24) * 8;
    bVar18 = (byte)uVar7;
    local_38 = local_28 / (local_2c >> 9) << 0x12;
    local_34 = iVar22 / (local_2c >> 9) << 0x12;
    iVar14 = local_8;
    while( true ) {
      local_8._2_2_ = (undefined2)((uint)iVar14 >> 0x10);
      if (puVar24 == local_18) break;
      local_28 = local_28 + local_10;
      iVar22 = iVar22 + local_c;
      local_2c = local_2c + iVar20;
      iVar14 = (local_28 / (local_2c >> 9)) * 0x40000;
      iVar15 = (iVar22 / (local_2c >> 9)) * 0x40000;
      iVar16 = iVar14 - local_38 >> 3;
      iVar17 = iVar15 - local_34 >> 3;
      uVar3 = *(ushort *)
               ((local_38 >> 0x13 & iVar5 * 2 | (local_34 >> 0x14 & uVar6) << (bVar18 & 0x1f)) +
               iVar4);
      uVar12 = (uVar3 >> 0xb) + sVar1;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      local_30 = ((uVar3 & 0x7c0) >> 6) + local_4c;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_20 = ((byte)uVar3 & 0x1f) + local_50;
      if (0x1f < (ushort)local_20) {
        local_20 = 0x1f;
      }
      uVar19 = *puVar24 & 0xffff;
      *(ushort *)puVar24 =
           ((ushort)*(byte *)((uint)*(byte *)((uVar19 >> 0xb) + iVar9 + (uint)uVar12 * 0x20) + iVar8
                             ) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar19 >> 6 & 0x1f) +
                                            iVar9 + (local_30 & 0xffff) * 0x20) + iVar10)) << 6 |
           (ushort)*(byte *)((uint)*(byte *)((*puVar24 & 0x1f) + iVar9 + (local_20 & 0xffff) * 0x20)
                            + iVar11);
      uVar3 = *(ushort *)
               ((local_38 + iVar16 >> 0x13 & iVar5 * 2 |
                (local_34 + iVar17 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar4);
      uVar12 = (uVar3 >> 0xb) + sVar1;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      local_30 = ((uVar3 & 0x7c0) >> 6) + local_4c;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = ((byte)uVar3 & 0x1f) + local_50;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar19 = *(uint *)((int)puVar24 + 2) & 0xffff;
      iVar23 = local_34 + iVar17 + iVar17;
      *(ushort *)((int)puVar24 + 2) =
           ((ushort)*(byte *)((uint)*(byte *)((uVar19 >> 0xb) + iVar9 + (uint)uVar12 * 0x20) + iVar8
                             ) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar19 >> 6 & 0x1f) +
                                            iVar9 + (local_30 & 0xffff) * 0x20) + iVar10)) << 6 |
           (ushort)*(byte *)((uint)*(byte *)((*(uint *)((int)puVar24 + 2) & 0x1f) +
                                            iVar9 + (local_1c & 0xffff) * 0x20) + iVar11);
      iVar21 = local_38 + iVar16 + iVar16;
      uVar3 = *(ushort *)
               ((iVar21 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar4);
      uVar12 = (uVar3 >> 0xb) + sVar1;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      local_30 = ((uVar3 & 0x7c0) >> 6) + local_4c;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = ((byte)uVar3 & 0x1f) + local_50;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar19 = puVar24[1] & 0xffff;
      iVar23 = iVar23 + iVar17;
      *(ushort *)(puVar24 + 1) =
           ((ushort)*(byte *)((uint)*(byte *)((uVar19 >> 0xb) + iVar9 + (uint)uVar12 * 0x20) + iVar8
                             ) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar19 >> 6 & 0x1f) +
                                            iVar9 + (local_30 & 0xffff) * 0x20) + iVar10)) << 6 |
           (ushort)*(byte *)((uint)*(byte *)((puVar24[1] & 0x1f) +
                                            iVar9 + (local_1c & 0xffff) * 0x20) + iVar11);
      iVar21 = iVar21 + iVar16;
      uVar3 = *(ushort *)
               ((iVar21 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar4);
      uVar12 = (uVar3 >> 0xb) + sVar1;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      local_30 = ((uVar3 & 0x7c0) >> 6) + local_4c;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = ((byte)uVar3 & 0x1f) + local_50;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar19 = *(uint *)((int)puVar24 + 6) & 0xffff;
      iVar23 = iVar23 + iVar17;
      *(ushort *)((int)puVar24 + 6) =
           ((ushort)*(byte *)((uint)*(byte *)((uVar19 >> 0xb) + iVar9 + (uint)uVar12 * 0x20) + iVar8
                             ) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar19 >> 6 & 0x1f) +
                                            iVar9 + (local_30 & 0xffff) * 0x20) + iVar10)) << 6 |
           (ushort)*(byte *)((uint)*(byte *)((*(uint *)((int)puVar24 + 6) & 0x1f) +
                                            iVar9 + (local_1c & 0xffff) * 0x20) + iVar11);
      iVar21 = iVar21 + iVar16;
      uVar3 = *(ushort *)
               ((iVar21 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar4);
      uVar12 = (uVar3 >> 0xb) + sVar1;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      local_30 = ((uVar3 & 0x7c0) >> 6) + local_4c;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = ((byte)uVar3 & 0x1f) + local_50;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar19 = puVar24[2] & 0xffff;
      iVar23 = iVar23 + iVar17;
      *(ushort *)(puVar24 + 2) =
           ((ushort)*(byte *)((uint)*(byte *)((uVar19 >> 0xb) + iVar9 + (uint)uVar12 * 0x20) + iVar8
                             ) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar19 >> 6 & 0x1f) +
                                            iVar9 + (local_30 & 0xffff) * 0x20) + iVar10)) << 6 |
           (ushort)*(byte *)((uint)*(byte *)((puVar24[2] & 0x1f) +
                                            iVar9 + (local_1c & 0xffff) * 0x20) + iVar11);
      iVar21 = iVar21 + iVar16;
      uVar3 = *(ushort *)
               ((iVar21 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar4);
      uVar12 = (uVar3 >> 0xb) + sVar1;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      local_30 = ((uVar3 & 0x7c0) >> 6) + local_4c;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = ((byte)uVar3 & 0x1f) + local_50;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      uVar19 = *(uint *)((int)puVar24 + 10) & 0xffff;
      iVar23 = iVar23 + iVar17;
      *(ushort *)((int)puVar24 + 10) =
           ((ushort)*(byte *)((uint)*(byte *)((uVar19 >> 0xb) + iVar9 + (uint)uVar12 * 0x20) + iVar8
                             ) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar19 >> 6 & 0x1f) +
                                            iVar9 + (local_30 & 0xffff) * 0x20) + iVar10)) << 6 |
           (ushort)*(byte *)((uint)*(byte *)((*(uint *)((int)puVar24 + 10) & 0x1f) +
                                            iVar9 + (local_1c & 0xffff) * 0x20) + iVar11);
      iVar21 = iVar21 + iVar16;
      uVar3 = *(ushort *)
               ((iVar21 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar4);
      uVar12 = (uVar3 >> 0xb) + sVar1;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      local_30 = ((uVar3 & 0x7c0) >> 6) + local_4c;
      if (0x1f < (ushort)local_30) {
        local_30 = 0x1f;
      }
      local_1c = ((byte)uVar3 & 0x1f) + local_50;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      local_20 = puVar24[3] & 0xffff;
      local_8 = CONCAT22(local_8._2_2_,
                         (ushort)*(byte *)((uint)*(byte *)((local_20 >> 0xb) +
                                                          iVar9 + (uint)uVar12 * 0x20) + iVar8));
      local_30 = CONCAT22(local_30._2_2_,
                          (ushort)*(byte *)((uint)*(byte *)((local_20 >> 6 & 0x1f) +
                                                           iVar9 + (local_30 & 0xffff) * 0x20) +
                                           iVar10));
      *(ushort *)(puVar24 + 3) =
           (ushort)((local_8 << 5 | local_30) << 6) |
           (ushort)*(byte *)((uint)*(byte *)((puVar24[3] & 0x1f) +
                                            iVar9 + (local_1c & 0xffff) * 0x20) + iVar11);
      uVar3 = *(ushort *)((int)puVar24 + 0xe);
      uVar12 = *(ushort *)
                ((iVar16 + iVar21 >> 0x13 & iVar5 * 2 |
                 (iVar17 + iVar23 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar4);
      uVar13 = (uVar12 >> 0xb) + sVar1;
      if (0x1f < uVar13) {
        uVar13 = 0x1f;
      }
      uVar19 = ((uVar12 & 0x7c0) >> 6) + local_4c;
      if (0x1f < (ushort)uVar19) {
        uVar19 = 0x1f;
      }
      local_1c = ((byte)uVar12 & 0x1f) + local_50;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      *(ushort *)((int)puVar24 + 0xe) =
           ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar9 + (uint)uVar13 * 0x20) +
                             iVar8) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) + iVar9 + (uVar19 & 0xffff) * 0x20)
                            + iVar10)) << 6 |
           (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9 + (local_1c & 0xffff) * 0x20) +
                            iVar11);
      puVar24 = puVar24 + 4;
      local_38 = iVar14;
      local_34 = iVar15;
      iVar14 = local_8;
    }
    local_24 = local_24 & 7;
    if (local_24 != 0) {
      local_14 = (int)(local_2c + (iVar20 >> 3) * local_24) >> 9;
      iVar15 = (((int)(((int)local_10 >> 3) * local_24 + local_28) / local_14) * 0x40000 - local_38)
               / (int)local_24;
      iVar16 = (((int)(((int)local_c >> 3) * local_24 + iVar22) / local_14) * 0x40000 - local_34) /
               (int)local_24;
      iVar22 = local_38;
      iVar20 = local_34;
      switch(local_24) {
      case 7:
        uVar3 = (ushort)*puVar24;
        uVar12 = *(ushort *)
                  ((local_38 >> 0x13 & iVar5 * 2 | (local_34 >> 0x14 & uVar6) << (bVar18 & 0x1f)) +
                  iVar4);
        uVar13 = (uVar12 >> 0xb) + sVar1;
        if (0x1f < uVar13) {
          uVar13 = 0x1f;
        }
        uVar19 = ((uVar12 & 0x7c0) >> 6) + local_4c;
        if (0x1f < (ushort)uVar19) {
          uVar19 = 0x1f;
        }
        local_c = (uVar12 & 0x1f) + local_50;
        if (0x1f < (ushort)local_c) {
          local_c = 0x1f;
        }
        *(ushort *)puVar24 =
             ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) + iVar9 + (uint)uVar13 * 0x20)
                               + iVar8) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                              iVar9 + (uVar19 & 0xffff) * 0x20) + iVar10)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20) +
                              iVar11);
        puVar24 = (uint *)((int)puVar24 + 2);
        iVar22 = iVar15 + local_38;
        iVar20 = iVar16 + local_34;
      case 6:
        uVar3 = *(ushort *)
                 ((iVar22 >> 0x13 & iVar5 * 2 | (iVar20 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar4
                 );
        uVar12 = (uVar3 >> 0xb) + sVar1;
        if (0x1f < uVar12) {
          uVar12 = 0x1f;
        }
        local_24 = ((uVar3 & 0x7c0) >> 6) + local_4c;
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_c = ((byte)uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)local_c) {
          local_c = 0x1f;
        }
        uVar19 = *puVar24 & 0xffff;
        local_8 = CONCAT22(local_8._2_2_,
                           (ushort)*(byte *)((uint)*(byte *)((uVar19 >> 0xb) +
                                                            iVar9 + (uint)uVar12 * 0x20) + iVar8));
        local_24 = (uint)*(byte *)((uint)*(byte *)((uVar19 >> 6 & 0x1f) +
                                                  iVar9 + (local_24 & 0xffff) * 0x20) + iVar10);
        *(ushort *)puVar24 =
             (ushort)((local_8 << 5 | local_24) << 6) |
             (ushort)*(byte *)((uint)*(byte *)((*puVar24 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20
                                              ) + iVar11);
        iVar22 = iVar22 + iVar15;
        iVar20 = iVar20 + iVar16;
        puVar24 = (uint *)((int)puVar24 + 2);
        iVar14 = local_8;
      case 5:
        local_8 = iVar14;
        uVar3 = *(ushort *)
                 ((iVar22 >> 0x13 & iVar5 * 2 | (iVar20 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar4
                 );
        uVar12 = (uVar3 >> 0xb) + sVar1;
        if (0x1f < uVar12) {
          uVar12 = 0x1f;
        }
        local_24 = ((uVar3 & 0x7c0) >> 6) + local_4c;
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_c = ((byte)uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)local_c) {
          local_c = 0x1f;
        }
        uVar19 = *puVar24 & 0xffff;
        local_8 = CONCAT22(local_8._2_2_,
                           (ushort)*(byte *)((uint)*(byte *)((uVar19 >> 0xb) +
                                                            iVar9 + (uint)uVar12 * 0x20) + iVar8));
        local_24 = (uint)*(byte *)((uint)*(byte *)((uVar19 >> 6 & 0x1f) +
                                                  iVar9 + (local_24 & 0xffff) * 0x20) + iVar10);
        *(ushort *)puVar24 =
             (ushort)((local_8 << 5 | local_24) << 6) |
             (ushort)*(byte *)((uint)*(byte *)((*puVar24 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20
                                              ) + iVar11);
        iVar22 = iVar22 + iVar15;
        iVar20 = iVar20 + iVar16;
        puVar24 = (uint *)((int)puVar24 + 2);
        iVar14 = local_8;
      case 4:
        local_8 = iVar14;
        uVar3 = *(ushort *)
                 ((iVar22 >> 0x13 & iVar5 * 2 | (iVar20 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar4
                 );
        uVar12 = (uVar3 >> 0xb) + sVar1;
        if (0x1f < uVar12) {
          uVar12 = 0x1f;
        }
        local_24 = ((uVar3 & 0x7c0) >> 6) + local_4c;
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_c = ((byte)uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)local_c) {
          local_c = 0x1f;
        }
        uVar19 = *puVar24 & 0xffff;
        local_8 = CONCAT22(local_8._2_2_,
                           (ushort)*(byte *)((uint)*(byte *)((uVar19 >> 0xb) +
                                                            iVar9 + (uint)uVar12 * 0x20) + iVar8));
        local_24 = (uint)*(byte *)((uint)*(byte *)((uVar19 >> 6 & 0x1f) +
                                                  iVar9 + (local_24 & 0xffff) * 0x20) + iVar10);
        *(ushort *)puVar24 =
             (ushort)((local_8 << 5 | local_24) << 6) |
             (ushort)*(byte *)((uint)*(byte *)((*puVar24 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20
                                              ) + iVar11);
        iVar22 = iVar22 + iVar15;
        iVar20 = iVar20 + iVar16;
        puVar24 = (uint *)((int)puVar24 + 2);
        iVar14 = local_8;
      case 3:
        local_8 = iVar14;
        uVar3 = *(ushort *)
                 ((iVar22 >> 0x13 & iVar5 * 2 | (iVar20 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar4
                 );
        uVar12 = (uVar3 >> 0xb) + sVar1;
        if (0x1f < uVar12) {
          uVar12 = 0x1f;
        }
        local_24 = ((uVar3 & 0x7c0) >> 6) + local_4c;
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_c = ((byte)uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)local_c) {
          local_c = 0x1f;
        }
        uVar19 = *puVar24 & 0xffff;
        local_8 = CONCAT22(local_8._2_2_,
                           (ushort)*(byte *)((uint)*(byte *)((uVar19 >> 0xb) +
                                                            iVar9 + (uint)uVar12 * 0x20) + iVar8));
        local_24 = (uint)*(byte *)((uint)*(byte *)((uVar19 >> 6 & 0x1f) +
                                                  iVar9 + (local_24 & 0xffff) * 0x20) + iVar10);
        *(ushort *)puVar24 =
             (ushort)((local_8 << 5 | local_24) << 6) |
             (ushort)*(byte *)((uint)*(byte *)((*puVar24 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20
                                              ) + iVar11);
        iVar22 = iVar22 + iVar15;
        iVar20 = iVar20 + iVar16;
        puVar24 = (uint *)((int)puVar24 + 2);
        iVar14 = local_8;
      case 2:
        local_8 = iVar14;
        uVar3 = *(ushort *)
                 ((iVar22 >> 0x13 & iVar5 * 2 | (iVar20 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar4
                 );
        uVar12 = (uVar3 >> 0xb) + sVar1;
        if (0x1f < uVar12) {
          uVar12 = 0x1f;
        }
        local_24 = ((uVar3 & 0x7c0) >> 6) + local_4c;
        if (0x1f < (ushort)local_24) {
          local_24 = 0x1f;
        }
        local_c = ((byte)uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)local_c) {
          local_c = 0x1f;
        }
        local_10 = *puVar24 & 0xffff;
        local_8 = CONCAT22(local_8._2_2_,
                           (ushort)*(byte *)((uint)*(byte *)((local_10 >> 0xb) +
                                                            iVar9 + (uint)uVar12 * 0x20) + iVar8));
        local_24 = CONCAT22(local_24._2_2_,
                            (ushort)*(byte *)((uint)*(byte *)((local_10 >> 6 & 0x1f) +
                                                             iVar9 + (local_24 & 0xffff) * 0x20) +
                                             iVar10));
        *(ushort *)puVar24 =
             (ushort)((local_8 << 5 | local_24) << 6) |
             (ushort)*(byte *)((uint)*(byte *)((*puVar24 & 0x1f) + iVar9 + (local_c & 0xffff) * 0x20
                                              ) + iVar11);
        iVar22 = iVar22 + iVar15;
        iVar20 = iVar20 + iVar16;
        puVar24 = (uint *)((int)puVar24 + 2);
        iVar14 = local_8;
      case 1:
        local_8 = iVar14;
        local_3c = CONCAT22((short)((uint)iVar5 >> 0x10),
                            *(undefined2 *)
                             ((iVar22 >> 0x13 & iVar5 * 2 |
                              (iVar20 >> 0x14 & uVar6) << (bVar18 & 0x1f)) + iVar4));
        FUN_006174e0((ushort *)&local_3c,sVar1,local_4c,sVar2,
                     CONCAT22((short)((uint)iVar11 >> 0x10),(ushort)*puVar24),iVar9,iVar8,iVar10,
                     iVar11);
        *(ushort *)puVar24 = (ushort)local_3c;
      }
    }
  }
  return;
}


