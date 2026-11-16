
/* ==== FUN_005f9ef0 @ 005f9ef0 ==== 
 * signature: undefined __thiscall FUN_005f9ef0(void * this, int param_1, int param_2)
 * body: 005f9ef0-005fab5a
 */

void __thiscall FUN_005f9ef0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  ushort *puVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_3c;
  uint local_38;
  
  iVar4 = *(int *)((int)this + 0xc);
  iVar5 = *(int *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(undefined4 *)((int)this + 0x18);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar27 = (int)lVar30 - (int)lVar29;
  if (uVar27 != 0) {
    sVar2 = *(short *)((int)this + 0x1c);
    local_3c = (uint)*(ushort *)((int)this + 0x1e);
    iVar8 = *(int *)((int)this + 0x28);
    iVar9 = *(int *)((int)this + 0x24);
    local_38 = (uint)*(ushort *)((int)this + 0x20);
    iVar10 = *(int *)((int)this + 0x2c);
    iVar21 = *(int *)(param_1 + 0x18);
    iVar22 = *(int *)(param_1 + 0x1c);
    puVar24 = (ushort *)(*(int *)this + (int)lVar29 * 2);
    iVar18 = *(int *)(param_1 + 0x20);
    iVar12 = ((*(int *)(param_2 + 0x18) - iVar21) / (int)uVar27) * 8;
    iVar13 = ((*(int *)(param_2 + 0x1c) - iVar22) / (int)uVar27) * 8;
    puVar1 = puVar24 + (uVar27 & 0xfffffff8);
    iVar25 = ((*(int *)(param_2 + 0x20) - iVar18) / (int)uVar27) * 8;
    bVar17 = (byte)uVar7;
    iVar26 = iVar21 / (iVar18 >> 9) << 0x12;
    iVar28 = iVar22 / (iVar18 >> 9) << 0x12;
    while( true ) {
      if (puVar24 == puVar1) break;
      iVar21 = iVar21 + iVar12;
      iVar22 = iVar22 + iVar13;
      iVar18 = iVar18 + iVar25;
      iVar14 = (iVar21 / (iVar18 >> 9)) * 0x40000;
      iVar15 = (iVar22 / (iVar18 >> 9)) * 0x40000;
      iVar16 = iVar14 - iVar26 >> 3;
      iVar19 = iVar15 - iVar28 >> 3;
      uVar3 = *(ushort *)
               ((iVar26 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4);
      uVar11 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar23 = ((uVar3 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      param_1 = ((byte)uVar3 & 0x1f) + local_38;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      *puVar24 = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                 (ushort)*(byte *)((uVar23 & 0xffff) + iVar8)) << 6 |
                 (ushort)*(byte *)((param_1 & 0xffffU) + iVar10);
      uVar3 = *(ushort *)
               ((iVar26 + iVar16 >> 0x13 & iVar5 * 2 |
                (iVar28 + iVar19 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4);
      uVar11 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar23 = ((uVar3 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      param_1 = ((byte)uVar3 & 0x1f) + local_38;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      iVar26 = iVar26 + iVar16 + iVar16;
      iVar28 = iVar28 + iVar19 + iVar19;
      puVar24[1] = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((uVar23 & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((param_1 & 0xffffU) + iVar10);
      uVar3 = *(ushort *)
               ((iVar26 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4);
      uVar11 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar23 = ((uVar3 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      param_1 = ((byte)uVar3 & 0x1f) + local_38;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      iVar26 = iVar26 + iVar16;
      iVar28 = iVar28 + iVar19;
      puVar24[2] = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((uVar23 & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((param_1 & 0xffffU) + iVar10);
      uVar3 = *(ushort *)
               ((iVar26 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4);
      uVar11 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar23 = ((uVar3 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      param_1 = ((byte)uVar3 & 0x1f) + local_38;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      iVar26 = iVar26 + iVar16;
      iVar28 = iVar28 + iVar19;
      puVar24[3] = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((uVar23 & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((param_1 & 0xffffU) + iVar10);
      uVar3 = *(ushort *)
               ((iVar26 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4);
      uVar11 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar23 = ((uVar3 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      param_1 = ((byte)uVar3 & 0x1f) + local_38;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      iVar26 = iVar26 + iVar16;
      iVar28 = iVar28 + iVar19;
      puVar24[4] = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((uVar23 & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((param_1 & 0xffffU) + iVar10);
      uVar3 = *(ushort *)
               ((iVar26 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4);
      uVar11 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar23 = ((uVar3 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      param_1 = ((byte)uVar3 & 0x1f) + local_38;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      iVar26 = iVar26 + iVar16;
      iVar28 = iVar28 + iVar19;
      puVar24[5] = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((uVar23 & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((param_1 & 0xffffU) + iVar10);
      uVar3 = *(ushort *)
               ((iVar26 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4);
      uVar11 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar23 = ((uVar3 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      param_1 = ((byte)uVar3 & 0x1f) + local_38;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      puVar24[6] = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((uVar23 & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((param_1 & 0xffffU) + iVar10);
      uVar3 = *(ushort *)
               ((iVar16 + iVar26 >> 0x13 & iVar5 * 2 |
                (iVar19 + iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4);
      uVar11 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar11) {
        uVar11 = 0x1f;
      }
      uVar23 = ((uVar3 & 0x7c0) >> 6) + local_3c;
      if (0x1f < (ushort)uVar23) {
        uVar23 = 0x1f;
      }
      uVar20 = ((byte)uVar3 & 0x1f) + local_38;
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      puVar24[7] = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((uVar23 & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((uVar20 & 0xffff) + iVar10);
      puVar24 = puVar24 + 8;
      iVar26 = iVar14;
      iVar28 = iVar15;
    }
    uVar27 = uVar27 & 7;
    if (uVar27 != 0) {
      iVar18 = (int)(iVar18 + (iVar25 >> 3) * uVar27) >> 9;
      iVar21 = (((int)((iVar12 >> 3) * uVar27 + iVar21) / iVar18) * 0x40000 - iVar26) / (int)uVar27;
      iVar22 = (((int)((iVar13 >> 3) * uVar27 + iVar22) / iVar18) * 0x40000 - iVar28) / (int)uVar27;
      switch(uVar27) {
      case 7:
        uVar3 = *(ushort *)
                 ((iVar26 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 );
        uVar11 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        uVar27 = ((uVar3 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar23 = (uVar3 & 0x1f) + local_38;
        if (0x1f < (ushort)uVar23) {
          uVar23 = 0x1f;
        }
        *puVar24 = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((uVar27 & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((uVar23 & 0xffff) + iVar10);
        iVar28 = iVar28 + iVar22;
        puVar24 = puVar24 + 1;
        iVar26 = iVar21 + iVar26;
      case 6:
        uVar3 = *(ushort *)
                 ((iVar26 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 );
        uVar11 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        uVar27 = ((uVar3 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar23 = (uVar3 & 0x1f) + local_38;
        if (0x1f < (ushort)uVar23) {
          uVar23 = 0x1f;
        }
        *puVar24 = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((uVar27 & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((uVar23 & 0xffff) + iVar10);
        iVar26 = iVar26 + iVar21;
        iVar28 = iVar28 + iVar22;
        puVar24 = puVar24 + 1;
      case 5:
        uVar3 = *(ushort *)
                 ((iVar26 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 );
        uVar11 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        uVar27 = ((uVar3 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar23 = (uVar3 & 0x1f) + local_38;
        if (0x1f < (ushort)uVar23) {
          uVar23 = 0x1f;
        }
        *puVar24 = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((uVar27 & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((uVar23 & 0xffff) + iVar10);
        iVar26 = iVar26 + iVar21;
        iVar28 = iVar28 + iVar22;
        puVar24 = puVar24 + 1;
      case 4:
        uVar3 = *(ushort *)
                 ((iVar26 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 );
        uVar11 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        uVar27 = ((uVar3 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar23 = (uVar3 & 0x1f) + local_38;
        if (0x1f < (ushort)uVar23) {
          uVar23 = 0x1f;
        }
        *puVar24 = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((uVar27 & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((uVar23 & 0xffff) + iVar10);
        iVar26 = iVar26 + iVar21;
        iVar28 = iVar28 + iVar22;
        puVar24 = puVar24 + 1;
      case 3:
        uVar3 = *(ushort *)
                 ((iVar26 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 );
        uVar11 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        uVar27 = ((uVar3 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar23 = (uVar3 & 0x1f) + local_38;
        if (0x1f < (ushort)uVar23) {
          uVar23 = 0x1f;
        }
        *puVar24 = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((uVar27 & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((uVar23 & 0xffff) + iVar10);
        iVar26 = iVar26 + iVar21;
        iVar28 = iVar28 + iVar22;
        puVar24 = puVar24 + 1;
      case 2:
        uVar3 = *(ushort *)
                 ((iVar26 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 );
        uVar11 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        uVar27 = ((uVar3 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)uVar27) {
          uVar27 = 0x1f;
        }
        uVar23 = (uVar3 & 0x1f) + local_38;
        if (0x1f < (ushort)uVar23) {
          uVar23 = 0x1f;
        }
        *puVar24 = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((uVar27 & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((uVar23 & 0xffff) + iVar10);
        iVar26 = iVar26 + iVar21;
        iVar28 = iVar28 + iVar22;
        puVar24 = puVar24 + 1;
      case 1:
        uVar3 = *(ushort *)
                 ((iVar26 >> 0x13 & iVar5 * 2 | (iVar28 >> 0x14 & uVar6) << (bVar17 & 0x1f)) + iVar4
                 );
        uVar11 = (uVar3 >> 0xb) + sVar2;
        if (0x1f < uVar11) {
          uVar11 = 0x1f;
        }
        local_3c = ((uVar3 & 0x7c0) >> 6) + local_3c;
        if (0x1f < (ushort)local_3c) {
          local_3c = 0x1f;
        }
        local_38 = ((byte)uVar3 & 0x1f) + local_38;
        if (0x1f < (ushort)local_38) {
          local_38 = 0x1f;
        }
        *puVar24 = ((ushort)*(byte *)((uint)uVar11 + iVar9) << 5 |
                   (ushort)*(byte *)((local_3c & 0xffff) + iVar8)) << 6 |
                   (ushort)*(byte *)((local_38 & 0xffff) + iVar10);
      }
    }
  }
  return;
}


