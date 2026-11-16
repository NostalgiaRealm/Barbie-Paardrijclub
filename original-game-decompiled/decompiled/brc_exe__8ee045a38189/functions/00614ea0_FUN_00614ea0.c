
/* ==== FUN_00614ea0 @ 00614ea0 ==== 
 * signature: undefined __thiscall FUN_00614ea0(void * this, int param_1, int param_2)
 * body: 00614ea0-00615c5a
 */

void __thiscall FUN_00614ea0(void *this,int param_1,int param_2)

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
  byte bVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  ushort *puVar26;
  longlong lVar27;
  longlong lVar28;
  int local_50;
  
  iVar4 = *(int *)((int)this + 0xc);
  iVar5 = *(int *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(undefined4 *)((int)this + 0x18);
  lVar27 = __ftol();
  lVar28 = __ftol();
  uVar22 = (int)lVar28 - (int)lVar27;
  if (uVar22 != 0) {
    iVar8 = *(int *)((int)this + 0x20);
    iVar9 = *(int *)((int)this + 0x24);
    iVar10 = *(int *)((int)this + 0x1c);
    iVar11 = *(int *)((int)this + 0x28);
    puVar1 = (ushort *)(*(int *)this + (int)lVar27 * 2);
    iVar23 = *(int *)(param_1 + 0x1c);
    iVar15 = *(int *)(param_1 + 0x18);
    iVar25 = *(int *)(param_1 + 0x20);
    iVar12 = ((*(int *)(param_2 + 0x18) - iVar15) / (int)uVar22) * 8;
    iVar13 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar22) * 8;
    iVar14 = ((*(int *)(param_2 + 0x20) - iVar25) / (int)uVar22) * 8;
    bVar21 = (byte)uVar7;
    puVar26 = puVar1;
    local_50 = iVar15 / (iVar25 >> 9) << 0x12;
    param_2 = iVar23 / (iVar25 >> 9) << 0x12;
    while( true ) {
      if (puVar26 == puVar1 + (uVar22 & 0xfffffff8)) break;
      iVar15 = iVar15 + iVar12;
      iVar25 = iVar25 + iVar14;
      iVar23 = iVar23 + iVar13;
      iVar16 = (iVar15 / (iVar25 >> 9)) * 0x40000;
      iVar17 = (iVar23 / (iVar25 >> 9)) * 0x40000;
      iVar18 = iVar16 - local_50 >> 3;
      iVar19 = iVar17 - param_2 >> 3;
      uVar2 = *(ushort *)
               ((iVar5 * 2 & local_50 >> 0x13 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
               iVar4);
      uVar3 = *puVar26;
      *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                   iVar10 + (uint)(uVar2 >> 0xb) * 0x20) + iVar8) <<
                  5 | (ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                       iVar10 + (uVar2 >> 6 & 0x1f) * 0x20) + iVar9)
                 ) << 6 | (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) +
                                                           iVar10 + (uVar2 & 0x1f) * 0x20) + iVar11)
      ;
      uVar2 = *(ushort *)
               ((iVar5 * 2 & local_50 + iVar18 >> 0x13 |
                (param_2 + iVar19 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
      uVar3 = puVar26[1];
      puVar26[1] = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                     iVar10 + ((uVar2 & 0x7c0) >> 6) * 0x20) + iVar9
                                     ) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                    iVar10 + (uint)(uVar2 >> 0xb) * 0x20) + iVar8)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10 + (uVar2 & 0x1f) * 0x20
                                                    ) + iVar11);
      iVar20 = param_2 + iVar19 + iVar19;
      iVar24 = local_50 + iVar18 + iVar18;
      uVar2 = *(ushort *)
               ((iVar5 * 2 & iVar24 >> 0x13 | (iVar20 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
      uVar3 = puVar26[2];
      puVar26[2] = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                     iVar10 + ((uVar2 & 0x7c0) >> 6) * 0x20) + iVar9
                                     ) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                    iVar10 + (uint)(uVar2 >> 0xb) * 0x20) + iVar8)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10 + (uVar2 & 0x1f) * 0x20
                                                    ) + iVar11);
      iVar20 = iVar20 + iVar19;
      iVar24 = iVar24 + iVar18;
      uVar2 = *(ushort *)
               ((iVar5 * 2 & iVar24 >> 0x13 | (iVar20 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
      uVar3 = puVar26[3];
      puVar26[3] = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                     iVar10 + ((uVar2 & 0x7c0) >> 6) * 0x20) + iVar9
                                     ) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                    iVar10 + (uint)(uVar2 >> 0xb) * 0x20) + iVar8)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10 + (uVar2 & 0x1f) * 0x20
                                                    ) + iVar11);
      iVar20 = iVar20 + iVar19;
      iVar24 = iVar24 + iVar18;
      uVar2 = *(ushort *)
               ((iVar5 * 2 & iVar24 >> 0x13 | (iVar20 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
      uVar3 = puVar26[4];
      puVar26[4] = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                     iVar10 + ((uVar2 & 0x7c0) >> 6) * 0x20) + iVar9
                                     ) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                    iVar10 + (uint)(uVar2 >> 0xb) * 0x20) + iVar8)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10 + (uVar2 & 0x1f) * 0x20
                                                    ) + iVar11);
      iVar20 = iVar20 + iVar19;
      iVar24 = iVar24 + iVar18;
      uVar2 = *(ushort *)
               ((iVar5 * 2 & iVar24 >> 0x13 | (iVar20 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
      uVar3 = puVar26[5];
      puVar26[5] = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                     iVar10 + ((uVar2 & 0x7c0) >> 6) * 0x20) + iVar9
                                     ) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                    iVar10 + (uint)(uVar2 >> 0xb) * 0x20) + iVar8)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10 + (uVar2 & 0x1f) * 0x20
                                                    ) + iVar11);
      iVar24 = iVar24 + iVar18;
      iVar20 = iVar20 + iVar19;
      uVar2 = *(ushort *)
               ((iVar5 * 2 & iVar24 >> 0x13 | (iVar20 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
      uVar3 = puVar26[6];
      puVar26[6] = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                     iVar10 + ((uVar2 & 0x7c0) >> 6) * 0x20) + iVar9
                                     ) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                    iVar10 + (uint)(uVar2 >> 0xb) * 0x20) + iVar8)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10 + (uVar2 & 0x1f) * 0x20
                                                    ) + iVar11);
      uVar2 = puVar26[7];
      uVar3 = *(ushort *)
               ((iVar18 + iVar24 >> 0x13 & iVar5 * 2 |
                (iVar19 + iVar20 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
      puVar26[7] = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                     iVar10 + (uint)(uVar3 >> 0xb) * 0x20) + iVar8)
                    << 5 | (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                            iVar10 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                                            + iVar9)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar11);
      puVar26 = puVar26 + 8;
      local_50 = iVar16;
      param_2 = iVar17;
    }
    uVar22 = uVar22 & 7;
    if (uVar22 != 0) {
      iVar25 = (int)(iVar25 + (iVar14 >> 3) * uVar22) >> 9;
      iVar15 = (((int)((iVar12 >> 3) * uVar22 + iVar15) / iVar25) * 0x40000 - local_50) /
               (int)uVar22;
      iVar23 = (((int)((iVar13 >> 3) * uVar22 + iVar23) / iVar25) * 0x40000 - param_2) / (int)uVar22
      ;
      switch(uVar22) {
      case 1:
        break;
      case 7:
        uVar2 = *puVar26;
        uVar3 = *(ushort *)
                 ((local_50 >> 0x13 & iVar5 * 2 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
                 iVar4);
        *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                     iVar10 + (uint)(uVar3 >> 0xb) * 0x20) + iVar8)
                    << 5 | (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                            iVar10 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar9)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar11);
        local_50 = iVar15 + local_50;
        param_2 = iVar23 + param_2;
        puVar26 = puVar26 + 1;
      case 6:
        uVar2 = *puVar26;
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & local_50 >> 0x13 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
                 iVar4);
        *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                     iVar10 + (uint)(uVar3 >> 0xb) * 0x20) + iVar8)
                    << 5 | (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                            iVar10 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar9)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar11);
        param_2 = param_2 + iVar23;
        local_50 = local_50 + iVar15;
        puVar26 = puVar26 + 1;
      case 5:
        uVar2 = *puVar26;
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & local_50 >> 0x13 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
                 iVar4);
        *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                     iVar10 + (uint)(uVar3 >> 0xb) * 0x20) + iVar8)
                    << 5 | (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                            iVar10 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar9)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar11);
        param_2 = param_2 + iVar23;
        local_50 = local_50 + iVar15;
        puVar26 = puVar26 + 1;
      case 4:
        uVar2 = *puVar26;
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & local_50 >> 0x13 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
                 iVar4);
        *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                     iVar10 + (uint)(uVar3 >> 0xb) * 0x20) + iVar8)
                    << 5 | (ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                            iVar10 + (uVar3 >> 6 & 0x1f) * 0x20) +
                                            iVar9)) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar11);
        param_2 = param_2 + iVar23;
        local_50 = local_50 + iVar15;
        puVar26 = puVar26 + 1;
      case 3:
        uVar2 = *puVar26;
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & local_50 >> 0x13 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
                 iVar4);
        *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                     iVar10 + ((uVar3 & 0x7c0) >> 6) * 0x20) + iVar9
                                     ) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                    iVar10 + (uint)(uVar3 >> 0xb) * 0x20) + iVar8)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar11);
        param_2 = param_2 + iVar23;
        local_50 = local_50 + iVar15;
        puVar26 = puVar26 + 1;
      case 2:
        uVar2 = *puVar26;
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & local_50 >> 0x13 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
                 iVar4);
        *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uVar2 >> 6 & 0x1f) +
                                                     iVar10 + ((uVar3 & 0x7c0) >> 6) * 0x20) + iVar9
                                     ) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) +
                                                    iVar10 + (uint)(uVar3 >> 0xb) * 0x20) + iVar8)
                   << 5) << 6 |
                   (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10 + (uVar3 & 0x1f) * 0x20
                                                    ) + iVar11);
        param_2 = param_2 + iVar23;
        local_50 = local_50 + iVar15;
        puVar26 = puVar26 + 1;
        break;
      default:
        goto switchD_006156b5_default;
      }
      uVar2 = *(ushort *)
               ((iVar5 * 2 & local_50 >> 0x13 | (param_2 >> 0x14 & uVar6) << (bVar21 & 0x1f)) +
               iVar4);
      uVar3 = *puVar26;
      *puVar26 = ((ushort)*(byte *)((uint)*(byte *)((uVar3 >> 6 & 0x1f) +
                                                   iVar10 + ((uVar2 & 0x7c0) >> 6) * 0x20) + iVar9)
                 | (ushort)*(byte *)((uint)*(byte *)((uint)(uVar3 >> 0xb) +
                                                    iVar10 + (uint)(uVar2 >> 0xb) * 0x20) + iVar8)
                   << 5) << 6 |
                 (ushort)*(byte *)((uint)*(byte *)((uVar3 & 0x1f) + iVar10 + (uVar2 & 0x1f) * 0x20)
                                  + iVar11);
    }
  }
switchD_006156b5_default:
  return;
}


