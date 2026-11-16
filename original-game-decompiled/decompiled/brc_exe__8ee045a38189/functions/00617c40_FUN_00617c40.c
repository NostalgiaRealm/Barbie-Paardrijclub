
/* ==== FUN_00617c40 @ 00617c40 ==== 
 * signature: undefined __thiscall FUN_00617c40(void * this, int param_1, int param_2)
 * body: 00617c40-00618be0
 */

void __thiscall FUN_00617c40(void *this,int param_1,int param_2)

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
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  byte bVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  ushort *puVar29;
  longlong lVar30;
  longlong lVar31;
  
  iVar4 = *(int *)((int)this + 0xc);
  iVar5 = *(int *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(undefined4 *)((int)this + 0x18);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar25 = (int)lVar31 - (int)lVar30;
  if (uVar25 != 0) {
    iVar8 = *(int *)((int)this + 0x1c);
    iVar9 = *(int *)((int)this + 0x20);
    iVar10 = *(int *)((int)this + 0x24);
    iVar11 = *(int *)((int)this + 0x28);
    iVar12 = *(int *)((int)this + 0x34);
    iVar13 = *(int *)((int)this + 0x2c);
    iVar14 = *(int *)((int)this + 0x30);
    puVar1 = (ushort *)(*(int *)this + (int)lVar30 * 2);
    iVar26 = *(int *)(param_1 + 0x1c);
    iVar18 = *(int *)(param_1 + 0x18);
    iVar28 = *(int *)(param_1 + 0x20);
    iVar15 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar25) * 8;
    iVar16 = ((*(int *)(param_2 + 0x1c) - iVar26) / (int)uVar25) * 8;
    iVar17 = ((*(int *)(param_2 + 0x20) - iVar28) / (int)uVar25) * 8;
    bVar24 = (byte)uVar7;
    puVar29 = puVar1;
    param_1 = iVar18 / (iVar28 >> 9) << 0x12;
    param_2 = iVar26 / (iVar28 >> 9) << 0x12;
    while( true ) {
      if (puVar29 == puVar1 + (uVar25 & 0xfffffff8)) break;
      iVar18 = iVar18 + iVar15;
      iVar28 = iVar28 + iVar17;
      iVar26 = iVar26 + iVar16;
      iVar19 = (iVar18 / (iVar28 >> 9)) * 0x40000;
      iVar20 = (iVar26 / (iVar28 >> 9)) * 0x40000;
      iVar21 = iVar19 - param_1 >> 3;
      iVar22 = iVar20 - param_2 >> 3;
      uVar2 = *(ushort *)
               ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f)) + iVar4
               );
      uVar3 = *puVar29;
      *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                   iVar11 + (uint)*(byte *)(((uVar2 & 0x7c0) >> 6) +
                                                                           iVar9) * 0x20) + iVar14)
                 | (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                    iVar11 + (uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                                            iVar8) * 0x20) + iVar13)
                   << 5) << 6 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                  iVar11 + (uint)*(byte *)((uVar2 & 0x1f) + iVar10)
                                                           * 0x20) + iVar12);
      uVar2 = puVar29[1];
      uVar3 = *(ushort *)
               ((param_1 + iVar21 >> 0x13 & iVar5 * 2 |
                (param_2 + iVar22 >> 0x14 & uVar6) << (bVar24 & 0x1f)) + iVar4);
      puVar29[1] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                     iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                             iVar8) * 0x20) + iVar13
                                     ) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                            + iVar9) * 0x20) +
                                    iVar14)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
      iVar27 = param_1 + iVar21 + iVar21;
      iVar23 = param_2 + iVar22 + iVar22;
      uVar2 = puVar29[2];
      uVar3 = *(ushort *)
               ((iVar27 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar24 & 0x1f)) + iVar4);
      puVar29[2] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                     iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                             iVar8) * 0x20) + iVar13
                                     ) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                            + iVar9) * 0x20) +
                                    iVar14)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
      iVar27 = iVar27 + iVar21;
      iVar23 = iVar23 + iVar22;
      uVar2 = puVar29[3];
      uVar3 = *(ushort *)
               ((iVar27 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar24 & 0x1f)) + iVar4);
      puVar29[3] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                     iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                             iVar8) * 0x20) + iVar13
                                     ) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                            + iVar9) * 0x20) +
                                    iVar14)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
      iVar27 = iVar27 + iVar21;
      iVar23 = iVar23 + iVar22;
      uVar2 = puVar29[4];
      uVar3 = *(ushort *)
               ((iVar27 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar24 & 0x1f)) + iVar4);
      puVar29[4] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                     iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                             iVar8) * 0x20) + iVar13
                                     ) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                            + iVar9) * 0x20) +
                                    iVar14)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
      iVar27 = iVar27 + iVar21;
      iVar23 = iVar23 + iVar22;
      uVar2 = puVar29[5];
      uVar3 = *(ushort *)
               ((iVar27 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar24 & 0x1f)) + iVar4);
      puVar29[5] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                     iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                             iVar8) * 0x20) + iVar13
                                     ) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                            + iVar9) * 0x20) +
                                    iVar14)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
      iVar27 = iVar27 + iVar21;
      iVar23 = iVar23 + iVar22;
      uVar2 = puVar29[6];
      uVar3 = *(ushort *)
               ((iVar27 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar6) << (bVar24 & 0x1f)) + iVar4);
      puVar29[6] = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                     iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar9) * 0x20) +
                                     iVar14) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                    iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                            iVar8) * 0x20) + iVar13)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
      uVar2 = *(ushort *)
               ((iVar21 + iVar27 >> 0x13 & iVar5 * 2 |
                (iVar22 + iVar23 >> 0x14 & uVar6) << (bVar24 & 0x1f)) + iVar4);
      uVar3 = puVar29[7];
      puVar29[7] = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                     iVar11 + (uint)*(byte *)(((uVar2 & 0x7c0) >> 6)
                                                                             + iVar9) * 0x20) +
                                     iVar14) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                    iVar11 + (uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                                            iVar8) * 0x20) + iVar13)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar2 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
      puVar29 = puVar29 + 8;
      param_1 = iVar19;
      param_2 = iVar20;
    }
    uVar25 = uVar25 & 7;
    if (uVar25 != 0) {
      iVar28 = (int)(iVar28 + (iVar17 >> 3) * uVar25) >> 9;
      iVar18 = (((int)((iVar15 >> 3) * uVar25 + iVar18) / iVar28) * 0x40000 - param_1) / (int)uVar25
      ;
      iVar26 = (((int)((iVar16 >> 3) * uVar25 + iVar26) / iVar28) * 0x40000 - param_2) / (int)uVar25
      ;
      switch(uVar25) {
      case 7:
        uVar2 = *(ushort *)
                 ((iVar5 * 2 & param_1 >> 0x13 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f)) +
                 iVar4);
        uVar3 = *puVar29;
        *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                     iVar11 + (uint)*(byte *)(((uVar2 & 0x7c0) >> 6)
                                                                             + iVar9) * 0x20) +
                                     iVar14) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                    iVar11 + (uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                                            iVar8) * 0x20) + iVar13)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar2 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
        param_1 = iVar18 + param_1;
        param_2 = iVar26 + param_2;
        puVar29 = puVar29 + 1;
      case 6:
        uVar2 = *(ushort *)
                 ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f)) +
                 iVar4);
        uVar3 = *puVar29;
        *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                     iVar11 + (uint)*(byte *)(((uVar2 & 0x7c0) >> 6)
                                                                             + iVar9) * 0x20) +
                                     iVar14) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                    iVar11 + (uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                                            iVar8) * 0x20) + iVar13)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar2 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
        param_1 = param_1 + iVar18;
        param_2 = param_2 + iVar26;
        puVar29 = puVar29 + 1;
      case 5:
        uVar2 = *(ushort *)
                 ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f)) +
                 iVar4);
        uVar3 = *puVar29;
        *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                     iVar11 + (uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                                             iVar8) * 0x20) + iVar13
                                     ) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)(((uVar2 & 0x7c0) >> 6)
                                                                            + iVar9) * 0x20) +
                                    iVar14)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar2 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
        param_1 = param_1 + iVar18;
        param_2 = param_2 + iVar26;
        puVar29 = puVar29 + 1;
      case 4:
        uVar2 = *(ushort *)
                 ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f)) +
                 iVar4);
        uVar3 = *puVar29;
        *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                     iVar11 + (uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                                             iVar8) * 0x20) + iVar13
                                     ) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)(((uVar2 & 0x7c0) >> 6)
                                                                            + iVar9) * 0x20) +
                                    iVar14)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar2 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
        param_1 = param_1 + iVar18;
        param_2 = param_2 + iVar26;
        puVar29 = puVar29 + 1;
      case 3:
        uVar2 = *(ushort *)
                 ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f)) +
                 iVar4);
        uVar3 = *puVar29;
        *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                     iVar11 + (uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                                             iVar8) * 0x20) + iVar13
                                     ) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)(((uVar2 & 0x7c0) >> 6)
                                                                            + iVar9) * 0x20) +
                                    iVar14)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar2 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
        param_1 = param_1 + iVar18;
        param_2 = param_2 + iVar26;
        puVar29 = puVar29 + 1;
      case 2:
        uVar2 = *(ushort *)
                 ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f)) +
                 iVar4);
        uVar3 = *puVar29;
        *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                     iVar11 + (uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                                             iVar8) * 0x20) + iVar13
                                     ) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)(((uVar2 & 0x7c0) >> 6)
                                                                            + iVar9) * 0x20) +
                                    iVar14)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar2 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
        param_1 = param_1 + iVar18;
        param_2 = param_2 + iVar26;
        puVar29 = puVar29 + 1;
      case 1:
        uVar2 = *(ushort *)
                 ((param_1 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar24 & 0x1f)) +
                 iVar4);
        uVar3 = *puVar29;
        *puVar29 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                     iVar11 + (uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                                             iVar8) * 0x20) + iVar13
                                     ) << 5 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)(((uVar2 & 0x7c0) >> 6)
                                                                            + iVar9) * 0x20) +
                                    iVar14)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar2 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar12);
      }
    }
  }
  return;
}


