
/* ==== FUN_006192b0 @ 006192b0 ==== 
 * signature: undefined __thiscall FUN_006192b0(void * this, int param_1, int param_2)
 * body: 006192b0-0061a811
 */

void __thiscall FUN_006192b0(void *this,int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  ushort uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  undefined2 uVar22;
  byte bVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  ushort uVar27;
  int iVar28;
  int iVar29;
  uint *puVar30;
  longlong lVar31;
  longlong lVar32;
  int local_60;
  int local_5c;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint *local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined4 local_8;
  uint local_4;
  
  iVar4 = *(int *)((int)this + 0xc);
  iVar5 = *(int *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(undefined4 *)((int)this + 0x18);
  local_c = this;
  lVar31 = __ftol();
  local_10 = (int)lVar31;
  lVar32 = __ftol();
  uVar17 = (int)lVar32 - (int)lVar31;
  if (uVar17 != 0) {
    iVar8 = *(int *)((int)this + 0x1c);
    iVar9 = *(int *)((int)this + 0x20);
    iVar10 = *(int *)((int)this + 0x24);
    sVar1 = *(short *)((int)this + 0x28);
    sVar2 = *(short *)((int)this + 0x2a);
    iVar11 = *(int *)((int)this + 0x30);
    sVar3 = *(short *)((int)this + 0x2c);
    iVar12 = *(int *)((int)this + 0x34);
    local_5c = CONCAT22(local_5c._2_2_,sVar2);
    iVar13 = *(int *)((int)this + 0x38);
    local_60 = CONCAT22(local_60._2_2_,sVar3);
    iVar14 = *(int *)((int)this + 0x3c);
    local_34 = *(int *)(param_1 + 0x1c);
    puVar30 = (uint *)(*(int *)this + local_10 * 2);
    local_2c = *(int *)(param_1 + 0x18);
    iVar24 = *(int *)(param_1 + 0x20);
    local_14 = ((*(int *)(param_2 + 0x18) - local_2c) / (int)uVar17) * 8;
    local_10 = ((*(int *)(param_2 + 0x1c) - local_34) / (int)uVar17) * 8;
    local_20 = (uint *)((int)puVar30 + (uVar17 & 0xfffffff8) * 2);
    local_18 = ((*(int *)(param_2 + 0x20) - iVar24) / (int)uVar17) * 8;
    bVar23 = (byte)uVar7;
    iVar28 = local_2c / (iVar24 >> 9) << 0x12;
    uVar26 = local_34 / (iVar24 >> 9) << 0x12;
    while( true ) {
      if (puVar30 == local_20) break;
      local_2c = local_2c + local_14;
      local_34 = local_34 + local_10;
      iVar24 = iVar24 + local_18;
      iVar18 = (local_2c / (iVar24 >> 9)) * 0x40000;
      uVar19 = (local_34 / (iVar24 >> 9)) * 0x40000;
      iVar20 = iVar18 - iVar28 >> 3;
      iVar21 = (int)(uVar19 - uVar26) >> 3;
      uVar16 = *(ushort *)
                ((iVar28 >> 0x13 & iVar5 * 2 | ((int)uVar26 >> 0x14 & uVar6) << (bVar23 & 0x1f)) +
                iVar4);
      local_38._2_2_ = (undefined2)(local_38 >> 0x10);
      local_38 = CONCAT22(local_38._2_2_,(ushort)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar9));
      uVar27 = (ushort)*(byte *)((uint)(uVar16 >> 0xb) + iVar8) + sVar1;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      local_38 = local_38 + local_5c;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_28 = (uint)*(byte *)((uVar16 & 0x1f) + iVar10) + local_60;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar25 = *puVar30 & 0xffff;
      local_8 = (uint)*(byte *)((uVar25 >> 0xb) + iVar11 + (uint)uVar27 * 0x20);
      local_28 = (uint)*(byte *)((*puVar30 & 0x1f) + iVar11 + (local_28 & 0xffff) * 0x20);
      *(ushort *)puVar30 =
           ((ushort)*(byte *)(local_8 + iVar12) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar25 >> 6 & 0x1f) +
                                            iVar11 + (local_38 & 0xffff) * 0x20) + iVar13)) << 6 |
           (ushort)*(byte *)(local_28 + iVar14);
      uVar16 = *(ushort *)
                ((iVar28 + iVar20 >> 0x13 & iVar5 * 2 |
                 ((int)(uVar26 + iVar21) >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
      local_38 = CONCAT22(local_38._2_2_,(ushort)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar9));
      uVar27 = (ushort)*(byte *)((uint)(uVar16 >> 0xb) + iVar8) + sVar1;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      local_38 = local_38 + local_5c;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_28 = (uint)*(byte *)((uVar16 & 0x1f) + iVar10) + local_60;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar25 = *(uint *)((int)puVar30 + 2) & 0xffff;
      local_4 = (uint)*(byte *)((uVar25 >> 0xb) + iVar11 + (uint)uVar27 * 0x20);
      local_28 = (uint)*(byte *)((*(uint *)((int)puVar30 + 2) & 0x1f) +
                                iVar11 + (local_28 & 0xffff) * 0x20);
      *(ushort *)((int)puVar30 + 2) =
           ((ushort)*(byte *)(local_4 + iVar12) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar25 >> 6 & 0x1f) +
                                            iVar11 + (local_38 & 0xffff) * 0x20) + iVar13)) << 6 |
           (ushort)*(byte *)(local_28 + iVar14);
      iVar28 = iVar28 + iVar20 + iVar20;
      iVar29 = uVar26 + iVar21 + iVar21;
      uVar16 = *(ushort *)
                ((iVar28 >> 0x13 & iVar5 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4)
      ;
      local_38 = CONCAT22(local_38._2_2_,(ushort)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar9));
      uVar27 = (ushort)*(byte *)((uint)(uVar16 >> 0xb) + iVar8) + sVar1;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      local_38 = local_38 + local_5c;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_28 = (uint)*(byte *)((uVar16 & 0x1f) + iVar10) + local_60;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar26 = puVar30[1] & 0xffff;
      local_8 = (uint)*(byte *)((uVar26 >> 0xb) + iVar11 + (uint)uVar27 * 0x20);
      local_28 = (uint)*(byte *)((puVar30[1] & 0x1f) + iVar11 + (local_28 & 0xffff) * 0x20);
      *(ushort *)(puVar30 + 1) =
           ((ushort)*(byte *)(local_8 + iVar12) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                            iVar11 + (local_38 & 0xffff) * 0x20) + iVar13)) << 6 |
           (ushort)*(byte *)(local_28 + iVar14);
      iVar28 = iVar28 + iVar20;
      iVar29 = iVar29 + iVar21;
      uVar16 = *(ushort *)
                ((iVar28 >> 0x13 & iVar5 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4)
      ;
      local_38 = CONCAT22(local_38._2_2_,(ushort)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar9));
      uVar27 = (ushort)*(byte *)((uint)(uVar16 >> 0xb) + iVar8) + sVar1;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      local_38 = local_38 + local_5c;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_28 = (uint)*(byte *)((uVar16 & 0x1f) + iVar10) + local_60;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar26 = *(uint *)((int)puVar30 + 6) & 0xffff;
      local_8 = (uint)*(byte *)((uVar26 >> 0xb) + iVar11 + (uint)uVar27 * 0x20);
      local_28 = (uint)*(byte *)((*(uint *)((int)puVar30 + 6) & 0x1f) +
                                iVar11 + (local_28 & 0xffff) * 0x20);
      *(ushort *)((int)puVar30 + 6) =
           ((ushort)*(byte *)(local_8 + iVar12) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                            iVar11 + (local_38 & 0xffff) * 0x20) + iVar13)) << 6 |
           (ushort)*(byte *)(local_28 + iVar14);
      iVar28 = iVar28 + iVar20;
      iVar29 = iVar29 + iVar21;
      uVar16 = *(ushort *)
                ((iVar28 >> 0x13 & iVar5 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4)
      ;
      local_38 = CONCAT22(local_38._2_2_,(ushort)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar9));
      uVar27 = (ushort)*(byte *)((uint)(uVar16 >> 0xb) + iVar8) + sVar1;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      local_38 = local_38 + local_5c;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_28 = (uint)*(byte *)((uVar16 & 0x1f) + iVar10) + local_60;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar26 = puVar30[2] & 0xffff;
      local_8 = (uint)*(byte *)((uVar26 >> 0xb) + iVar11 + (uint)uVar27 * 0x20);
      local_28 = (uint)*(byte *)((puVar30[2] & 0x1f) + iVar11 + (local_28 & 0xffff) * 0x20);
      *(ushort *)(puVar30 + 2) =
           ((ushort)*(byte *)(local_8 + iVar12) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                            iVar11 + (local_38 & 0xffff) * 0x20) + iVar13)) << 6 |
           (ushort)*(byte *)(local_28 + iVar14);
      iVar28 = iVar28 + iVar20;
      iVar29 = iVar29 + iVar21;
      uVar16 = *(ushort *)
                ((iVar28 >> 0x13 & iVar5 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4)
      ;
      local_38 = CONCAT22(local_38._2_2_,(ushort)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar9));
      uVar27 = (ushort)*(byte *)((uint)(uVar16 >> 0xb) + iVar8) + sVar1;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      local_38 = local_38 + local_5c;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_28 = (uint)*(byte *)((uVar16 & 0x1f) + iVar10) + local_60;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar26 = *(uint *)((int)puVar30 + 10) & 0xffff;
      local_8 = (uint)*(byte *)((uVar26 >> 0xb) + iVar11 + (uint)uVar27 * 0x20);
      local_28 = (uint)*(byte *)((*(uint *)((int)puVar30 + 10) & 0x1f) +
                                iVar11 + (local_28 & 0xffff) * 0x20);
      *(ushort *)((int)puVar30 + 10) =
           ((ushort)*(byte *)(local_8 + iVar12) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                            iVar11 + (local_38 & 0xffff) * 0x20) + iVar13)) << 6 |
           (ushort)*(byte *)(local_28 + iVar14);
      iVar28 = iVar28 + iVar20;
      iVar29 = iVar29 + iVar21;
      uVar16 = *(ushort *)
                ((iVar28 >> 0x13 & iVar5 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4)
      ;
      local_38 = CONCAT22(local_38._2_2_,(ushort)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar9));
      uVar27 = (ushort)*(byte *)((uint)(uVar16 >> 0xb) + iVar8) + sVar1;
      if (0x1f < uVar27) {
        uVar27 = 0x1f;
      }
      local_38 = local_38 + local_5c;
      if (0x1f < (ushort)local_38) {
        local_38 = 0x1f;
      }
      local_28 = (uint)*(byte *)((uVar16 & 0x1f) + iVar10) + local_60;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar26 = puVar30[3] & 0xffff;
      local_8 = (uint)*(byte *)((uVar26 >> 0xb) + iVar11 + (uint)uVar27 * 0x20);
      uVar16 = (ushort)*(byte *)((puVar30[3] & 0x1f) + iVar11 + (local_28 & 0xffff) * 0x20);
      local_28 = CONCAT22(local_28._2_2_,uVar16);
      local_38 = CONCAT22(local_38._2_2_,
                          (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                                           iVar11 + (local_38 & 0xffff) * 0x20) +
                                           iVar13));
      *(ushort *)(puVar30 + 3) =
           (ushort)(((uint)*(byte *)(local_8 + iVar12) << 5 | local_38) << 6) |
           (ushort)*(byte *)((uint)uVar16 + iVar14);
      uVar16 = *(ushort *)
                ((iVar20 + iVar28 >> 0x13 & iVar5 * 2 |
                 (iVar21 + iVar29 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4);
      uVar27 = *(ushort *)((int)puVar30 + 0xe);
      uVar15 = (ushort)*(byte *)((uint)(uVar16 >> 0xb) + iVar8) + sVar1;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      local_24 = (uint)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar9) + local_5c;
      if (0x1f < (ushort)local_24) {
        local_24 = 0x1f;
      }
      uVar26 = (uint)*(byte *)((uVar16 & 0x1f) + iVar10) + local_60;
      if (0x1f < (ushort)uVar26) {
        uVar26 = 0x1f;
      }
      local_4 = (uint)*(byte *)((uint)(uVar27 >> 0xb) + iVar11 + (uint)uVar15 * 0x20);
      *(ushort *)((int)puVar30 + 0xe) =
           ((ushort)*(byte *)(local_4 + iVar12) << 5 |
           (ushort)*(byte *)((uint)*(byte *)((uVar27 >> 6 & 0x1f) +
                                            iVar11 + (local_24 & 0xffff) * 0x20) + iVar13)) << 6 |
           (ushort)*(byte *)((uint)*(byte *)((uVar27 & 0x1f) + iVar11 + (uVar26 & 0xffff) * 0x20) +
                            iVar14);
      puVar30 = puVar30 + 4;
      iVar28 = iVar18;
      uVar26 = uVar19;
      local_1c = iVar24;
    }
    uVar17 = uVar17 & 7;
    if (uVar17 != 0) {
      local_4 = (int)(iVar24 + (local_18 >> 3) * uVar17) >> 9;
      iVar24 = (((int)((local_14 >> 3) * uVar17 + local_2c) / (int)local_4) * 0x40000 - iVar28) /
               (int)uVar17;
      iVar18 = (int)(((int)(((int)local_10 >> 3) * uVar17 + local_34) / (int)local_4) * 0x40000 -
                    uVar26) / (int)uVar17;
      uVar22 = (undefined2)((uint)iVar14 >> 0x10);
      uVar19 = uVar26;
      local_3c = iVar28;
      local_30 = uVar26;
      switch(uVar17) {
      case 7:
        uVar16 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar5 * 2 | ((int)uVar26 >> 0x14 & uVar6) << (bVar23 & 0x1f)) +
                  iVar4);
        uVar27 = (ushort)*puVar30;
        uVar15 = (ushort)*(byte *)((uint)(uVar16 >> 0xb) + iVar8) + sVar1;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        local_10 = (uint)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar9) + local_5c;
        if (0x1f < (ushort)local_10) {
          local_10 = 0x1f;
        }
        uVar17 = (uint)*(byte *)((uVar16 & 0x1f) + iVar10) + local_60;
        if (0x1f < (ushort)uVar17) {
          uVar17 = 0x1f;
        }
        local_4 = (uint)*(byte *)((uint)(uVar27 >> 0xb) + iVar11 + (uint)uVar15 * 0x20);
        *(ushort *)puVar30 =
             ((ushort)*(byte *)(local_4 + iVar12) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar27 >> 6 & 0x1f) +
                                              iVar11 + (local_10 & 0xffff) * 0x20) + iVar13)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((uVar27 & 0x1f) + iVar11 + (uVar17 & 0xffff) * 0x20)
                              + iVar14);
        puVar30 = (uint *)((int)puVar30 + 2);
        iVar28 = iVar24 + iVar28;
        uVar19 = iVar18 + uVar26;
      case 6:
        uVar16 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar5 * 2 | ((int)uVar19 >> 0x14 & uVar6) << (bVar23 & 0x1f)) +
                  iVar4);
        local_30._2_2_ = (undefined2)(uVar26 >> 0x10);
        local_30 = CONCAT22(local_30._2_2_,(ushort)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar9));
        uVar27 = (ushort)*(byte *)((uint)(uVar16 >> 0xb) + iVar8) + sVar1;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        local_30 = local_30 + local_5c;
        if (0x1f < (ushort)local_30) {
          local_30 = 0x1f;
        }
        local_28 = (uint)*(byte *)((uVar16 & 0x1f) + iVar10) + local_60;
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        uVar17 = *puVar30 & 0xffff;
        uVar16 = (ushort)*(byte *)((uVar17 >> 0xb) + iVar11 + (uint)uVar27 * 0x20);
        local_8._2_2_ = (undefined2)(local_8 >> 0x10);
        local_8 = CONCAT22(local_8._2_2_,uVar16);
        local_28 = (uint)*(byte *)((*puVar30 & 0x1f) + iVar11 + (local_28 & 0xffff) * 0x20);
        local_30 = CONCAT22(local_30._2_2_,
                            (ushort)*(byte *)((uint)*(byte *)((uVar17 >> 6 & 0x1f) +
                                                             iVar11 + (local_30 & 0xffff) * 0x20) +
                                             iVar13));
        *(ushort *)puVar30 =
             (ushort)(((uint)*(byte *)((uint)uVar16 + iVar12) << 5 | local_30) << 6) |
             (ushort)*(byte *)(local_28 + iVar14);
        iVar28 = iVar28 + iVar24;
        uVar26 = uVar19 + iVar18;
        puVar30 = (uint *)((int)puVar30 + 2);
      case 5:
        uVar16 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar5 * 2 | ((int)uVar26 >> 0x14 & uVar6) << (bVar23 & 0x1f)) +
                  iVar4);
        local_30 = CONCAT22(local_30._2_2_,(ushort)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar9));
        uVar27 = (ushort)*(byte *)((uint)(uVar16 >> 0xb) + iVar8) + sVar1;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        local_30 = local_30 + local_5c;
        if (0x1f < (ushort)local_30) {
          local_30 = 0x1f;
        }
        local_28 = (uint)*(byte *)((uVar16 & 0x1f) + iVar10) + local_60;
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        uVar17 = *puVar30 & 0xffff;
        uVar16 = (ushort)*(byte *)((uVar17 >> 0xb) + iVar11 + (uint)uVar27 * 0x20);
        local_8 = CONCAT22(local_8._2_2_,uVar16);
        local_28 = (uint)*(byte *)((*puVar30 & 0x1f) + iVar11 + (local_28 & 0xffff) * 0x20);
        local_30 = CONCAT22(local_30._2_2_,
                            (ushort)*(byte *)((uint)*(byte *)((uVar17 >> 6 & 0x1f) +
                                                             iVar11 + (local_30 & 0xffff) * 0x20) +
                                             iVar13));
        *(ushort *)puVar30 =
             (ushort)(((uint)*(byte *)((uint)uVar16 + iVar12) << 5 | local_30) << 6) |
             (ushort)*(byte *)(local_28 + iVar14);
        iVar28 = iVar28 + iVar24;
        uVar26 = uVar26 + iVar18;
        puVar30 = (uint *)((int)puVar30 + 2);
      case 4:
        uVar16 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar5 * 2 | ((int)uVar26 >> 0x14 & uVar6) << (bVar23 & 0x1f)) +
                  iVar4);
        local_30 = CONCAT22(local_30._2_2_,(ushort)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar9));
        uVar27 = (ushort)*(byte *)((uint)(uVar16 >> 0xb) + iVar8) + sVar1;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        local_30 = local_30 + local_5c;
        if (0x1f < (ushort)local_30) {
          local_30 = 0x1f;
        }
        local_28 = (uint)*(byte *)((uVar16 & 0x1f) + iVar10) + local_60;
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        uVar17 = *puVar30 & 0xffff;
        uVar16 = (ushort)*(byte *)((uVar17 >> 0xb) + iVar11 + (uint)uVar27 * 0x20);
        local_8 = CONCAT22(local_8._2_2_,uVar16);
        local_28 = (uint)*(byte *)((*puVar30 & 0x1f) + iVar11 + (local_28 & 0xffff) * 0x20);
        local_30 = CONCAT22(local_30._2_2_,
                            (ushort)*(byte *)((uint)*(byte *)((uVar17 >> 6 & 0x1f) +
                                                             iVar11 + (local_30 & 0xffff) * 0x20) +
                                             iVar13));
        *(ushort *)puVar30 =
             (ushort)(((uint)*(byte *)((uint)uVar16 + iVar12) << 5 | local_30) << 6) |
             (ushort)*(byte *)(local_28 + iVar14);
        iVar28 = iVar28 + iVar24;
        uVar26 = uVar26 + iVar18;
        puVar30 = (uint *)((int)puVar30 + 2);
      case 3:
        uVar16 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar5 * 2 | ((int)uVar26 >> 0x14 & uVar6) << (bVar23 & 0x1f)) +
                  iVar4);
        local_30 = CONCAT22(local_30._2_2_,(ushort)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar9));
        uVar27 = (ushort)*(byte *)((uint)(uVar16 >> 0xb) + iVar8) + sVar1;
        if (0x1f < uVar27) {
          uVar27 = 0x1f;
        }
        local_30 = local_30 + local_5c;
        if (0x1f < (ushort)local_30) {
          local_30 = 0x1f;
        }
        local_28 = (uint)*(byte *)((uVar16 & 0x1f) + iVar10) + local_60;
        if (0x1f < (ushort)local_28) {
          local_28 = 0x1f;
        }
        local_10 = *puVar30 & 0xffff;
        uVar16 = (ushort)*(byte *)((local_10 >> 0xb) + iVar11 + (uint)uVar27 * 0x20);
        local_8 = CONCAT22(local_8._2_2_,uVar16);
        local_4 = *puVar30 & 0x1f;
        uVar27 = (ushort)*(byte *)(local_4 + iVar11 + (local_28 & 0xffff) * 0x20);
        local_28 = CONCAT22(local_28._2_2_,uVar27);
        local_30 = CONCAT22(local_30._2_2_,
                            (ushort)*(byte *)((uint)*(byte *)((local_10 >> 6 & 0x1f) +
                                                             iVar11 + (local_30 & 0xffff) * 0x20) +
                                             iVar13));
        *(ushort *)puVar30 =
             (ushort)(((uint)*(byte *)((uint)uVar16 + iVar12) << 5 | local_30) << 6) |
             (ushort)*(byte *)((uint)uVar27 + iVar14);
        iVar28 = iVar28 + iVar24;
        uVar26 = uVar26 + iVar18;
        puVar30 = (uint *)((int)puVar30 + 2);
      case 2:
        uVar17 = ((int)uVar26 >> 0x14 & uVar6) << (bVar23 & 0x1f);
        local_40 = CONCAT22((short)(uVar17 >> 0x10),
                            *(undefined2 *)((iVar28 >> 0x13 & iVar5 * 2 | uVar17) + iVar4));
        FUN_0061a830((ushort *)&local_40,iVar8,iVar9,iVar10,sVar1,sVar2,sVar3,
                     CONCAT22(uVar22,(ushort)*puVar30),iVar11,iVar12,iVar13,iVar14);
        *(ushort *)puVar30 = (ushort)local_40;
        iVar28 = iVar28 + iVar24;
        uVar26 = uVar26 + iVar18;
        puVar30 = (uint *)((int)puVar30 + 2);
      case 1:
        local_40 = CONCAT22((short)(uVar6 >> 0x10),
                            *(undefined2 *)
                             ((iVar28 >> 0x13 & iVar5 * 2 |
                              ((int)uVar26 >> 0x14 & uVar6) << (bVar23 & 0x1f)) + iVar4));
        FUN_0061a830((ushort *)&local_40,iVar8,iVar9,iVar10,sVar1,sVar2,sVar3,
                     CONCAT22(uVar22,(ushort)*puVar30),iVar11,iVar12,iVar13,iVar14);
        *(ushort *)puVar30 = (ushort)local_40;
      }
    }
  }
  return;
}


