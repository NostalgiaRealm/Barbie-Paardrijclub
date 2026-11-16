
/* ==== FUN_0062bfd0 @ 0062bfd0 ==== 
 * signature: undefined __thiscall FUN_0062bfd0(void * this, int param_1, int param_2)
 * body: 0062bfd0-0062cae7
 */

void __thiscall FUN_0062bfd0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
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
  int iVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  
  iVar4 = *(int *)((int)this + 0x10);
  iVar5 = *(int *)((int)this + 0x14);
  uVar6 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar24 = (int)lVar27 - (int)lVar26;
  if (uVar24 != 0) {
    iVar8 = *(int *)((int)this + 0x20);
    uVar2 = *(ushort *)((int)this + 0xc);
    iVar9 = *(int *)((int)this + 0x24);
    iVar21 = *(int *)(param_1 + 0x18);
    iVar10 = *(int *)((int)this + 0x28);
    puVar20 = (ushort *)(*(int *)this + (int)lVar26 * 2);
    iVar19 = *(int *)(param_1 + 0x1c);
    iVar17 = *(int *)(param_1 + 0x20);
    iVar11 = ((*(int *)(param_2 + 0x18) - iVar21) / (int)uVar24) * 8;
    iVar12 = ((*(int *)(param_2 + 0x1c) - iVar19) / (int)uVar24) * 8;
    puVar1 = puVar20 + (uVar24 & 0xfffffff8);
    iVar22 = ((*(int *)(param_2 + 0x20) - iVar17) / (int)uVar24) * 8;
    bVar16 = (byte)uVar7;
    iVar23 = iVar21 / (iVar17 >> 9) << 0x12;
    iVar25 = iVar19 / (iVar17 >> 9) << 0x12;
    while( true ) {
      if (puVar20 == puVar1) break;
      iVar21 = iVar21 + iVar11;
      iVar19 = iVar19 + iVar12;
      iVar17 = iVar17 + iVar22;
      iVar13 = (iVar21 / (iVar17 >> 9)) * 0x40000;
      iVar14 = (iVar19 / (iVar17 >> 9)) * 0x40000;
      iVar18 = iVar14 - iVar25 >> 3;
      iVar15 = iVar13 - iVar23 >> 3;
      uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        *puVar20 = (ushort)((int)(((((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5 |
                                    (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
                                   (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                 (*puVar20 & 0xfffff7de)) >> 1);
      }
      uVar3 = *(ushort *)
               ((iVar23 + iVar15 >> 0x13 & iVar5 * 2 |
                (iVar25 + iVar18 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar20[1] = (ushort)((int)(((((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5 |
                                      (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (puVar20[1] & 0xfffff7de)) >> 1);
      }
      iVar23 = iVar23 + iVar15 + iVar15;
      iVar25 = iVar25 + iVar18 + iVar18;
      uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar20[2] = (ushort)((int)(((((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5 |
                                      (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (puVar20[2] & 0xfffff7de)) >> 1);
      }
      iVar23 = iVar23 + iVar15;
      iVar25 = iVar25 + iVar18;
      uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar20[3] = (ushort)((int)(((((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5 |
                                      (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (puVar20[3] & 0xfffff7de)) >> 1);
      }
      iVar23 = iVar23 + iVar15;
      iVar25 = iVar25 + iVar18;
      uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar20[4] = (ushort)((int)(((((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5 |
                                      (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (puVar20[4] & 0xfffff7de)) >> 1);
      }
      iVar23 = iVar23 + iVar15;
      iVar25 = iVar25 + iVar18;
      uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar20[5] = (ushort)((int)(((((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5 |
                                      (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (puVar20[5] & 0xfffff7de)) >> 1);
      }
      iVar23 = iVar23 + iVar15;
      iVar25 = iVar25 + iVar18;
      uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar20[6] = (ushort)((int)(((((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5 |
                                      (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (puVar20[6] & 0xfffff7de)) >> 1);
      }
      uVar3 = *(ushort *)
               ((iVar15 + iVar23 >> 0x13 & iVar5 * 2 |
                (iVar18 + iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      if (uVar3 != uVar2) {
        puVar20[7] = (ushort)((int)(((((*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5 |
                                      (uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9)) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (puVar20[7] & 0xfffff7de)) >> 1);
      }
      puVar20 = puVar20 + 8;
      iVar23 = iVar13;
      iVar25 = iVar14;
    }
    uVar24 = uVar24 & 7;
    if (uVar24 != 0) {
      iVar17 = (int)(iVar17 + (iVar22 >> 3) * uVar24) >> 9;
      iVar21 = (((int)((iVar11 >> 3) * uVar24 + iVar21) / iVar17) * 0x40000 - iVar23) / (int)uVar24;
      iVar19 = (((int)((iVar12 >> 3) * uVar24 + iVar19) / iVar17) * 0x40000 - iVar25) / (int)uVar24;
      switch(uVar24) {
      case 7:
        uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        if (uVar3 != uVar2) {
          *puVar20 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                                      (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (*puVar20 & 0xfffff7de)) >> 1);
        }
        iVar25 = iVar25 + iVar19;
        puVar20 = puVar20 + 1;
        iVar23 = iVar21 + iVar23;
      case 6:
        uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        if (uVar3 != uVar2) {
          *puVar20 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                                      (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (*puVar20 & 0xfffff7de)) >> 1);
        }
        iVar23 = iVar23 + iVar21;
        iVar25 = iVar25 + iVar19;
        puVar20 = puVar20 + 1;
      case 5:
        uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        if (uVar3 != uVar2) {
          *puVar20 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                                      (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (*puVar20 & 0xfffff7de)) >> 1);
        }
        iVar23 = iVar23 + iVar21;
        iVar25 = iVar25 + iVar19;
        puVar20 = puVar20 + 1;
      case 4:
        uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        if (uVar3 != uVar2) {
          *puVar20 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                                      (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (*puVar20 & 0xfffff7de)) >> 1);
        }
        iVar23 = iVar23 + iVar21;
        iVar25 = iVar25 + iVar19;
        puVar20 = puVar20 + 1;
      case 3:
        uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        if (uVar3 != uVar2) {
          *puVar20 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                                      (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (*puVar20 & 0xfffff7de)) >> 1);
        }
        iVar23 = iVar23 + iVar21;
        iVar25 = iVar25 + iVar19;
        puVar20 = puVar20 + 1;
      case 2:
        uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        if (uVar3 != uVar2) {
          *puVar20 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                                      (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (*puVar20 & 0xfffff7de)) >> 1);
        }
        iVar23 = iVar23 + iVar21;
        iVar25 = iVar25 + iVar19;
        puVar20 = puVar20 + 1;
      case 1:
        uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        if (uVar3 != uVar2) {
          *puVar20 = (ushort)((int)(((((uint)*(byte *)(((uVar3 & 0x7c0) >> 6) + iVar9) |
                                      (*(byte *)((uint)(uVar3 >> 0xb) + iVar8) & 0x1f) << 5) << 6 |
                                     (uint)*(byte *)((uVar3 & 0x1f) + iVar10)) & 0xfffff7de) +
                                   (*puVar20 & 0xfffff7de)) >> 1);
        }
      }
    }
  }
  return;
}


