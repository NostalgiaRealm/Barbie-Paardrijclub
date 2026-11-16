
/* ==== FUN_006099c0 @ 006099c0 ==== 
 * signature: undefined __thiscall FUN_006099c0(void * this, int param_1, int param_2)
 * body: 006099c0-0060ab3b
 */

void __thiscall FUN_006099c0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  int iVar22;
  ushort uVar23;
  int iVar24;
  int iVar25;
  ushort uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  ushort *puVar31;
  int iVar32;
  int iVar33;
  longlong lVar34;
  longlong lVar35;
  uint local_2c;
  uint local_28;
  uint local_4;
  
  iVar5 = *(int *)((int)this + 0xc);
  iVar6 = *(int *)((int)this + 0x10);
  uVar7 = *(uint *)((int)this + 0x14);
  uVar8 = *(undefined4 *)((int)this + 0x18);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar27 = (int)lVar35 - (int)lVar34;
  if (uVar27 != 0) {
    iVar9 = *(int *)((int)this + 0x1c);
    iVar10 = *(int *)((int)this + 0x20);
    iVar11 = *(int *)((int)this + 0x24);
    sVar2 = *(short *)((int)this + 0x28);
    sVar3 = *(short *)((int)this + 0x2a);
    iVar12 = *(int *)((int)this + 0x30);
    sVar4 = *(short *)((int)this + 0x2c);
    iVar13 = *(int *)((int)this + 0x34);
    iVar14 = *(int *)((int)this + 0x38);
    iVar24 = *(int *)(param_1 + 0x1c);
    iVar22 = *(int *)(param_1 + 0x20);
    puVar1 = (ushort *)(*(int *)this + (int)lVar34 * 2);
    iVar30 = *(int *)(param_1 + 0x18);
    iVar16 = ((*(int *)(param_2 + 0x18) - iVar30) / (int)uVar27) * 8;
    iVar17 = ((*(int *)(param_2 + 0x1c) - iVar24) / (int)uVar27) * 8;
    iVar32 = ((*(int *)(param_2 + 0x20) - iVar22) / (int)uVar27) * 8;
    bVar21 = (byte)uVar8;
    puVar31 = puVar1;
    iVar28 = iVar30 / (iVar22 >> 9) << 0x12;
    iVar29 = iVar24 / (iVar22 >> 9) << 0x12;
    while( true ) {
      if (puVar31 == puVar1 + (uVar27 & 0xfffffff8)) break;
      iVar30 = iVar30 + iVar16;
      iVar24 = iVar24 + iVar17;
      iVar22 = iVar22 + iVar32;
      iVar18 = (iVar30 / (iVar22 >> 9)) * 0x40000;
      iVar25 = iVar18 - iVar28 >> 3;
      iVar19 = (iVar24 / (iVar22 >> 9)) * 0x40000;
      iVar20 = iVar19 - iVar29 >> 3;
      uVar23 = *(ushort *)
                ((iVar28 >> 0x13 & iVar6 * 2 | (iVar29 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5)
      ;
      local_4 = (uint)*puVar31;
      uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      local_2c = (uint)*(byte *)((uint)uVar26 + iVar13);
      *puVar31 = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 | local_2c) << 6 |
                                 (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                               (local_4 & 0xf7de)) >> 1);
      uVar23 = *(ushort *)
                ((iVar28 + iVar25 >> 0x13 & iVar6 * 2 |
                 (iVar29 + iVar20 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
      local_4 = (uint)puVar31[1];
      uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      iVar33 = iVar28 + iVar25 + iVar25;
      local_2c = (uint)*(byte *)((uint)uVar26 + iVar13);
      iVar28 = iVar29 + iVar20 + iVar20;
      puVar31[1] = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 | local_2c) << 6
                                   | (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (local_4 & 0xf7de)) >> 1);
      uVar23 = *(ushort *)
                ((iVar33 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5)
      ;
      local_4 = (uint)puVar31[2];
      uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      iVar33 = iVar33 + iVar25;
      local_2c = (uint)*(byte *)((uint)uVar26 + iVar13);
      iVar28 = iVar28 + iVar20;
      puVar31[2] = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 | local_2c) << 6
                                   | (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (local_4 & 0xf7de)) >> 1);
      uVar23 = *(ushort *)
                ((iVar33 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5)
      ;
      local_4 = (uint)puVar31[3];
      uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      iVar33 = iVar33 + iVar25;
      local_2c = (uint)*(byte *)((uint)uVar26 + iVar13);
      iVar28 = iVar28 + iVar20;
      puVar31[3] = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 | local_2c) << 6
                                   | (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (local_4 & 0xf7de)) >> 1);
      uVar23 = *(ushort *)
                ((iVar33 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5)
      ;
      local_4 = (uint)puVar31[4];
      uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      iVar33 = iVar33 + iVar25;
      local_2c = (uint)*(byte *)((uint)uVar26 + iVar13);
      iVar28 = iVar28 + iVar20;
      puVar31[4] = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 | local_2c) << 6
                                   | (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (local_4 & 0xf7de)) >> 1);
      uVar23 = *(ushort *)
                ((iVar33 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5)
      ;
      local_4 = (uint)puVar31[5];
      uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      iVar33 = iVar33 + iVar25;
      local_2c = (uint)*(byte *)((uint)uVar26 + iVar13);
      iVar28 = iVar28 + iVar20;
      puVar31[5] = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 | local_2c) << 6
                                   | (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (local_4 & 0xf7de)) >> 1);
      uVar23 = *(ushort *)
                ((iVar33 >> 0x13 & iVar6 * 2 | (iVar28 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5)
      ;
      local_4 = (uint)puVar31[6];
      uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      local_2c = (uint)*(byte *)((uint)uVar26 + iVar13);
      puVar31[6] = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 | local_2c) << 6
                                   | (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (local_4 & 0xf7de)) >> 1);
      uVar23 = *(ushort *)
                ((iVar25 + iVar33 >> 0x13 & iVar6 * 2 |
                 (iVar20 + iVar28 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
      uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar15) {
        uVar15 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      puVar31[7] = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 |
                                    (uint)*(byte *)((uint)uVar26 + iVar13)) << 6 |
                                   (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (puVar31[7] & 0xfffff7de)) >> 1);
      puVar31 = puVar31 + 8;
      iVar28 = iVar18;
      iVar29 = iVar19;
    }
    uVar27 = uVar27 & 7;
    if (uVar27 != 0) {
      iVar32 = (int)(iVar22 + (iVar32 >> 3) * uVar27) >> 9;
      iVar22 = (((int)((iVar16 >> 3) * uVar27 + iVar30) / iVar32) * 0x40000 - iVar28) / (int)uVar27;
      iVar24 = (((int)((iVar17 >> 3) * uVar27 + iVar24) / iVar32) * 0x40000 - iVar29) / (int)uVar27;
      switch(uVar27) {
      case 7:
        uVar23 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar6 * 2 | (iVar29 >> 0x14 & uVar7) << (bVar21 & 0x1f)) +
                  iVar5);
        uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
        if (0x1f < uVar26) {
          uVar26 = 0x1f;
        }
        uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
        if (0x1f < uVar23) {
          uVar23 = 0x1f;
        }
        *puVar31 = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 |
                                    (uint)*(byte *)((uint)uVar26 + iVar13)) << 6 |
                                   (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (*puVar31 & 0xfffff7de)) >> 1);
        iVar29 = iVar29 + iVar24;
        puVar31 = puVar31 + 1;
        iVar28 = iVar22 + iVar28;
      case 6:
        uVar23 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar6 * 2 | (iVar29 >> 0x14 & uVar7) << (bVar21 & 0x1f)) +
                  iVar5);
        uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
        if (0x1f < uVar26) {
          uVar26 = 0x1f;
        }
        uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
        if (0x1f < uVar23) {
          uVar23 = 0x1f;
        }
        local_28 = (uint)*(byte *)((uint)uVar26 + iVar13);
        *puVar31 = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 | local_28) << 6
                                   | (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (*puVar31 & 0xfffff7de)) >> 1);
        iVar28 = iVar28 + iVar22;
        iVar29 = iVar29 + iVar24;
        puVar31 = puVar31 + 1;
      case 5:
        uVar23 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar6 * 2 | (iVar29 >> 0x14 & uVar7) << (bVar21 & 0x1f)) +
                  iVar5);
        uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
        if (0x1f < uVar26) {
          uVar26 = 0x1f;
        }
        uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
        if (0x1f < uVar23) {
          uVar23 = 0x1f;
        }
        local_28 = (uint)*(byte *)((uint)uVar26 + iVar13);
        *puVar31 = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 | local_28) << 6
                                   | (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (*puVar31 & 0xfffff7de)) >> 1);
        iVar28 = iVar28 + iVar22;
        iVar29 = iVar29 + iVar24;
        puVar31 = puVar31 + 1;
      case 4:
        uVar23 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar6 * 2 | (iVar29 >> 0x14 & uVar7) << (bVar21 & 0x1f)) +
                  iVar5);
        uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
        if (0x1f < uVar26) {
          uVar26 = 0x1f;
        }
        uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
        if (0x1f < uVar23) {
          uVar23 = 0x1f;
        }
        local_28 = (uint)*(byte *)((uint)uVar26 + iVar13);
        *puVar31 = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 | local_28) << 6
                                   | (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (*puVar31 & 0xfffff7de)) >> 1);
        iVar28 = iVar28 + iVar22;
        iVar29 = iVar29 + iVar24;
        puVar31 = puVar31 + 1;
      case 3:
        uVar23 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar6 * 2 | (iVar29 >> 0x14 & uVar7) << (bVar21 & 0x1f)) +
                  iVar5);
        uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
        if (0x1f < uVar26) {
          uVar26 = 0x1f;
        }
        uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
        if (0x1f < uVar23) {
          uVar23 = 0x1f;
        }
        local_28 = (uint)*(byte *)((uint)uVar26 + iVar13);
        *puVar31 = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 | local_28) << 6
                                   | (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (*puVar31 & 0xfffff7de)) >> 1);
        iVar28 = iVar28 + iVar22;
        iVar29 = iVar29 + iVar24;
        puVar31 = puVar31 + 1;
      case 2:
        uVar23 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar6 * 2 | (iVar29 >> 0x14 & uVar7) << (bVar21 & 0x1f)) +
                  iVar5);
        uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
        if (0x1f < uVar26) {
          uVar26 = 0x1f;
        }
        uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
        if (0x1f < uVar23) {
          uVar23 = 0x1f;
        }
        local_28 = (uint)*(byte *)((uint)uVar26 + iVar13);
        *puVar31 = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 | local_28) << 6
                                   | (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (*puVar31 & 0xfffff7de)) >> 1);
        iVar28 = iVar28 + iVar22;
        iVar29 = iVar29 + iVar24;
        puVar31 = puVar31 + 1;
      case 1:
        uVar23 = *(ushort *)
                  ((iVar28 >> 0x13 & iVar6 * 2 | (iVar29 >> 0x14 & uVar7) << (bVar21 & 0x1f)) +
                  iVar5);
        uVar15 = (ushort)*(byte *)((uint)(uVar23 >> 0xb) + iVar9) + sVar2;
        if (0x1f < uVar15) {
          uVar15 = 0x1f;
        }
        uVar26 = (ushort)*(byte *)(((uVar23 & 0x7c0) >> 6) + iVar10) + sVar3;
        if (0x1f < uVar26) {
          uVar26 = 0x1f;
        }
        uVar23 = (ushort)*(byte *)((uVar23 & 0x1f) + iVar11) + sVar4;
        if (0x1f < uVar23) {
          uVar23 = 0x1f;
        }
        *puVar31 = (ushort)((int)(((((*(byte *)((uint)uVar15 + iVar12) & 0x1f) << 5 |
                                    (uint)*(byte *)((uint)uVar26 + iVar13)) << 6 |
                                   (uint)*(byte *)((uint)uVar23 + iVar14)) & 0xfffff7de) +
                                 (*puVar31 & 0xfffff7de)) >> 1);
      }
    }
  }
  return;
}


