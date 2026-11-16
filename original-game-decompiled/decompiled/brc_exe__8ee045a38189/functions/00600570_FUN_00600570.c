
/* ==== FUN_00600570 @ 00600570 ==== 
 * signature: undefined __thiscall FUN_00600570(void * this, uint param_1, int param_2)
 * body: 00600570-00601199
 */

void __thiscall FUN_00600570(void *this,uint param_1,int param_2)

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
  byte bVar14;
  int iVar15;
  uint uVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  ushort *puVar23;
  int iVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_3c;
  uint local_28;
  uint local_8;
  uint local_4;
  
  uVar16 = param_1;
  iVar13 = *(int *)((int)this + 0xc);
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar20 = (int)lVar27 - (int)lVar26;
  if (uVar20 != 0) {
    sVar2 = *(short *)((int)this + 0x20);
    param_1 = (uint)*(ushort *)((int)this + 0x1c);
    local_3c = (uint)*(ushort *)((int)this + 0x1e);
    iVar18 = *(int *)(uVar16 + 0x1c);
    iVar15 = *(int *)(uVar16 + 0x20);
    puVar23 = (ushort *)(*(int *)this + (int)lVar26 * 2);
    iVar22 = *(int *)(uVar16 + 0x18);
    iVar6 = ((*(int *)(param_2 + 0x18) - iVar22) / (int)uVar20) * 8;
    iVar7 = ((*(int *)(param_2 + 0x1c) - iVar18) / (int)uVar20) * 8;
    puVar1 = puVar23 + (uVar20 & 0xfffffff8);
    iVar24 = ((*(int *)(param_2 + 0x20) - iVar15) / (int)uVar20) * 8;
    bVar14 = (byte)uVar5;
    iVar12 = iVar22 / (iVar15 >> 9) << 0x12;
    iVar21 = iVar18 / (iVar15 >> 9) << 0x12;
    while( true ) {
      if (puVar23 == puVar1) break;
      iVar22 = iVar22 + iVar6;
      iVar18 = iVar18 + iVar7;
      iVar15 = iVar15 + iVar24;
      iVar8 = (iVar22 / (iVar15 >> 9)) * 0x40000;
      iVar19 = iVar8 - iVar12 >> 3;
      iVar9 = (iVar18 / (iVar15 >> 9)) * 0x40000;
      iVar10 = iVar9 - iVar21 >> 3;
      uVar17 = *(ushort *)
                ((iVar3 * 2 & iVar12 >> 0x13 | (iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13
                );
      local_4 = (uint)*puVar23;
      iVar11 = (uVar17 >> 0xb) + param_1;
      if (0x1f < (ushort)iVar11) {
        iVar11 = 0x1f;
      }
      local_28 = ((uVar17 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      *puVar23 = (ushort)((int)(((((iVar11 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar17) &
                                0xfffff7de) + (local_4 & 0xf7de)) >> 1);
      uVar17 = *(ushort *)
                ((iVar3 * 2 & iVar12 + iVar19 >> 0x13 |
                 (iVar21 + iVar10 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
      local_8 = (uint)puVar23[1];
      iVar11 = (uVar17 >> 0xb) + param_1;
      if (0x1f < (ushort)iVar11) {
        iVar11 = 0x1f;
      }
      local_28 = ((uVar17 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      iVar25 = iVar12 + iVar19 + iVar19;
      puVar23[1] = (ushort)((int)(((((iVar11 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      iVar21 = iVar21 + iVar10 + iVar10;
      uVar17 = *(ushort *)
                ((iVar3 * 2 & iVar25 >> 0x13 | (iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13
                );
      local_8 = (uint)puVar23[2];
      iVar12 = (uVar17 >> 0xb) + param_1;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      local_28 = ((uVar17 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      iVar25 = iVar25 + iVar19;
      puVar23[2] = (ushort)((int)(((((iVar12 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      iVar21 = iVar21 + iVar10;
      uVar17 = *(ushort *)
                ((iVar3 * 2 & iVar25 >> 0x13 | (iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13
                );
      local_8 = (uint)puVar23[3];
      iVar12 = (uVar17 >> 0xb) + param_1;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      local_28 = ((uVar17 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      iVar25 = iVar25 + iVar19;
      puVar23[3] = (ushort)((int)(((((iVar12 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      iVar21 = iVar21 + iVar10;
      uVar17 = *(ushort *)
                ((iVar3 * 2 & iVar25 >> 0x13 | (iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13
                );
      local_8 = (uint)puVar23[4];
      iVar12 = (uVar17 >> 0xb) + param_1;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      local_28 = ((uVar17 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      iVar25 = iVar25 + iVar19;
      puVar23[4] = (ushort)((int)(((((iVar12 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      iVar21 = iVar21 + iVar10;
      uVar17 = *(ushort *)
                ((iVar3 * 2 & iVar25 >> 0x13 | (iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13
                );
      local_8 = (uint)puVar23[5];
      iVar12 = (uVar17 >> 0xb) + param_1;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      local_28 = ((uVar17 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      iVar25 = iVar25 + iVar19;
      puVar23[5] = (ushort)((int)(((((iVar12 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      iVar21 = iVar21 + iVar10;
      uVar17 = *(ushort *)
                ((iVar3 * 2 & iVar25 >> 0x13 | (iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13
                );
      local_8 = (uint)puVar23[6];
      iVar12 = (uVar17 >> 0xb) + param_1;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      local_28 = ((uVar17 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)local_28) {
        local_28 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      puVar23[6] = (ushort)((int)(((((iVar12 << 5 | local_28) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (local_8 & 0xf7de)) >> 1);
      uVar17 = *(ushort *)
                ((iVar19 + iVar25 >> 0x13 & iVar3 * 2 |
                 (iVar10 + iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar13);
      iVar12 = (uVar17 >> 0xb) + param_1;
      if (0x1f < (ushort)iVar12) {
        iVar12 = 0x1f;
      }
      uVar16 = ((uVar17 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)uVar16) {
        uVar16 = 0x1f;
      }
      uVar17 = (uVar17 & 0x1f) + sVar2;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      puVar23[7] = (ushort)((int)(((((iVar12 << 5 | uVar16) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (puVar23[7] & 0xfffff7de)) >> 1);
      puVar23 = puVar23 + 8;
      iVar12 = iVar8;
      iVar21 = iVar9;
    }
    uVar20 = uVar20 & 7;
    if (uVar20 != 0) {
      iVar24 = (int)(iVar15 + (iVar24 >> 3) * uVar20) >> 9;
      iVar15 = (((int)((iVar6 >> 3) * uVar20 + iVar22) / iVar24) * 0x40000 - iVar12) / (int)uVar20;
      iVar18 = (((int)((iVar7 >> 3) * uVar20 + iVar18) / iVar24) * 0x40000 - iVar21) / (int)uVar20;
      switch(uVar20) {
      case 7:
        uVar17 = *(ushort *)
                  ((iVar3 * 2 & iVar12 >> 0x13 | (iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                  iVar13);
        iVar22 = (uVar17 >> 0xb) + param_1;
        if (0x1f < (ushort)iVar22) {
          iVar22 = 0x1f;
        }
        uVar16 = ((uVar17 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar17 = (uVar17 & 0x1f) + sVar2;
        if (0x1f < uVar17) {
          uVar17 = 0x1f;
        }
        iVar21 = iVar21 + iVar18;
        *puVar23 = (ushort)((int)(((((iVar22 << 5 | uVar16) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
        puVar23 = puVar23 + 1;
        iVar12 = iVar15 + iVar12;
      case 6:
        uVar17 = *(ushort *)
                  ((iVar3 * 2 & iVar12 >> 0x13 | (iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                  iVar13);
        iVar22 = (uVar17 >> 0xb) + param_1;
        if (0x1f < (ushort)iVar22) {
          iVar22 = 0x1f;
        }
        uVar16 = ((uVar17 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar17 = (uVar17 & 0x1f) + sVar2;
        if (0x1f < uVar17) {
          uVar17 = 0x1f;
        }
        *puVar23 = (ushort)((int)(((((iVar22 << 5 | uVar16) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
        iVar12 = iVar12 + iVar15;
        iVar21 = iVar21 + iVar18;
        puVar23 = puVar23 + 1;
      case 5:
        uVar17 = *(ushort *)
                  ((iVar3 * 2 & iVar12 >> 0x13 | (iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                  iVar13);
        iVar22 = (uVar17 >> 0xb) + param_1;
        if (0x1f < (ushort)iVar22) {
          iVar22 = 0x1f;
        }
        uVar16 = ((uVar17 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar17 = (uVar17 & 0x1f) + sVar2;
        if (0x1f < uVar17) {
          uVar17 = 0x1f;
        }
        *puVar23 = (ushort)((int)(((((iVar22 << 5 | uVar16) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
        iVar12 = iVar12 + iVar15;
        iVar21 = iVar21 + iVar18;
        puVar23 = puVar23 + 1;
      case 4:
        uVar17 = *(ushort *)
                  ((iVar3 * 2 & iVar12 >> 0x13 | (iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                  iVar13);
        iVar22 = (uVar17 >> 0xb) + param_1;
        if (0x1f < (ushort)iVar22) {
          iVar22 = 0x1f;
        }
        uVar16 = ((uVar17 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar17 = (uVar17 & 0x1f) + sVar2;
        if (0x1f < uVar17) {
          uVar17 = 0x1f;
        }
        *puVar23 = (ushort)((int)(((((iVar22 << 5 | uVar16) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
        iVar12 = iVar12 + iVar15;
        iVar21 = iVar21 + iVar18;
        puVar23 = puVar23 + 1;
      case 3:
        uVar17 = *(ushort *)
                  ((iVar3 * 2 & iVar12 >> 0x13 | (iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                  iVar13);
        iVar22 = (uVar17 >> 0xb) + param_1;
        if (0x1f < (ushort)iVar22) {
          iVar22 = 0x1f;
        }
        uVar16 = ((uVar17 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar17 = (uVar17 & 0x1f) + sVar2;
        if (0x1f < uVar17) {
          uVar17 = 0x1f;
        }
        *puVar23 = (ushort)((int)(((((iVar22 << 5 | uVar16) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
        iVar12 = iVar12 + iVar15;
        iVar21 = iVar21 + iVar18;
        puVar23 = puVar23 + 1;
      case 2:
        uVar17 = *(ushort *)
                  ((iVar3 * 2 & iVar12 >> 0x13 | (iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                  iVar13);
        iVar22 = (uVar17 >> 0xb) + param_1;
        if (0x1f < (ushort)iVar22) {
          iVar22 = 0x1f;
        }
        uVar16 = ((uVar17 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)uVar16) {
          uVar16 = 0x1f;
        }
        uVar17 = (uVar17 & 0x1f) + sVar2;
        if (0x1f < uVar17) {
          uVar17 = 0x1f;
        }
        *puVar23 = (ushort)((int)(((((iVar22 << 5 | uVar16) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
        iVar12 = iVar12 + iVar15;
        iVar21 = iVar21 + iVar18;
        puVar23 = puVar23 + 1;
      case 1:
        uVar17 = *(ushort *)
                  ((iVar3 * 2 & iVar12 >> 0x13 | (iVar21 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                  iVar13);
        iVar13 = (uVar17 >> 0xb) + param_1;
        if (0x1f < (ushort)iVar13) {
          iVar13 = 0x1f;
        }
        local_3c = ((uVar17 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)local_3c) {
          local_3c = 0x1f;
        }
        uVar17 = (uVar17 & 0x1f) + sVar2;
        if (0x1f < uVar17) {
          uVar17 = 0x1f;
        }
        *puVar23 = (ushort)((int)(((((iVar13 << 5 | local_3c) & 0x3ff) << 6 | (uint)uVar17) &
                                  0xfffff7de) + (*puVar23 & 0xfffff7de)) >> 1);
      }
    }
  }
  return;
}


