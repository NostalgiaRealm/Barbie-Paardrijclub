
/* ==== FUN_006084d0 @ 006084d0 ==== 
 * signature: undefined __thiscall FUN_006084d0(void * this, int param_1, int param_2)
 * body: 006084d0-006092f5
 */

void __thiscall FUN_006084d0(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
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
  int iVar17;
  int iVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  ushort *puVar26;
  int iVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  
  iVar3 = *(int *)((int)this + 0x10);
  iVar4 = *(int *)((int)this + 0xc);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar23 = (int)lVar30 - (int)lVar29;
  if (uVar23 == 0) {
    return;
  }
  iVar7 = *(int *)((int)this + 0x1c);
  iVar8 = *(int *)((int)this + 0x24);
  iVar9 = *(int *)((int)this + 0x28);
  iVar10 = *(int *)((int)this + 0x20);
  iVar11 = *(int *)((int)this + 0x30);
  iVar12 = *(int *)((int)this + 0x2c);
  puVar1 = (ushort *)(*(int *)this + (int)lVar29 * 2);
  iVar25 = *(int *)(param_1 + 0x1c);
  iVar22 = *(int *)(param_1 + 0x18);
  iVar20 = *(int *)(param_1 + 0x20);
  iVar13 = ((*(int *)(param_2 + 0x18) - iVar22) / (int)uVar23) * 8;
  iVar14 = ((*(int *)(param_2 + 0x1c) - iVar25) / (int)uVar23) * 8;
  iVar15 = ((*(int *)(param_2 + 0x20) - iVar20) / (int)uVar23) * 8;
  bVar19 = (byte)uVar6;
  puVar26 = puVar1;
  iVar24 = iVar22 / (iVar20 >> 9) << 0x12;
  iVar28 = iVar25 / (iVar20 >> 9) << 0x12;
  while( true ) {
    if (puVar26 == puVar1 + (uVar23 & 0xfffffff8)) break;
    iVar22 = iVar22 + iVar13;
    iVar20 = iVar20 + iVar15;
    iVar25 = iVar25 + iVar14;
    iVar16 = (iVar22 / (iVar20 >> 9)) * 0x40000;
    iVar17 = (iVar25 / (iVar20 >> 9)) * 0x40000;
    iVar21 = iVar17 - iVar28 >> 3;
    iVar18 = iVar16 - iVar24 >> 3;
    uVar2 = *(ushort *)
             ((iVar24 >> 0x13 & iVar3 * 2 | (iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
    *puVar26 = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) &
                                 0x1f) << 5 |
                                (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar10) +
                                               iVar12)) << 6 |
                               (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11)) &
                              0xfffff7de) + (*puVar26 & 0xfffff7de)) >> 1);
    iVar27 = iVar24 + iVar18 + iVar18;
    uVar2 = *(ushort *)
             ((iVar24 + iVar18 >> 0x13 & iVar3 * 2 |
              (iVar28 + iVar21 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
    puVar26[1] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9)
                                   & 0x1f) << 5 |
                                  (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar10) +
                                                 iVar12)) << 6 |
                                 (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11))
                                & 0xfffff7de) + (puVar26[1] & 0xfffff7de)) >> 1);
    iVar24 = iVar28 + iVar21 + iVar21;
    uVar2 = *(ushort *)
             ((iVar27 >> 0x13 & iVar3 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
    iVar27 = iVar27 + iVar18;
    puVar26[2] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9)
                                   & 0x1f) << 5 |
                                  (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar10) +
                                                 iVar12)) << 6 |
                                 (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11))
                                & 0xfffff7de) + (puVar26[2] & 0xfffff7de)) >> 1);
    iVar24 = iVar24 + iVar21;
    uVar2 = *(ushort *)
             ((iVar27 >> 0x13 & iVar3 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
    iVar27 = iVar27 + iVar18;
    puVar26[3] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9)
                                   & 0x1f) << 5 |
                                  (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar10) +
                                                 iVar12)) << 6 |
                                 (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11))
                                & 0xfffff7de) + (puVar26[3] & 0xfffff7de)) >> 1);
    iVar24 = iVar24 + iVar21;
    iVar28 = iVar27 + iVar18;
    uVar2 = *(ushort *)
             ((iVar27 >> 0x13 & iVar3 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
    puVar26[4] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9)
                                   & 0x1f) << 5 |
                                  (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar10) +
                                                 iVar12)) << 6 |
                                 (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11))
                                & 0xfffff7de) + (puVar26[4] & 0xfffff7de)) >> 1);
    iVar24 = iVar24 + iVar21;
    iVar27 = iVar28 + iVar18;
    uVar2 = *(ushort *)
             ((iVar28 >> 0x13 & iVar3 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
    puVar26[5] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9)
                                   & 0x1f) << 5 |
                                  (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar10) +
                                                 iVar12)) << 6 |
                                 (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11))
                                & 0xfffff7de) + (puVar26[5] & 0xfffff7de)) >> 1);
    iVar24 = iVar24 + iVar21;
    uVar2 = *(ushort *)
             ((iVar27 >> 0x13 & iVar3 * 2 | (iVar24 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
    puVar26[6] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9)
                                   & 0x1f) << 5 |
                                  (uint)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) + iVar10) +
                                                 iVar12)) << 6 |
                                 (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11))
                                & 0xfffff7de) + (puVar26[6] & 0xfffff7de)) >> 1);
    uVar2 = *(ushort *)
             ((iVar18 + iVar27 >> 0x13 & iVar3 * 2 |
              (iVar21 + iVar24 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
    puVar26[7] = (ushort)((int)(((((*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9)
                                   & 0x1f) << 5 |
                                  (uint)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar10) +
                                                 iVar12)) << 6 |
                                 (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11))
                                & 0xfffff7de) + (puVar26[7] & 0xfffff7de)) >> 1);
    puVar26 = puVar26 + 8;
    iVar24 = iVar16;
    iVar28 = iVar17;
  }
  uVar23 = uVar23 & 7;
  if (uVar23 == 0) {
    return;
  }
  iVar20 = (int)(iVar20 + (iVar15 >> 3) * uVar23) >> 9;
  iVar22 = (((int)((iVar13 >> 3) * uVar23 + iVar22) / iVar20) * 0x40000 - iVar24) / (int)uVar23;
  iVar25 = (((int)((iVar14 >> 3) * uVar23 + iVar25) / iVar20) * 0x40000 - iVar28) / (int)uVar23;
  param_2 = iVar28;
  switch(uVar23) {
  case 1:
    goto LAB_0060925e;
  case 2:
    goto LAB_00609186;
  case 3:
    goto LAB_006090ae;
  case 4:
    goto LAB_00608fd6;
  case 5:
    goto LAB_00608efe;
  case 6:
    break;
  case 7:
    uVar2 = *(ushort *)
             ((iVar24 >> 0x13 & iVar3 * 2 | (iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
    param_2 = (int)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar10) + iVar12);
    *puVar26 = (ushort)((int)((((param_2 |
                                (*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) &
                                0x1f) << 5) << 6 |
                               (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11)) &
                              0xfffff7de) + (*puVar26 & 0xfffff7de)) >> 1);
    iVar24 = iVar22 + iVar24;
    puVar26 = puVar26 + 1;
    param_2 = iVar25 + iVar28;
    break;
  default:
    goto switchD_00608d3f_default;
  }
  uVar2 = *(ushort *)
           ((iVar24 >> 0x13 & iVar3 * 2 | (param_2 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
  iVar24 = iVar24 + iVar22;
  *puVar26 = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar10) +
                                              iVar12) |
                              (*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) &
                              0x1f) << 5) << 6 |
                             (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11)) &
                            0xfffff7de) + (*puVar26 & 0xfffff7de)) >> 1);
  puVar26 = puVar26 + 1;
  param_2 = param_2 + iVar25;
