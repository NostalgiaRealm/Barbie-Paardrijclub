
/* ==== FUN_0063fc70 @ 0063fc70 ==== 
 * signature: undefined __thiscall FUN_0063fc70(void * this, int param_1, int param_2)
 * body: 0063fc70-00640aca
 */

void __thiscall FUN_0063fc70(void *this,int param_1,int param_2)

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
  byte bVar21;
  int iVar22;
  int iVar23;
  ushort *puVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  longlong lVar28;
  longlong lVar29;
  
  iVar5 = *(int *)((int)this + 0x10);
  iVar6 = *(int *)((int)this + 0x14);
  uVar7 = *(uint *)((int)this + 0x18);
  uVar8 = *(undefined4 *)((int)this + 0x1c);
  lVar28 = __ftol();
  lVar29 = __ftol();
  uVar25 = (int)lVar29 - (int)lVar28;
  if (uVar25 == 0) {
    return;
  }
  iVar9 = *(int *)((int)this + 0x24);
  iVar10 = *(int *)((int)this + 0x28);
  uVar2 = *(ushort *)((int)this + 0xc);
  iVar11 = *(int *)((int)this + 0x20);
  iVar12 = *(int *)((int)this + 0x2c);
  iVar16 = *(int *)(param_1 + 0x18);
  puVar24 = (ushort *)(*(int *)this + (int)lVar28 * 2);
  iVar26 = *(int *)(param_1 + 0x1c);
  iVar22 = *(int *)(param_1 + 0x20);
  iVar13 = ((*(int *)(param_2 + 0x18) - iVar16) / (int)uVar25) * 8;
  iVar14 = ((*(int *)(param_2 + 0x1c) - iVar26) / (int)uVar25) * 8;
  iVar15 = ((*(int *)(param_2 + 0x20) - iVar22) / (int)uVar25) * 8;
  puVar1 = puVar24 + (uVar25 & 0xfffffff8);
  bVar21 = (byte)uVar8;
  iVar23 = iVar16 / (iVar22 >> 9) << 0x12;
  param_1 = iVar26 / (iVar22 >> 9) << 0x12;
  while( true ) {
    if (puVar24 == puVar1) break;
    iVar16 = iVar16 + iVar13;
    iVar22 = iVar22 + iVar15;
    iVar26 = iVar26 + iVar14;
    iVar17 = (iVar16 / (iVar22 >> 9)) * 0x40000;
    iVar18 = (iVar26 / (iVar22 >> 9)) * 0x40000;
    iVar19 = iVar17 - iVar23 >> 3;
    iVar20 = iVar18 - param_1 >> 3;
    uVar3 = *(ushort *)
             ((iVar23 >> 0x13 & iVar6 * 2 | (param_1 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = *puVar24;
      *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                   iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9) <<
                  5 | (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                       iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) + iVar10
                                       )) << 6 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar11 + (uVar3 & 0x1f) * 0x20)
                                  + iVar12);
    }
    uVar3 = *(ushort *)
             ((iVar23 + iVar19 >> 0x13 & iVar6 * 2 |
              (param_1 + iVar20 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar24[1];
      puVar24[1] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                     iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9)
                    << 5 | (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar10)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar11 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar12);
    }
    iVar27 = iVar23 + iVar19 + iVar19;
    iVar23 = param_1 + iVar20 + iVar20;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar6 * 2 | (iVar23 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar24[2];
      puVar24[2] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                     iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9)
                    << 5 | (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar10)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar11 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar12);
    }
    iVar27 = iVar27 + iVar19;
    iVar23 = iVar23 + iVar20;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar6 * 2 | (iVar23 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar24[3];
      puVar24[3] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                     iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9)
                    << 5 | (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar10)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar11 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar12);
    }
    iVar27 = iVar27 + iVar19;
    iVar23 = iVar23 + iVar20;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar6 * 2 | (iVar23 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar24[4];
      puVar24[4] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                     iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9)
                    << 5 | (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar10)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar11 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar12);
    }
    iVar27 = iVar27 + iVar19;
    iVar23 = iVar23 + iVar20;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar6 * 2 | (iVar23 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar24[5];
      puVar24[5] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                     iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9)
                    << 5 | (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                            iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar10)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar11 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar12);
    }
    iVar27 = iVar27 + iVar19;
    iVar23 = iVar23 + iVar20;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar6 * 2 | (iVar23 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar24[6];
      puVar24[6] = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                     iVar11 + ((uVar3 & 0x7c0) >> 6) * 0x20) +
                                     iVar10) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                    iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar11 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar12);
    }
    uVar3 = *(ushort *)
             ((iVar19 + iVar27 >> 0x13 & iVar6 * 2 |
              (iVar20 + iVar23 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = puVar24[7];
      puVar24[7] = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                     iVar11 + ((uVar3 & 0x7c0) >> 6) * 0x20) +
                                     iVar10) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                    iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar11 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar12);
    }
    puVar24 = puVar24 + 8;
    iVar23 = iVar17;
    param_1 = iVar18;
  }
  uVar25 = uVar25 & 7;
  if (uVar25 == 0) {
    return;
  }
  iVar22 = (int)(iVar22 + (iVar15 >> 3) * uVar25) >> 9;
  iVar16 = (((int)((iVar13 >> 3) * uVar25 + iVar16) / iVar22) * 0x40000 - iVar23) / (int)uVar25;
  iVar26 = (((int)((iVar14 >> 3) * uVar25 + iVar26) / iVar22) * 0x40000 - param_1) / (int)uVar25;
  switch(uVar25) {
  case 1:
    goto LAB_00640a05;
  case 2:
    goto LAB_00640929;
  case 3:
    goto LAB_0064084d;
  case 4:
    goto LAB_00640771;
  case 5:
    goto LAB_00640695;
  case 6:
    break;
  case 7:
    uVar3 = *(ushort *)
             ((iVar23 >> 0x13 & iVar6 * 2 | (param_1 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
    if (uVar3 != uVar2) {
      uVar4 = *puVar24;
      *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                   iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9) <<
                  5 | (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                       iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) + iVar10
                                       )) << 6 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar11 + (uVar3 & 0x1f) * 0x20)
                                  + iVar12);
    }
    param_1 = iVar26 + param_1;
    iVar23 = iVar16 + iVar23;
    puVar24 = puVar24 + 1;
    break;
  default:
    goto switchD_006404d5_default;
  }
  uVar3 = *(ushort *)
           ((iVar23 >> 0x13 & iVar6 * 2 | (param_1 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = *puVar24;
    *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                 iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9) << 5
               | (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                  iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) + iVar10)) <<
               6 | (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar11 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar12);
  }
  param_1 = param_1 + iVar26;
  iVar23 = iVar23 + iVar16;
  puVar24 = puVar24 + 1;
