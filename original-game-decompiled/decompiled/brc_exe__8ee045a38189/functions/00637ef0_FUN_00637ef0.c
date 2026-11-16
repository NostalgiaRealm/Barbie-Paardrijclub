
/* ==== FUN_00637ef0 @ 00637ef0 ==== 
 * signature: undefined __thiscall FUN_00637ef0(void * this, int param_1, int param_2)
 * body: 00637ef0-00638b9b
 */

void __thiscall FUN_00637ef0(void *this,int param_1,int param_2)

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
  byte bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  
  iVar5 = *(int *)((int)this + 0x14);
  iVar6 = *(int *)((int)this + 0x10);
  uVar7 = *(uint *)((int)this + 0x18);
  uVar8 = *(undefined4 *)((int)this + 0x1c);
  lVar25 = __ftol();
  lVar26 = __ftol();
  uVar23 = (int)lVar26 - (int)lVar25;
  if (uVar23 != 0) {
    uVar2 = *(ushort *)((int)this + 0xc);
    iVar9 = *(int *)((int)this + 0x20);
    puVar20 = (ushort *)(*(int *)this + (int)lVar25 * 2);
    iVar19 = *(int *)(param_1 + 0x1c);
    iVar18 = *(int *)(param_1 + 0x18);
    iVar16 = *(int *)(param_1 + 0x20);
    iVar10 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar23) * 8;
    iVar11 = ((*(int *)(param_2 + 0x1c) - iVar19) / (int)uVar23) * 8;
    puVar1 = puVar20 + (uVar23 & 0xfffffff8);
    iVar21 = ((*(int *)(param_2 + 0x20) - iVar16) / (int)uVar23) * 8;
    bVar15 = (byte)uVar8;
    param_2 = iVar18 / (iVar16 >> 9) << 0x12;
    iVar24 = iVar19 / (iVar16 >> 9) << 0x12;
    while( true ) {
      if (puVar20 == puVar1) break;
      iVar18 = iVar18 + iVar10;
      iVar16 = iVar16 + iVar21;
      iVar19 = iVar19 + iVar11;
      iVar12 = (iVar18 / (iVar16 >> 9)) * 0x40000;
      iVar13 = (iVar19 / (iVar16 >> 9)) * 0x40000;
      iVar17 = iVar13 - iVar24 >> 3;
      iVar14 = iVar12 - param_2 >> 3;
      uVar3 = *(ushort *)
               ((iVar5 * 2 & param_2 >> 0x13 | (iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) + iVar6)
      ;
      if (uVar3 != uVar2) {
        uVar4 = *puVar20;
        *puVar20 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20) <<
                   5) << 6 | (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
      }
      uVar3 = *(ushort *)
               ((iVar5 * 2 & param_2 + iVar14 >> 0x13 |
                (iVar24 + iVar17 >> 0x14 & uVar7) << (bVar15 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar20[1];
        puVar20[1] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                      << 5 | (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                              iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                     (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
      }
      iVar22 = param_2 + iVar14 + iVar14;
      iVar24 = iVar24 + iVar17 + iVar17;
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar22 >> 0x13 | (iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar20[2];
        puVar20[2] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                      << 5 | (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                              iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                     (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
      }
      iVar22 = iVar22 + iVar14;
      iVar24 = iVar24 + iVar17;
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar22 >> 0x13 | (iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar20[3];
        puVar20[3] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                      << 5 | (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                              iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                     (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
      }
      iVar22 = iVar22 + iVar14;
      iVar24 = iVar24 + iVar17;
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar22 >> 0x13 | (iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar20[4];
        puVar20[4] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                      << 5 | (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                              iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                     (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
      }
      iVar22 = iVar22 + iVar14;
      iVar24 = iVar24 + iVar17;
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar22 >> 0x13 | (iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar20[5];
        puVar20[5] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                      << 5 | (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                              iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                     (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
      }
      iVar22 = iVar22 + iVar14;
      iVar24 = iVar24 + iVar17;
      uVar3 = *(ushort *)
               ((iVar5 * 2 & iVar22 >> 0x13 | (iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar20[6];
        puVar20[6] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                      << 5 | (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                              iVar9 + (uVar3 >> 6 & 0x1f) * 0x20)) << 6 |
                     (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
      }
      uVar3 = *(ushort *)
               ((iVar14 + iVar22 >> 0x13 & iVar5 * 2 |
                (iVar17 + iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) + iVar6);
      if (uVar3 != uVar2) {
        uVar4 = puVar20[7];
        puVar20[7] = ((ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                      << 5 | (ushort)*(byte *)((uVar4 >> 6 & 0x1f) +
                                              iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20)) << 6 |
                     (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
      }
      puVar20 = puVar20 + 8;
      param_2 = iVar12;
      iVar24 = iVar13;
    }
    uVar23 = uVar23 & 7;
    if (uVar23 != 0) {
      iVar16 = (int)(iVar16 + (iVar21 >> 3) * uVar23) >> 9;
      iVar18 = (((int)((iVar10 >> 3) * uVar23 + iVar18) / iVar16) * 0x40000 - param_2) / (int)uVar23
      ;
      iVar19 = (((int)((iVar11 >> 3) * uVar23 + iVar19) / iVar16) * 0x40000 - iVar24) / (int)uVar23;
      switch(uVar23) {
      case 7:
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & param_2 >> 0x13 | (iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) +
                 iVar6);
        if (uVar3 != uVar2) {
          uVar4 = *puVar20;
          *puVar20 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                     | (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                       << 5) << 6 |
                     (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
        }
        param_2 = iVar18 + param_2;
        iVar24 = iVar24 + iVar19;
        puVar20 = puVar20 + 1;
      case 6:
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & param_2 >> 0x13 | (iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) +
                 iVar6);
        if (uVar3 != uVar2) {
          uVar4 = *puVar20;
          *puVar20 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                     | (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                       << 5) << 6 |
                     (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
        }
        param_2 = param_2 + iVar18;
        iVar24 = iVar24 + iVar19;
        puVar20 = puVar20 + 1;
      case 5:
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & param_2 >> 0x13 | (iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) +
                 iVar6);
        if (uVar3 != uVar2) {
          uVar4 = *puVar20;
          *puVar20 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                     | (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                       << 5) << 6 |
                     (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
        }
        param_2 = param_2 + iVar18;
        iVar24 = iVar24 + iVar19;
        puVar20 = puVar20 + 1;
      case 4:
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & param_2 >> 0x13 | (iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) +
                 iVar6);
        if (uVar3 != uVar2) {
          uVar4 = *puVar20;
          *puVar20 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                     | (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                       << 5) << 6 |
                     (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
        }
        param_2 = param_2 + iVar18;
        iVar24 = iVar24 + iVar19;
        puVar20 = puVar20 + 1;
      case 3:
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & param_2 >> 0x13 | (iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) +
                 iVar6);
        if (uVar3 != uVar2) {
          uVar4 = *puVar20;
          *puVar20 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                     | (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                       << 5) << 6 |
                     (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
        }
        param_2 = param_2 + iVar18;
        iVar24 = iVar24 + iVar19;
        puVar20 = puVar20 + 1;
      case 2:
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & param_2 >> 0x13 | (iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) +
                 iVar6);
        if (uVar3 != uVar2) {
          uVar4 = *puVar20;
          *puVar20 = ((ushort)*(byte *)((uVar4 >> 6 & 0x1f) + iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                     | (ushort)*(byte *)((uint)(uVar4 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                       << 5) << 6 |
                     (ushort)*(byte *)((uVar4 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
        }
        param_2 = param_2 + iVar18;
        iVar24 = iVar24 + iVar19;
        puVar20 = puVar20 + 1;
      case 1:
        uVar3 = *(ushort *)
                 ((iVar5 * 2 & param_2 >> 0x13 | (iVar24 >> 0x14 & uVar7) << (bVar15 & 0x1f)) +
                 iVar6);
        if (uVar3 != uVar2) {
          uVar2 = *puVar20;
          *puVar20 = ((ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar9 + ((uVar3 & 0x7c0) >> 6) * 0x20)
                     | (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar9 + (uint)(uVar3 >> 0xb) * 0x20)
                       << 5) << 6 |
                     (ushort)*(byte *)((uVar2 & 0x1f) + iVar9 + (uVar3 & 0x1f) * 0x20);
        }
      }
    }
  }
  return;
}