LAB_00608efe:
  uVar2 = *(ushort *)
           ((iVar24 >> 0x13 & iVar3 * 2 | (param_2 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
  iVar24 = iVar24 + iVar22;
  *puVar26 = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar10) +
                                              iVar12) |
                              (*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) &
                              0x1f) << 5) << 6 |
                             (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11)) &
                            0xfffff7de) + (*puVar26 & 0xfffff7de)) >> 1);
  puVar26 = puVar26 + 1;
  param_2 = param_2 + iVar25;
LAB_00608fd6:
  uVar2 = *(ushort *)
           ((iVar24 >> 0x13 & iVar3 * 2 | (param_2 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
  iVar24 = iVar24 + iVar22;
  *puVar26 = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar10) +
                                              iVar12) |
                              (*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) &
                              0x1f) << 5) << 6 |
                             (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11)) &
                            0xfffff7de) + (*puVar26 & 0xfffff7de)) >> 1);
  puVar26 = puVar26 + 1;
  param_2 = param_2 + iVar25;
LAB_006090ae:
  uVar2 = *(ushort *)
           ((iVar24 >> 0x13 & iVar3 * 2 | (param_2 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
  iVar24 = iVar24 + iVar22;
  *puVar26 = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar10) +
                                              iVar12) |
                              (*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) &
                              0x1f) << 5) << 6 |
                             (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11)) &
                            0xfffff7de) + (*puVar26 & 0xfffff7de)) >> 1);
  puVar26 = puVar26 + 1;
  param_2 = param_2 + iVar25;
LAB_00609186:
  uVar2 = *(ushort *)
           ((iVar24 >> 0x13 & iVar3 * 2 | (param_2 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
  *puVar26 = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar10) +
                                              iVar12) |
                              (*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) &
                              0x1f) << 5) << 6 |
                             (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11)) &
                            0xfffff7de) + (*puVar26 & 0xfffff7de)) >> 1);
  iVar24 = iVar24 + iVar22;
  iVar28 = param_2 + iVar25;
  puVar26 = puVar26 + 1;
LAB_0060925e:
  uVar2 = *(ushort *)
           ((iVar24 >> 0x13 & iVar3 * 2 | (iVar28 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
  *puVar26 = (ushort)((int)(((((uint)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar10) +
                                              iVar12) |
                              (*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) &
                              0x1f) << 5) << 6 |
                             (uint)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar8) + iVar11)) &
                            0xfffff7de) + (*puVar26 & 0xfffff7de)) >> 1);
switchD_00608d3f_default:
  return;
}