LAB_00640695:
  uVar3 = *(ushort *)
           ((iVar23 >> 0x13 & iVar6 * 2 | (param_1 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = *puVar24;
    *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                 iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9) << 5
               | (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                  iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) + iVar10)) <<
               6 | (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar11 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar12);
  }
  param_1 = param_1 + iVar26;
  iVar23 = iVar23 + iVar16;
  puVar24 = puVar24 + 1;
LAB_00640771:
  uVar3 = *(ushort *)
           ((iVar23 >> 0x13 & iVar6 * 2 | (param_1 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = *puVar24;
    *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                 iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9) << 5
               | (ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                  iVar11 + (uVar3 >> 6 & 0x1f) * 0x20) + iVar10)) <<
               6 | (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) + iVar11 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar12);
  }
  param_1 = param_1 + iVar26;
  iVar23 = iVar23 + iVar16;
  puVar24 = puVar24 + 1;
LAB_0064084d:
  uVar3 = *(ushort *)
           ((iVar23 >> 0x13 & iVar6 * 2 | (param_1 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = *puVar24;
    *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                 iVar11 + ((uVar3 & 0x7c0) >> 6) * 0x20) + iVar10) |
               (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9) << 5)
               << 6 | (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                       iVar11 + (uVar3 & 0x1f) * 0x20) + iVar12);
  }
  param_1 = param_1 + iVar26;
  iVar23 = iVar23 + iVar16;
  puVar24 = puVar24 + 1;
LAB_00640929:
  uVar3 = *(ushort *)
           ((iVar23 >> 0x13 & iVar6 * 2 | (param_1 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
  if (uVar3 != uVar2) {
    uVar4 = *puVar24;
    *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uVar4 >> 6 & 0x1f) +
                                                 iVar11 + ((uVar3 & 0x7c0) >> 6) * 0x20) + iVar10) |
               (ushort)*(byte *)((uint)*(byte *)((uint)(uVar4 >> 0xb) +
                                                iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9) << 5)
               << 6 | (ushort)*(byte *)((uint)*(byte *)((uVar4 & 0x1f) +
                                                       iVar11 + (uVar3 & 0x1f) * 0x20) + iVar12);
  }
  param_1 = param_1 + iVar26;
  iVar23 = iVar23 + iVar16;
  puVar24 = puVar24 + 1;
LAB_00640a05:
  uVar3 = *(ushort *)
           ((iVar23 >> 0x13 & iVar6 * 2 | (param_1 >> 0x14 & uVar7) << (bVar21 & 0x1f)) + iVar5);
  if (uVar3 != uVar2) {
    uVar2 = *puVar24;
    *puVar24 = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                 iVar11 + ((uVar3 & 0x7c0) >> 6) * 0x20) + iVar10) |
               (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                iVar11 + (uint)(uVar3 >> 0xb) * 0x20) + iVar9) << 5)
               << 6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) +
                                                       iVar11 + (uVar3 & 0x1f) * 0x20) + iVar12);
  }
switchD_006404d5_default:
  return;
}


