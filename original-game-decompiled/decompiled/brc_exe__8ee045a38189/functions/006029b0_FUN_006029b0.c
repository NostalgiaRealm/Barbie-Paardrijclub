
/* ==== FUN_006029b0 @ 006029b0 ==== 
 * signature: undefined __thiscall FUN_006029b0(void * this, int param_1, int param_2)
 * body: 006029b0-00603850
 */

void __thiscall FUN_006029b0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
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
  byte bVar17;
  ushort uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  ushort *puVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_40;
  uint local_3c;
  uint local_2c;
  uint local_8;
  uint local_4;
  
  iVar16 = *(int *)((int)this + 0xc);
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar22 = (int)lVar30 - (int)lVar29;
  if (uVar22 != 0) {
    iVar6 = *(int *)((int)this + 0x1c);
    iVar7 = *(int *)((int)this + 0x20);
    iVar8 = *(int *)((int)this + 0x24);
    local_40 = (uint)*(ushort *)((int)this + 0x28);
    sVar2 = *(short *)((int)this + 0x2c);
    local_3c = (uint)*(ushort *)((int)this + 0x2a);
    iVar20 = *(int *)(param_1 + 0x1c);
    iVar19 = *(int *)(param_1 + 0x20);
    puVar25 = (ushort *)(*(int *)this + (int)lVar29 * 2);
    iVar24 = *(int *)(param_1 + 0x18);
    iVar9 = ((*(int *)(param_2 + 0x18) - iVar24) / (int)uVar22) * 8;
    iVar10 = ((*(int *)(param_2 + 0x1c) - iVar20) / (int)uVar22) * 8;
    puVar1 = puVar25 + (uVar22 & 0xfffffff8);
    iVar26 = ((*(int *)(param_2 + 0x20) - iVar19) / (int)uVar22) * 8;
    bVar17 = (byte)uVar5;
    iVar15 = iVar24 / (iVar19 >> 9) << 0x12;
    iVar23 = iVar20 / (iVar19 >> 9) << 0x12;
    while( true ) {
      if (puVar25 == puVar1) break;
      iVar24 = iVar24 + iVar9;
      iVar20 = iVar20 + iVar10;
      iVar19 = iVar19 + iVar26;
      iVar11 = (iVar24 / (iVar19 >> 9)) * 0x40000;
      iVar21 = iVar11 - iVar15 >> 3;
      iVar12 = (iVar20 / (iVar19 >> 9)) * 0x40000;
      iVar13 = iVar12 - iVar23 >> 3;
      uVar18 = *(ushort *)
                ((iVar15 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16
                );
      local_4 = (uint)*puVar25;
      local_2c = (uint)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7);
      iVar14 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
      if (0x1f < (ushort)iVar14) {
        iVar14 = 0x1f;
      }
      local_2c = local_2c + local_3c;
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      *puVar25 = (ushort)((int)(((((iVar14 << 5 | local_2c) & 0x3ff) << 6 | (uint)uVar18) &
                                0xfffff7de) + (local_4 & 0xf7de)) >> 1);
      uVar18 = *(ushort *)
                ((iVar15 + iVar21 >> 0x13 & iVar3 * 2 |
                 (iVar23 + iVar13 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
      local_8 = (uint)puVar25[1];
      local_2c = (uint)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7);
      iVar14 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
      if (0x1f < (ushort)iVar14) {
        iVar14 = 0x1f;
      }
      local_2c = local_2c + local_3c;
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      iVar27 = iVar15 + iVar21 + iVar21;
      iVar23 = iVar23 + iVar13 + iVar13;
      puVar25[1] = (ushort)((int)(((((iVar14 << 5 | local_2c) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      uVar18 = *(ushort *)
                ((iVar27 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16
                );
      local_8 = (uint)puVar25[2];
      local_2c = (uint)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7);
      iVar15 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
      if (0x1f < (ushort)iVar15) {
        iVar15 = 0x1f;
      }
      local_2c = local_2c + local_3c;
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      iVar27 = iVar27 + iVar21;
      iVar23 = iVar23 + iVar13;
      puVar25[2] = (ushort)((int)(((((iVar15 << 5 | local_2c) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      uVar18 = *(ushort *)
                ((iVar27 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16
                );
      local_8 = (uint)puVar25[3];
      local_2c = (uint)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7);
      iVar15 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
      if (0x1f < (ushort)iVar15) {
        iVar15 = 0x1f;
      }
      local_2c = local_2c + local_3c;
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      iVar27 = iVar27 + iVar21;
      iVar23 = iVar23 + iVar13;
      puVar25[3] = (ushort)((int)(((((iVar15 << 5 | local_2c) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      uVar18 = *(ushort *)
                ((iVar27 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16
                );
      local_8 = (uint)puVar25[4];
      local_2c = (uint)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7);
      iVar15 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
      if (0x1f < (ushort)iVar15) {
        iVar15 = 0x1f;
      }
      local_2c = local_2c + local_3c;
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      iVar27 = iVar27 + iVar21;
      iVar23 = iVar23 + iVar13;
      puVar25[4] = (ushort)((int)(((((iVar15 << 5 | local_2c) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      uVar18 = *(ushort *)
                ((iVar27 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16
                );
      local_8 = (uint)puVar25[5];
      local_2c = (uint)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7);
      iVar15 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
      if (0x1f < (ushort)iVar15) {
        iVar15 = 0x1f;
      }
      local_2c = local_2c + local_3c;
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      iVar27 = iVar27 + iVar21;
      iVar23 = iVar23 + iVar13;
      puVar25[5] = (ushort)((int)(((((iVar15 << 5 | local_2c) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      uVar18 = *(ushort *)
                ((iVar27 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16
                );
      local_8 = (uint)puVar25[6];
      local_2c = (uint)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7);
      iVar15 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
      if (0x1f < (ushort)iVar15) {
        iVar15 = 0x1f;
      }
      local_2c = local_2c + local_3c;
      if (0x1f < (ushort)local_2c) {
        local_2c = 0x1f;
      }
      uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      puVar25[6] = (ushort)((int)(((((iVar15 << 5 | local_2c) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      uVar18 = *(ushort *)
                ((iVar21 + iVar27 >> 0x13 & iVar3 * 2 |
                 (iVar13 + iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) + iVar16);
      iVar15 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
      if (0x1f < (ushort)iVar15) {
        iVar15 = 0x1f;
      }
      uVar28 = *(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7) + local_3c;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar18) {
        uVar18 = 0x1f;
      }
      puVar25[7] = (ushort)((int)(((((iVar15 << 5 | uVar28) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (puVar25[7] & 0xfffff7de)) >> 1);
      puVar25 = puVar25 + 8;
      iVar15 = iVar11;
      iVar23 = iVar12;
    }
    uVar22 = uVar22 & 7;
    if (uVar22 != 0) {
      iVar26 = (int)(iVar19 + (iVar26 >> 3) * uVar22) >> 9;
      iVar19 = (((int)((iVar9 >> 3) * uVar22 + iVar24) / iVar26) * 0x40000 - iVar15) / (int)uVar22;
      iVar20 = (((int)((iVar10 >> 3) * uVar22 + iVar20) / iVar26) * 0x40000 - iVar23) / (int)uVar22;
      switch(uVar22) {
      case 7:
        uVar18 = *(ushort *)
                  ((iVar15 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar16);
        iVar24 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
        if (0x1f < (ushort)iVar24) {
          iVar24 = 0x1f;
        }
        uVar22 = *(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7) + local_3c;
        if (0x1f < (ushort)uVar22) {
          uVar22 = 0x1f;
        }
        uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
        if (0x1f < uVar18) {
          uVar18 = 0x1f;
        }
        *puVar25 = (ushort)((int)(((((iVar24 << 5 | uVar22) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (*puVar25 & 0xfffff7de)) >> 1);
        iVar23 = iVar23 + iVar20;
        puVar25 = puVar25 + 1;
        iVar15 = iVar19 + iVar15;
      case 6:
        uVar18 = *(ushort *)
                  ((iVar15 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar16);
        local_4 = (uint)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7);
        iVar24 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
        if (0x1f < (ushort)iVar24) {
          iVar24 = 0x1f;
        }
        local_4 = local_4 + local_3c;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
        if (0x1f < uVar18) {
          uVar18 = 0x1f;
        }
        *puVar25 = (ushort)((int)(((((iVar24 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (*puVar25 & 0xfffff7de)) >> 1);
        iVar15 = iVar15 + iVar19;
        iVar23 = iVar23 + iVar20;
        puVar25 = puVar25 + 1;
      case 5:
        uVar18 = *(ushort *)
                  ((iVar15 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar16);
        local_4 = (uint)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7);
        iVar24 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
        if (0x1f < (ushort)iVar24) {
          iVar24 = 0x1f;
        }
        local_4 = local_4 + local_3c;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
        if (0x1f < uVar18) {
          uVar18 = 0x1f;
        }
        *puVar25 = (ushort)((int)(((((iVar24 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (*puVar25 & 0xfffff7de)) >> 1);
        iVar15 = iVar15 + iVar19;
        iVar23 = iVar23 + iVar20;
        puVar25 = puVar25 + 1;
      case 4:
        uVar18 = *(ushort *)
                  ((iVar15 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar16);
        local_4 = (uint)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7);
        iVar24 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
        if (0x1f < (ushort)iVar24) {
          iVar24 = 0x1f;
        }
        local_4 = local_4 + local_3c;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
        if (0x1f < uVar18) {
          uVar18 = 0x1f;
        }
        *puVar25 = (ushort)((int)(((((iVar24 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (*puVar25 & 0xfffff7de)) >> 1);
        iVar15 = iVar15 + iVar19;
        iVar23 = iVar23 + iVar20;
        puVar25 = puVar25 + 1;
      case 3:
        uVar18 = *(ushort *)
                  ((iVar15 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar16);
        local_4 = (uint)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7);
        iVar24 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
        if (0x1f < (ushort)iVar24) {
          iVar24 = 0x1f;
        }
        local_4 = local_4 + local_3c;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
        if (0x1f < uVar18) {
          uVar18 = 0x1f;
        }
        *puVar25 = (ushort)((int)(((((iVar24 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (*puVar25 & 0xfffff7de)) >> 1);
        iVar15 = iVar15 + iVar19;
        iVar23 = iVar23 + iVar20;
        puVar25 = puVar25 + 1;
      case 2:
        uVar18 = *(ushort *)
                  ((iVar15 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar16);
        local_4 = (uint)*(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7);
        iVar24 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
        if (0x1f < (ushort)iVar24) {
          iVar24 = 0x1f;
        }
        local_4 = local_4 + local_3c;
        if (0x1f < (ushort)local_4) {
          local_4 = 0x1f;
        }
        uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
        if (0x1f < uVar18) {
          uVar18 = 0x1f;
        }
        *puVar25 = (ushort)((int)(((((iVar24 << 5 | local_4) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (*puVar25 & 0xfffff7de)) >> 1);
        iVar15 = iVar15 + iVar19;
        iVar23 = iVar23 + iVar20;
        puVar25 = puVar25 + 1;
      case 1:
        uVar18 = *(ushort *)
                  ((iVar15 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar4) << (bVar17 & 0x1f)) +
                  iVar16);
        iVar16 = *(byte *)((uint)(uVar18 >> 0xb) + iVar6) + local_40;
        if (0x1f < (ushort)iVar16) {
          iVar16 = 0x1f;
        }
        local_3c = *(byte *)(((uVar18 & 0x7c0) >> 6) + iVar7) + local_3c;
        if (0x1f < (ushort)local_3c) {
          local_3c = 0x1f;
        }
        uVar18 = (ushort)*(byte *)((uVar18 & 0x1f) + iVar8) + sVar2;
        if (0x1f < uVar18) {
          uVar18 = 0x1f;
        }
        *puVar25 = (ushort)((int)(((((iVar16 << 5 | local_3c) & 0x3ff) << 6 | (uint)uVar18) &
                                  0xfffff7de) + (*puVar25 & 0xfffff7de)) >> 1);
      }
    }
  }
  return;
}


