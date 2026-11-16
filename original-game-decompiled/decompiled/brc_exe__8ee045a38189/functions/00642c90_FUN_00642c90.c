
/* ==== FUN_00642c90 @ 00642c90 ==== 
 * signature: undefined __thiscall FUN_00642c90(void * this, int param_1, int param_2)
 * body: 00642c90-00643ca0
 */

void __thiscall FUN_00642c90(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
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
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  ushort *puVar30;
  longlong lVar31;
  longlong lVar32;
  
  iVar5 = *(int *)((int)this + 0x14);
  iVar6 = *(int *)((int)this + 0x10);
  uVar7 = *(uint *)((int)this + 0x18);
  uVar8 = *(undefined4 *)((int)this + 0x1c);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar26 = (int)lVar32 - (int)lVar31;
  if (uVar26 != 0) {
    uVar2 = *(ushort *)((int)this + 0xc);
    iVar9 = *(int *)((int)this + 0x24);
    iVar10 = *(int *)((int)this + 0x28);
    iVar11 = *(int *)((int)this + 0x2c);
    iVar12 = *(int *)((int)this + 0x20);
    iVar13 = *(int *)((int)this + 0x30);
    iVar14 = *(int *)((int)this + 0x34);
    iVar15 = *(int *)((int)this + 0x38);
    puVar30 = (ushort *)(*(int *)this + (int)lVar31 * 2);
    iVar28 = *(int *)(param_1 + 0x1c);
    iVar27 = *(int *)(param_1 + 0x18);
    iVar25 = *(int *)(param_1 + 0x20);
    iVar16 = ((*(int *)(param_2 + 0x18) - iVar27) / (int)uVar26) * 8;
    iVar17 = ((*(int *)(param_2 + 0x1c) - iVar28) / (int)uVar26) * 8;
    puVar1 = puVar30 + (uVar26 & 0xfffffff8);
    iVar18 = ((*(int *)(param_2 + 0x20) - iVar25) / (int)uVar26) * 8;
    bVar24 = (byte)uVar8;
    iVar23 = iVar27 / (iVar25 >> 9) << 0x12;
    param_2 = iVar28 / (iVar25 >> 9) << 0x12;
    while( true ) {
      if (puVar30 == puVar1) break;
      iVar27 = iVar27 + iVar16;
      iVar28 = iVar28 + iVar17;
      iVar25 = iVar25 + iVar18;
      iVar19 = (iVar27 / (iVar25 >> 9)) * 0x40000;
      iVar20 = (iVar28 / (iVar25 >> 9)) * 0x40000;
      iVar21 = iVar19 - iVar23 >> 3;
      iVar22 = iVar20 - param_2 >> 3;
      uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6)
      ;
      if (uVar3 != uVar2) {
        uVar4 = *puVar30;
        *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                     iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar9) * 0x20) +
                                     iVar14) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                    iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                            iVar12) * 0x20) + iVar13
                                    ) << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar15);
      }
      uVar3 = *(ushort *)
               ((iVar23 + iVar21 >> 0x13 & iVar5 * 2 |
                (param_2 + iVar22 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar30[1];
        puVar30[1] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                       iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb)
                                                                               + iVar12) * 0x20) +
                                       iVar13) << 5 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                                              iVar9) * 0x20) +
                                      iVar14)) << 6 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                              iVar10) * 0x20) +
                                      iVar15);
      }
      iVar29 = iVar23 + iVar21 + iVar21;
      iVar23 = param_2 + iVar22 + iVar22;
      uVar3 = *(ushort *)
               ((iVar29 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar30[2];
        puVar30[2] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                       iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb)
                                                                               + iVar12) * 0x20) +
                                       iVar13) << 5 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                                              iVar9) * 0x20) +
                                      iVar14)) << 6 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                              iVar10) * 0x20) +
                                      iVar15);
      }
      iVar29 = iVar29 + iVar21;
      iVar23 = iVar23 + iVar22;
      uVar3 = *(ushort *)
               ((iVar29 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar30[3];
        puVar30[3] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                       iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb)
                                                                               + iVar12) * 0x20) +
                                       iVar13) << 5 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                                              iVar9) * 0x20) +
                                      iVar14)) << 6 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                              iVar10) * 0x20) +
                                      iVar15);
      }
      iVar29 = iVar29 + iVar21;
      iVar23 = iVar23 + iVar22;
      uVar3 = *(ushort *)
               ((iVar29 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar30[4];
        puVar30[4] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                       iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb)
                                                                               + iVar12) * 0x20) +
                                       iVar13) << 5 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                                              iVar9) * 0x20) +
                                      iVar14)) << 6 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                              iVar10) * 0x20) +
                                      iVar15);
      }
      iVar29 = iVar29 + iVar21;
      iVar23 = iVar23 + iVar22;
      uVar3 = *(ushort *)
               ((iVar29 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar30[5];
        puVar30[5] = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                       iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >>
                                                                                6) + iVar9) * 0x20)
                                       + iVar14) |
                     (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                      iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb)
                                                                              + iVar12) * 0x20) +
                                      iVar13) << 5) << 6 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                              iVar10) * 0x20) +
                                      iVar15);
      }
      iVar29 = iVar29 + iVar21;
      iVar23 = iVar23 + iVar22;
      uVar3 = *(ushort *)
               ((iVar29 >> 0x13 & iVar5 * 2 | (iVar23 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar30[6];
        puVar30[6] = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                       iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >>
                                                                                6) + iVar9) * 0x20)
                                       + iVar14) |
                     (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                      iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb)
                                                                              + iVar12) * 0x20) +
                                      iVar13) << 5) << 6 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                              iVar10) * 0x20) +
                                      iVar15);
      }
      uVar3 = *(ushort *)
               ((iVar21 + iVar29 >> 0x13 & iVar5 * 2 |
                (iVar22 + iVar23 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar30[7];
        puVar30[7] = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                       iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >>
                                                                                6) + iVar9) * 0x20)
                                       + iVar14) |
                     (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                      iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb)
                                                                              + iVar12) * 0x20) +
                                      iVar13) << 5) << 6 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                              iVar10) * 0x20) +
                                      iVar15);
      }
      puVar30 = puVar30 + 8;
      iVar23 = iVar19;
      param_2 = iVar20;
    }
    uVar26 = uVar26 & 7;
    if (uVar26 != 0) {
      iVar25 = (int)(iVar25 + (iVar18 >> 3) * uVar26) >> 9;
      iVar27 = (((int)((iVar16 >> 3) * uVar26 + iVar27) / iVar25) * 0x40000 - iVar23) / (int)uVar26;
      iVar28 = (((int)((iVar17 >> 3) * uVar26 + iVar28) / iVar25) * 0x40000 - param_2) / (int)uVar26
      ;
      switch(uVar26) {
      case 1:
        break;
      case 7:
        uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                 iVar6);
        if (uVar3 != uVar2) {
          uVar4 = *puVar30;
          *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                       iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >>
                                                                                6) + iVar9) * 0x20)
                                       + iVar14) |
                     (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                      iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb)
                                                                              + iVar12) * 0x20) +
                                      iVar13) << 5) << 6 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                              iVar10) * 0x20) +
                                      iVar15);
        }
        iVar23 = iVar27 + iVar23;
        param_2 = iVar28 + param_2;
        puVar30 = puVar30 + 1;
      case 6:
        uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                 iVar6);
        if (uVar3 != uVar2) {
          uVar4 = *puVar30;
          *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                       iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb)
                                                                               + iVar12) * 0x20) +
                                       iVar13) << 5 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6
                                                                               ) + iVar9) * 0x20) +
                                      iVar14)) << 6 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                              iVar10) * 0x20) +
                                      iVar15);
        }
        iVar23 = iVar23 + iVar27;
        param_2 = param_2 + iVar28;
        puVar30 = puVar30 + 1;
      case 5:
        uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                 iVar6);
        if (uVar3 != uVar2) {
          uVar4 = *puVar30;
          *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                       iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb)
                                                                               + iVar12) * 0x20) +
                                       iVar13) << 5 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6
                                                                               ) + iVar9) * 0x20) +
                                      iVar14)) << 6 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                              iVar10) * 0x20) +
                                      iVar15);
        }
        iVar23 = iVar23 + iVar27;
        param_2 = param_2 + iVar28;
        puVar30 = puVar30 + 1;
      case 4:
        uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                 iVar6);
        if (uVar3 != uVar2) {
          uVar4 = *puVar30;
          *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                       iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb)
                                                                               + iVar12) * 0x20) +
                                       iVar13) << 5 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6
                                                                               ) + iVar9) * 0x20) +
                                      iVar14)) << 6 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                              iVar10) * 0x20) +
                                      iVar15);
        }
        iVar23 = iVar23 + iVar27;
        param_2 = param_2 + iVar28;
        puVar30 = puVar30 + 1;
      case 3:
        uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                 iVar6);
        if (uVar3 != uVar2) {
          uVar4 = *puVar30;
          *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                       iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb)
                                                                               + iVar12) * 0x20) +
                                       iVar13) << 5 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6
                                                                               ) + iVar9) * 0x20) +
                                      iVar14)) << 6 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                              iVar10) * 0x20) +
                                      iVar15);
        }
        iVar23 = iVar23 + iVar27;
        param_2 = param_2 + iVar28;
        puVar30 = puVar30 + 1;
      case 2:
        uVar3 = *(ushort *)
                 ((iVar23 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar24 & 0x1f)) +
                 iVar6);
        if (uVar3 != uVar2) {
          uVar4 = *puVar30;
          *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                       iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb)
                                                                               + iVar12) * 0x20) +
                                       iVar13) << 5 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6
                                                                               ) + iVar9) * 0x20) +
                                      iVar14)) << 6 |
                     (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                      iVar11 + (uint)*(byte *)((uVar3 & 0x1f) +
                                                                              iVar10) * 0x20) +
                                      iVar15);
        }
        iVar23 = iVar23 + iVar27;
        param_2 = param_2 + iVar28;
        puVar30 = puVar30 + 1;
        break;
      default:
        goto switchD_00643610_default;
      }
      uVar3 = *(ushort *)
               ((iVar23 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar7) << (bVar24 & 0x1f)) + iVar6)
      ;
      if (uVar3 != uVar2) {
        uVar2 = *puVar30;
        *puVar30 = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                     iVar11 + (uint)*(byte *)(((uVar3 & 0x7c0) >> 6)
                                                                             + iVar9) * 0x20) +
                                     iVar14) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                    iVar11 + (uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                                            iVar12) * 0x20) + iVar13
                                    ) << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                    iVar11 + (uint)*(byte *)((uVar3 & 0x1f) + iVar10
                                                                            ) * 0x20) + iVar15);
      }
    }
  }
switchD_00643610_default:
  return;
}


