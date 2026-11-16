
/* ==== FUN_00641180 @ 00641180 ==== 
 * signature: undefined __thiscall FUN_00641180(void * this, uint param_1, int param_2)
 * body: 00641180-006425d5
 */

void __thiscall FUN_00641180(void *this,uint param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  ushort uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint *puVar31;
  longlong lVar32;
  longlong lVar33;
  uint local_54;
  uint local_50;
  uint local_2c;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_8;
  uint local_4;
  
  iVar4 = *(int *)((int)this + 0x14);
  iVar5 = *(int *)((int)this + 0x10);
  uVar29 = *(uint *)((int)this + 0x18);
  uVar6 = *(undefined4 *)((int)this + 0x1c);
  lVar32 = __ftol();
  lVar33 = __ftol();
  uVar13 = (int)lVar33 - (int)lVar32;
  if (uVar13 != 0) {
    uVar12 = *(ushort *)((int)this + 0xc);
    sVar2 = *(short *)((int)this + 0x20);
    iVar7 = *(int *)((int)this + 0x28);
    iVar8 = *(int *)((int)this + 0x30);
    iVar9 = *(int *)((int)this + 0x34);
    local_54 = (uint)*(ushort *)((int)this + 0x22);
    local_50 = (uint)*(ushort *)((int)this + 0x24);
    iVar10 = *(int *)((int)this + 0x2c);
    puVar31 = (uint *)(*(int *)this + (int)lVar32 * 2);
    iVar30 = *(int *)(param_1 + 0x1c);
    iVar17 = *(int *)(param_1 + 0x18);
    iVar25 = *(int *)(param_1 + 0x20);
    iVar14 = ((*(int *)(param_2 + 0x18) - iVar17) / (int)uVar13) * 8;
    iVar15 = ((*(int *)(param_2 + 0x1c) - iVar30) / (int)uVar13) * 8;
    puVar1 = (uint *)((int)puVar31 + (uVar13 & 0xfffffff8) * 2);
    iVar16 = ((*(int *)(param_2 + 0x20) - iVar25) / (int)uVar13) * 8;
    bVar23 = (byte)uVar6;
    iVar22 = iVar17 / (iVar25 >> 9) << 0x12;
    uVar28 = iVar30 / (iVar25 >> 9) << 0x12;
    while( true ) {
      if (puVar31 == puVar1) break;
      iVar17 = iVar17 + iVar14;
      iVar30 = iVar30 + iVar15;
      iVar25 = iVar25 + iVar16;
      iVar18 = (iVar17 / (iVar25 >> 9)) * 0x40000;
      uVar19 = (iVar30 / (iVar25 >> 9)) * 0x40000;
      iVar20 = iVar18 - iVar22 >> 3;
      iVar21 = (int)(uVar19 - uVar28) >> 3;
      uVar3 = *(ushort *)
               ((iVar22 >> 0x13 & iVar4 * 2 | ((int)uVar28 >> 0x14 & uVar29) << (bVar23 & 0x1f)) +
               iVar5);
      if (uVar3 != uVar12) {
        uVar11 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        local_2c = ((uVar3 & 0x7c0) >> 6) + local_54;
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_1c = ((byte)uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)local_1c) {
          local_1c = 0x1f;
        }
        uVar26 = *puVar31 & 0xffff;
        *(ushort *)puVar31 =
             ((ushort)*(byte *)((uint)*(byte *)((uVar26 >> 0xb) + iVar7 + (uint)uVar11 * 0x20) +
                               iVar10) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                              iVar7 + (local_2c & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                              iVar7 + (local_1c & 0xffff) * 0x20) + iVar9);
      }
      uVar3 = *(ushort *)
               ((iVar22 + iVar20 >> 0x13 & iVar4 * 2 |
                ((int)(uVar28 + iVar21) >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar5);
      if (uVar3 != uVar12) {
        uVar11 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        local_2c = ((uVar3 & 0x7c0) >> 6) + local_54;
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_18 = ((byte)uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        uVar26 = *(uint *)((int)puVar31 + 2) & 0xffff;
        *(ushort *)((int)puVar31 + 2) =
             ((ushort)*(byte *)((uint)*(byte *)((uVar26 >> 0xb) + iVar7 + (uint)uVar11 * 0x20) +
                               iVar10) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar26 >> 6 & 0x1f) +
                                              iVar7 + (local_2c & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((*(uint *)((int)puVar31 + 2) & 0x1f) +
                                              iVar7 + (local_18 & 0xffff) * 0x20) + iVar9);
      }
      iVar22 = iVar22 + iVar20 + iVar20;
      iVar27 = uVar28 + iVar21 + iVar21;
      uVar3 = *(ushort *)
               ((iVar22 >> 0x13 & iVar4 * 2 | (iVar27 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar5)
      ;
      if (uVar3 != uVar12) {
        uVar11 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        local_2c = ((uVar3 & 0x7c0) >> 6) + local_54;
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_18 = ((byte)uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        uVar28 = puVar31[1] & 0xffff;
        *(ushort *)(puVar31 + 1) =
             ((ushort)*(byte *)((uint)*(byte *)((uVar28 >> 0xb) + iVar7 + (uint)uVar11 * 0x20) +
                               iVar10) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar28 >> 6 & 0x1f) +
                                              iVar7 + (local_2c & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((puVar31[1] & 0x1f) +
                                              iVar7 + (local_18 & 0xffff) * 0x20) + iVar9);
      }
      iVar22 = iVar22 + iVar20;
      iVar27 = iVar27 + iVar21;
      uVar3 = *(ushort *)
               ((iVar22 >> 0x13 & iVar4 * 2 | (iVar27 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar5)
      ;
      if (uVar3 != uVar12) {
        uVar11 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        local_2c = ((uVar3 & 0x7c0) >> 6) + local_54;
        if (0x1f < (ushort)local_2c) {
          local_2c = 0x1f;
        }
        local_18 = ((byte)uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        uVar28 = *(uint *)((int)puVar31 + 6) & 0xffff;
        *(ushort *)((int)puVar31 + 6) =
             ((ushort)*(byte *)((uint)*(byte *)((uVar28 >> 0xb) + iVar7 + (uint)uVar11 * 0x20) +
                               iVar10) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar28 >> 6 & 0x1f) +
                                              iVar7 + (local_2c & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((*(uint *)((int)puVar31 + 6) & 0x1f) +
                                              iVar7 + (local_18 & 0xffff) * 0x20) + iVar9);
      }
      iVar22 = iVar22 + iVar20;
      iVar27 = iVar27 + iVar21;
      uVar3 = *(ushort *)
               ((iVar22 >> 0x13 & iVar4 * 2 | (iVar27 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar5)
      ;
      if (uVar3 != uVar12) {
        uVar11 = (ushort)puVar31[2];
        uVar24 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        uVar28 = ((uVar3 & 0x7c0) >> 6) + local_54;
        if (0x1f < (ushort)uVar28) {
          uVar28 = 0x1f;
        }
        local_18 = (uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        *(ushort *)(puVar31 + 2) =
             ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar11 >> 0xb) + iVar7 + (uint)uVar24 * 0x20)
                               + iVar10) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar11 >> 6 & 0x1f) +
                                              iVar7 + (uVar28 & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((uVar11 & 0x1f) + iVar7 + (local_18 & 0xffff) * 0x20)
                              + iVar9);
      }
      iVar22 = iVar22 + iVar20;
      iVar27 = iVar27 + iVar21;
      uVar3 = *(ushort *)
               ((iVar22 >> 0x13 & iVar4 * 2 | (iVar27 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar5)
      ;
      if (uVar3 != uVar12) {
        uVar11 = *(ushort *)((int)puVar31 + 10);
        uVar24 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        uVar28 = ((uVar3 & 0x7c0) >> 6) + local_54;
        if (0x1f < (ushort)uVar28) {
          uVar28 = 0x1f;
        }
        local_18 = (uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        *(ushort *)((int)puVar31 + 10) =
             ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar11 >> 0xb) + iVar7 + (uint)uVar24 * 0x20)
                               + iVar10) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar11 >> 6 & 0x1f) +
                                              iVar7 + (uVar28 & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((uVar11 & 0x1f) + iVar7 + (local_18 & 0xffff) * 0x20)
                              + iVar9);
      }
      iVar22 = iVar22 + iVar20;
      iVar27 = iVar27 + iVar21;
      uVar3 = *(ushort *)
               ((iVar22 >> 0x13 & iVar4 * 2 | (iVar27 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar5)
      ;
      if (uVar3 != uVar12) {
        uVar11 = (ushort)puVar31[3];
        uVar24 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        uVar28 = ((uVar3 & 0x7c0) >> 6) + local_54;
        if (0x1f < (ushort)uVar28) {
          uVar28 = 0x1f;
        }
        local_18 = (uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)local_18) {
          local_18 = 0x1f;
        }
        *(ushort *)(puVar31 + 3) =
             ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar11 >> 0xb) + iVar7 + (uint)uVar24 * 0x20)
                               + iVar10) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar11 >> 6 & 0x1f) +
                                              iVar7 + (uVar28 & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((uVar11 & 0x1f) + iVar7 + (local_18 & 0xffff) * 0x20)
                              + iVar9);
      }
      uVar3 = *(ushort *)
               ((iVar20 + iVar22 >> 0x13 & iVar4 * 2 |
                (iVar27 + iVar21 >> 0x14 & uVar29) << (bVar23 & 0x1f)) + iVar5);
      if (uVar3 != uVar12) {
        uVar11 = *(ushort *)((int)puVar31 + 0xe);
        uVar24 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar24) {
          uVar24 = 0x1f;
        }
        uVar28 = ((uVar3 & 0x7c0) >> 6) + local_54;
        if (0x1f < (ushort)uVar28) {
          uVar28 = 0x1f;
        }
        param_1 = (uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)param_1) {
          param_1 = 0x1f;
        }
        param_2 = (int)*(byte *)((uint)*(byte *)((uVar11 >> 6 & 0x1f) +
                                                iVar7 + (uVar28 & 0xffff) * 0x20) + iVar8);
        *(ushort *)((int)puVar31 + 0xe) =
             (ushort)(((uint)*(byte *)((uint)*(byte *)((uint)(uVar11 >> 0xb) +
                                                      iVar7 + (uint)uVar24 * 0x20) + iVar10) << 5 |
                      param_2) << 6) |
             (ushort)*(byte *)((uint)*(byte *)((uVar11 & 0x1f) + iVar7 + (param_1 & 0xffff) * 0x20)
                              + iVar9);
      }
      puVar31 = puVar31 + 4;
      iVar22 = iVar18;
      uVar28 = uVar19;
    }
    uVar13 = uVar13 & 7;
    if (uVar13 != 0) {
      iVar25 = (int)(iVar25 + (iVar16 >> 3) * uVar13) >> 9;
      iVar17 = (((int)((iVar14 >> 3) * uVar13 + iVar17) / iVar25) * 0x40000 - iVar22) / (int)uVar13;
      iVar30 = (int)(((int)((iVar15 >> 3) * uVar13 + iVar30) / iVar25) * 0x40000 - uVar28) /
               (int)uVar13;
      param_1 = uVar28;
      param_2 = iVar22;
      switch(uVar13) {
      case 1:
        break;
      case 7:
        uVar3 = *(ushort *)
                 ((iVar22 >> 0x13 & iVar4 * 2 | ((int)uVar28 >> 0x14 & uVar29) << (bVar23 & 0x1f)) +
                 iVar5);
        if (uVar3 != uVar12) {
          uVar11 = (uVar3 >> 0xb) + sVar2;
          if (0x1f < uVar11) {
            uVar11 = 0x1f;
          }
          param_1 = ((uVar3 & 0x7c0) >> 6) + local_54;
          if (0x1f < (ushort)param_1) {
            param_1 = 0x1f;
          }
          param_2 = ((byte)uVar3 & 0x1f) + local_50;
          if (0x1f < (ushort)param_2) {
            param_2 = 0x1f;
          }
          uVar13 = *puVar31 & 0xffff;
          local_4 = (uint)*(byte *)((uint)*(byte *)((uVar13 >> 0xb) + iVar7 + (uint)uVar11 * 0x20) +
                                   iVar10);
          param_1 = (uint)*(byte *)((uint)*(byte *)((uVar13 >> 6 & 0x1f) +
                                                   iVar7 + (param_1 & 0xffff) * 0x20) + iVar8);
          *(ushort *)puVar31 =
               (ushort)((local_4 << 5 | param_1) << 6) |
               (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                iVar7 + (param_2 & 0xffffU) * 0x20) + iVar9);
        }
        param_2 = iVar17 + iVar22;
        param_1 = iVar30 + uVar28;
        puVar31 = (uint *)((int)puVar31 + 2);
      case 6:
        uVar3 = *(ushort *)
                 ((param_2 >> 0x13 & iVar4 * 2 | ((int)param_1 >> 0x14 & uVar29) << (bVar23 & 0x1f))
                 + iVar5);
        if (uVar3 != uVar12) {
          uVar11 = (uVar3 >> 0xb) + sVar2;
          if (0x1f < uVar11) {
            uVar11 = 0x1f;
          }
          local_20 = ((uVar3 & 0x7c0) >> 6) + local_54;
          if (0x1f < (ushort)local_20) {
            local_20 = 0x1f;
          }
          local_8 = ((byte)uVar3 & 0x1f) + local_50;
          if (0x1f < (ushort)local_8) {
            local_8 = 0x1f;
          }
          uVar13 = *puVar31 & 0xffff;
          *(ushort *)puVar31 =
               ((ushort)*(byte *)((uint)*(byte *)((uVar13 >> 0xb) + iVar7 + (uint)uVar11 * 0x20) +
                                 iVar10) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar13 >> 6 & 0x1f) +
                                                iVar7 + (local_20 & 0xffff) * 0x20) + iVar8)) << 6 |
               (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                iVar7 + (local_8 & 0xffff) * 0x20) + iVar9);
        }
        param_2 = param_2 + iVar17;
        param_1 = param_1 + iVar30;
        puVar31 = (uint *)((int)puVar31 + 2);
      case 5:
        uVar3 = *(ushort *)
                 ((param_2 >> 0x13 & iVar4 * 2 | ((int)param_1 >> 0x14 & uVar29) << (bVar23 & 0x1f))
                 + iVar5);
        if (uVar3 != uVar12) {
          uVar11 = (uVar3 >> 0xb) + sVar2;
          if (0x1f < uVar11) {
            uVar11 = 0x1f;
          }
          local_20 = ((uVar3 & 0x7c0) >> 6) + local_54;
          if (0x1f < (ushort)local_20) {
            local_20 = 0x1f;
          }
          local_8 = ((byte)uVar3 & 0x1f) + local_50;
          if (0x1f < (ushort)local_8) {
            local_8 = 0x1f;
          }
          uVar13 = *puVar31 & 0xffff;
          *(ushort *)puVar31 =
               ((ushort)*(byte *)((uint)*(byte *)((uVar13 >> 0xb) + iVar7 + (uint)uVar11 * 0x20) +
                                 iVar10) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar13 >> 6 & 0x1f) +
                                                iVar7 + (local_20 & 0xffff) * 0x20) + iVar8)) << 6 |
               (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                iVar7 + (local_8 & 0xffff) * 0x20) + iVar9);
        }
        param_2 = param_2 + iVar17;
        param_1 = param_1 + iVar30;
        puVar31 = (uint *)((int)puVar31 + 2);
      case 4:
        uVar3 = *(ushort *)
                 ((param_2 >> 0x13 & iVar4 * 2 | ((int)param_1 >> 0x14 & uVar29) << (bVar23 & 0x1f))
                 + iVar5);
        if (uVar3 != uVar12) {
          uVar11 = (uVar3 >> 0xb) + sVar2;
          if (0x1f < uVar11) {
            uVar11 = 0x1f;
          }
          local_20 = ((uVar3 & 0x7c0) >> 6) + local_54;
          if (0x1f < (ushort)local_20) {
            local_20 = 0x1f;
          }
          local_8 = ((byte)uVar3 & 0x1f) + local_50;
          if (0x1f < (ushort)local_8) {
            local_8 = 0x1f;
          }
          uVar13 = *puVar31 & 0xffff;
          *(ushort *)puVar31 =
               ((ushort)*(byte *)((uint)*(byte *)((uVar13 >> 0xb) + iVar7 + (uint)uVar11 * 0x20) +
                                 iVar10) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar13 >> 6 & 0x1f) +
                                                iVar7 + (local_20 & 0xffff) * 0x20) + iVar8)) << 6 |
               (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                iVar7 + (local_8 & 0xffff) * 0x20) + iVar9);
        }
        param_2 = param_2 + iVar17;
        param_1 = param_1 + iVar30;
        puVar31 = (uint *)((int)puVar31 + 2);
      case 3:
        uVar3 = *(ushort *)
                 ((param_2 >> 0x13 & iVar4 * 2 | ((int)param_1 >> 0x14 & uVar29) << (bVar23 & 0x1f))
                 + iVar5);
        if (uVar3 != uVar12) {
          uVar11 = (uVar3 >> 0xb) + sVar2;
          if (0x1f < uVar11) {
            uVar11 = 0x1f;
          }
          local_20 = ((uVar3 & 0x7c0) >> 6) + local_54;
          if (0x1f < (ushort)local_20) {
            local_20 = 0x1f;
          }
          local_8 = ((byte)uVar3 & 0x1f) + local_50;
          if (0x1f < (ushort)local_8) {
            local_8 = 0x1f;
          }
          uVar13 = *puVar31 & 0xffff;
          *(ushort *)puVar31 =
               ((ushort)*(byte *)((uint)*(byte *)((uVar13 >> 0xb) + iVar7 + (uint)uVar11 * 0x20) +
                                 iVar10) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar13 >> 6 & 0x1f) +
                                                iVar7 + (local_20 & 0xffff) * 0x20) + iVar8)) << 6 |
               (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                iVar7 + (local_8 & 0xffff) * 0x20) + iVar9);
        }
        param_2 = param_2 + iVar17;
        param_1 = param_1 + iVar30;
        puVar31 = (uint *)((int)puVar31 + 2);
      case 2:
        uVar3 = *(ushort *)
                 ((param_2 >> 0x13 & iVar4 * 2 | ((int)param_1 >> 0x14 & uVar29) << (bVar23 & 0x1f))
                 + iVar5);
        if (uVar3 != uVar12) {
          uVar11 = (uVar3 >> 0xb) + sVar2;
          if (0x1f < uVar11) {
            uVar11 = 0x1f;
          }
          local_20 = ((uVar3 & 0x7c0) >> 6) + local_54;
          if (0x1f < (ushort)local_20) {
            local_20 = 0x1f;
          }
          local_8 = ((byte)uVar3 & 0x1f) + local_50;
          if (0x1f < (ushort)local_8) {
            local_8 = 0x1f;
          }
          uVar13 = *puVar31 & 0xffff;
          *(ushort *)puVar31 =
               ((ushort)*(byte *)((uint)*(byte *)((uVar13 >> 0xb) + iVar7 + (uint)uVar11 * 0x20) +
                                 iVar10) << 5 |
               (ushort)*(byte *)((uint)*(byte *)((uVar13 >> 6 & 0x1f) +
                                                iVar7 + (local_20 & 0xffff) * 0x20) + iVar8)) << 6 |
               (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                                iVar7 + (local_8 & 0xffff) * 0x20) + iVar9);
        }
        iVar22 = param_2 + iVar17;
        uVar28 = param_1 + iVar30;
        puVar31 = (uint *)((int)puVar31 + 2);
        break;
      default:
        goto switchD_00641d1c_default;
      }
      uVar3 = *(ushort *)
               ((iVar22 >> 0x13 & iVar4 * 2 | ((int)uVar28 >> 0x14 & uVar29) << (bVar23 & 0x1f)) +
               iVar5);
      if (uVar3 != uVar12) {
        uVar12 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar12) {
          uVar12 = 0x1f;
        }
        param_1 = ((uVar3 & 0x7c0) >> 6) + local_54;
        if (0x1f < (ushort)param_1) {
          param_1 = 0x1f;
        }
        param_2 = ((byte)uVar3 & 0x1f) + local_50;
        if (0x1f < (ushort)param_2) {
          param_2 = 0x1f;
        }
        uVar29 = *puVar31 & 0xffff;
        *(ushort *)puVar31 =
             ((ushort)*(byte *)((uint)*(byte *)((uVar29 >> 0xb) + iVar7 + (uint)uVar12 * 0x20) +
                               iVar10) << 5 |
             (ushort)*(byte *)((uint)*(byte *)((uVar29 >> 6 & 0x1f) +
                                              iVar7 + (param_1 & 0xffff) * 0x20) + iVar8)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((*puVar31 & 0x1f) +
                                              iVar7 + (param_2 & 0xffffU) * 0x20) + iVar9);
      }
    }
  }
switchD_00641d1c_default:
  return;
}


