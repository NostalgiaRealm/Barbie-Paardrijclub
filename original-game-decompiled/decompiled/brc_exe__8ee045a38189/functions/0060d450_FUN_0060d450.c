
/* ==== FUN_0060d450 @ 0060d450 ==== 
 * signature: undefined __thiscall FUN_0060d450(void * this, int param_1, int param_2)
 * body: 0060d450-0060e004
 */

void __thiscall FUN_0060d450(void *this,int param_1,int param_2)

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
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  ushort *puVar24;
  longlong lVar25;
  longlong lVar26;
  
  iVar4 = *(int *)((int)this + 0xc);
  iVar5 = *(int *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x14);
  uVar7 = *(undefined4 *)((int)this + 0x18);
  lVar25 = __ftol();
  lVar26 = __ftol();
  uVar19 = (int)lVar26 - (int)lVar25;
  if (uVar19 != 0) {
    iVar21 = *(int *)(param_1 + 0x1c);
    iVar8 = *(int *)((int)this + 0x1c);
    puVar1 = (ushort *)(*(int *)this + (int)lVar25 * 2);
    iVar20 = *(int *)(param_1 + 0x18);
    iVar23 = *(int *)(param_1 + 0x20);
    iVar9 = ((*(int *)(param_2 + 0x18) - iVar20) / (int)uVar19) * 8;
    iVar10 = ((*(int *)(param_2 + 0x1c) - iVar21) / (int)uVar19) * 8;
    iVar17 = ((*(int *)(param_2 + 0x20) - iVar23) / (int)uVar19) * 8;
    bVar16 = (byte)uVar7;
    puVar24 = puVar1;
    iVar15 = iVar20 / (iVar23 >> 9) << 0x12;
    iVar18 = iVar21 / (iVar23 >> 9) << 0x12;
    while( true ) {
      if (puVar24 == puVar1 + (uVar19 & 0xfffffff8)) break;
      iVar20 = iVar20 + iVar9;
      iVar23 = iVar23 + iVar17;
      iVar21 = iVar21 + iVar10;
      iVar11 = (iVar20 / (iVar23 >> 9)) * 0x40000;
      iVar12 = (iVar21 / (iVar23 >> 9)) * 0x40000;
      iVar13 = iVar11 - iVar15 >> 3;
      iVar14 = iVar12 - iVar18 >> 3;
      uVar2 = *(ushort *)
               ((iVar15 >> 0x13 & iVar5 * 2 | (iVar18 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      uVar3 = *puVar24;
      *puVar24 = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                 (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uint)(uVar2 >> 0xb) * 0x20) << 5)
                 << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
      uVar2 = *(ushort *)
               ((iVar15 + iVar13 >> 0x13 & iVar5 * 2 |
                (iVar18 + iVar14 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      uVar3 = puVar24[1];
      puVar24[1] = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uint)(uVar2 >> 0xb) * 0x20) <<
                   5) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
      iVar22 = iVar15 + iVar13 + iVar13;
      iVar15 = iVar18 + iVar14 + iVar14;
      uVar2 = *(ushort *)
               ((iVar22 >> 0x13 & iVar5 * 2 | (iVar15 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      uVar3 = puVar24[2];
      puVar24[2] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uint)(uVar2 >> 0xb) * 0x20) <<
                    5 | (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar2 >> 6 & 0x1f) * 0x20))
                   << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
      iVar22 = iVar22 + iVar13;
      iVar15 = iVar15 + iVar14;
      uVar2 = *(ushort *)
               ((iVar22 >> 0x13 & iVar5 * 2 | (iVar15 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      uVar3 = puVar24[3];
      iVar22 = iVar22 + iVar13;
      puVar24[3] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uint)(uVar2 >> 0xb) * 0x20) <<
                    5 | (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar2 >> 6 & 0x1f) * 0x20))
                   << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
      iVar15 = iVar15 + iVar14;
      uVar2 = *(ushort *)
               ((iVar22 >> 0x13 & iVar5 * 2 | (iVar15 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      uVar3 = puVar24[4];
      puVar24[4] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uint)(uVar2 >> 0xb) * 0x20) <<
                    5 | (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar2 >> 6 & 0x1f) * 0x20))
                   << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
      iVar22 = iVar22 + iVar13;
      iVar15 = iVar15 + iVar14;
      uVar2 = *(ushort *)
               ((iVar22 >> 0x13 & iVar5 * 2 | (iVar15 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      uVar3 = puVar24[5];
      puVar24[5] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uint)(uVar2 >> 0xb) * 0x20) <<
                    5 | (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar2 >> 6 & 0x1f) * 0x20))
                   << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
      iVar22 = iVar22 + iVar13;
      iVar15 = iVar15 + iVar14;
      uVar2 = *(ushort *)
               ((iVar22 >> 0x13 & iVar5 * 2 | (iVar15 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      uVar3 = puVar24[6];
      puVar24[6] = ((ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uint)(uVar2 >> 0xb) * 0x20) <<
                    5 | (ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + (uVar2 >> 6 & 0x1f) * 0x20))
                   << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
      uVar2 = puVar24[7];
      uVar3 = *(ushort *)
               ((iVar13 + iVar22 >> 0x13 & iVar5 * 2 |
                (iVar14 + iVar15 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4);
      puVar24[7] = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8 + (uint)(uVar3 >> 0xb) * 0x20) <<
                    5 | (ushort)*(byte *)((uVar2 >> 6 & 0x1f) +
                                         iVar8 + ((uVar3 & 0x7c0) >> 6) * 0x20)) << 6 |
                   (ushort)*(byte *)((uVar2 & 0x1f) + iVar8 + (uVar3 & 0x1f) * 0x20);
      puVar24 = puVar24 + 8;
      iVar15 = iVar11;
      iVar18 = iVar12;
    }
    uVar19 = uVar19 & 7;
    if (uVar19 != 0) {
      iVar23 = (int)(iVar23 + (iVar17 >> 3) * uVar19) >> 9;
      iVar20 = (((int)((iVar9 >> 3) * uVar19 + iVar20) / iVar23) * 0x40000 - iVar15) / (int)uVar19;
      iVar21 = (((int)((iVar10 >> 3) * uVar19 + iVar21) / iVar23) * 0x40000 - iVar18) / (int)uVar19;
      switch(uVar19) {
      case 7:
        uVar2 = *puVar24;
        uVar3 = *(ushort *)
                 ((iVar15 >> 0x13 & iVar5 * 2 | (iVar18 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        *puVar24 = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar8 + (uint)(uVar3 >> 0xb) * 0x20) <<
                    5 | (ushort)*(byte *)((uVar2 >> 6 & 0x1f) +
                                         iVar8 + ((uVar3 & 0x7c0) >> 6) * 0x20)) << 6 |
                   (ushort)*(byte *)((uVar2 & 0x1f) + iVar8 + (uVar3 & 0x1f) * 0x20);
        iVar15 = iVar20 + iVar15;
        iVar18 = iVar21 + iVar18;
        puVar24 = puVar24 + 1;
      case 6:
        uVar2 = *(ushort *)
                 ((iVar15 >> 0x13 & iVar5 * 2 | (iVar18 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        uVar3 = *puVar24;
        *puVar24 = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uint)(uVar2 >> 0xb) * 0x20) <<
                   5) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
        iVar15 = iVar15 + iVar20;
        iVar18 = iVar18 + iVar21;
        puVar24 = puVar24 + 1;
      case 5:
        uVar2 = *(ushort *)
                 ((iVar15 >> 0x13 & iVar5 * 2 | (iVar18 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        uVar3 = *puVar24;
        *puVar24 = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uint)(uVar2 >> 0xb) * 0x20) <<
                   5) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
        iVar15 = iVar15 + iVar20;
        iVar18 = iVar18 + iVar21;
        puVar24 = puVar24 + 1;
      case 4:
        uVar2 = *(ushort *)
                 ((iVar15 >> 0x13 & iVar5 * 2 | (iVar18 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        uVar3 = *puVar24;
        *puVar24 = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uint)(uVar2 >> 0xb) * 0x20) <<
                   5) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
        iVar15 = iVar15 + iVar20;
        iVar18 = iVar18 + iVar21;
        puVar24 = puVar24 + 1;
      case 3:
        uVar2 = *(ushort *)
                 ((iVar15 >> 0x13 & iVar5 * 2 | (iVar18 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        uVar3 = *puVar24;
        *puVar24 = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uint)(uVar2 >> 0xb) * 0x20) <<
                   5) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
        iVar15 = iVar15 + iVar20;
        iVar18 = iVar18 + iVar21;
        puVar24 = puVar24 + 1;
      case 2:
        uVar2 = *(ushort *)
                 ((iVar15 >> 0x13 & iVar5 * 2 | (iVar18 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        uVar3 = *puVar24;
        *puVar24 = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uint)(uVar2 >> 0xb) * 0x20) <<
                   5) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
        iVar15 = iVar15 + iVar20;
        iVar18 = iVar18 + iVar21;
        puVar24 = puVar24 + 1;
      case 1:
        uVar2 = *(ushort *)
                 ((iVar15 >> 0x13 & iVar5 * 2 | (iVar18 >> 0x14 & uVar6) << (bVar16 & 0x1f)) + iVar4
                 );
        uVar3 = *puVar24;
        *puVar24 = ((ushort)*(byte *)((uVar3 >> 6 & 0x1f) + iVar8 + ((uVar2 & 0x7c0) >> 6) * 0x20) |
                   (ushort)*(byte *)((uint)(uVar3 >> 0xb) + iVar8 + (uint)(uVar2 >> 0xb) * 0x20) <<
                   5) << 6 | (ushort)*(byte *)((uVar3 & 0x1f) + iVar8 + (uVar2 & 0x1f) * 0x20);
      }
    }
  }
  return;
}


