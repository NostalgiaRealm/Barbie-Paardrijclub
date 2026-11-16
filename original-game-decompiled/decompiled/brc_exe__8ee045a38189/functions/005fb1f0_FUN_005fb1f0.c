
/* ==== FUN_005fb1f0 @ 005fb1f0 ==== 
 * signature: undefined __thiscall FUN_005fb1f0(void * this, int param_1, int param_2)
 * body: 005fb1f0-005fbc9c
 */

void __thiscall FUN_005fb1f0(void *this,int param_1,int param_2)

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
  ushort *puVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  longlong lVar28;
  longlong lVar29;
  
  iVar3 = *(int *)((int)this + 0x10);
  iVar4 = *(int *)((int)this + 0xc);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar28 = __ftol();
  lVar29 = __ftol();
  uVar26 = (int)lVar29 - (int)lVar28;
  if (uVar26 != 0) {
    iVar7 = *(int *)((int)this + 0x1c);
    iVar8 = *(int *)((int)this + 0x20);
    iVar9 = *(int *)((int)this + 0x28);
    iVar10 = *(int *)((int)this + 0x24);
    iVar11 = *(int *)((int)this + 0x2c);
    iVar12 = *(int *)((int)this + 0x30);
    iVar23 = *(int *)(param_1 + 0x1c);
    puVar1 = (ushort *)(*(int *)this + (int)lVar28 * 2);
    iVar21 = *(int *)(param_1 + 0x18);
    iVar20 = *(int *)(param_1 + 0x20);
    iVar13 = ((*(int *)(param_2 + 0x18) - iVar21) / (int)uVar26) * 8;
    iVar14 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar26) * 8;
    iVar24 = ((*(int *)(param_2 + 0x20) - iVar20) / (int)uVar26) * 8;
    bVar19 = (byte)uVar6;
    puVar22 = puVar1;
    iVar25 = iVar21 / (iVar20 >> 9) << 0x12;
    param_1 = iVar23 / (iVar20 >> 9) << 0x12;
    while( true ) {
      if (puVar22 == puVar1 + (uVar26 & 0xfffffff8)) break;
      iVar21 = iVar21 + iVar13;
      iVar20 = iVar20 + iVar24;
      iVar23 = iVar23 + iVar14;
      iVar15 = (iVar21 / (iVar20 >> 9)) * 0x40000;
      iVar16 = (iVar23 / (iVar20 >> 9)) * 0x40000;
      iVar17 = iVar15 - iVar25 >> 3;
      iVar18 = iVar16 - param_1 >> 3;
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (param_1 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4)
      ;
      *puVar22 = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                 (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) << 6
                 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
      uVar2 = *(ushort *)
               ((iVar25 + iVar17 >> 0x13 & iVar3 * 2 |
                (param_1 + iVar18 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
      iVar27 = param_1 + iVar18 + iVar18;
      iVar25 = iVar25 + iVar17 + iVar17;
      puVar22[1] = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
      iVar27 = iVar27 + iVar18;
      puVar22[2] = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
      iVar25 = iVar25 + iVar17;
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
      iVar27 = iVar27 + iVar18;
      iVar25 = iVar25 + iVar17;
      puVar22[3] = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
      iVar27 = iVar27 + iVar18;
      iVar25 = iVar25 + iVar17;
      puVar22[4] = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
      iVar27 = iVar27 + iVar18;
      iVar25 = iVar25 + iVar17;
      puVar22[5] = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
      puVar22[6] = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
      uVar2 = *(ushort *)
               ((iVar17 + iVar25 >> 0x13 & iVar3 * 2 |
                (iVar18 + iVar27 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4);
      puVar22[7] = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
      puVar22 = puVar22 + 8;
      iVar25 = iVar15;
      param_1 = iVar16;
    }
    uVar26 = uVar26 & 7;
    if (uVar26 != 0) {
      iVar20 = (int)(iVar20 + (iVar24 >> 3) * uVar26) >> 9;
      iVar21 = (((int)((iVar13 >> 3) * uVar26 + iVar21) / iVar20) * 0x40000 - iVar25) / (int)uVar26;
      iVar23 = (((int)((iVar14 >> 3) * uVar26 + iVar23) / iVar20) * 0x40000 - param_1) / (int)uVar26
      ;
      switch(uVar26) {
      case 1:
        break;
      case 7:
        uVar2 = *(ushort *)
                 ((iVar25 >> 0x13 & iVar3 * 2 | (param_1 >> 0x14 & uVar5) << (bVar19 & 0x1f)) +
                 iVar4);
        *puVar22 = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
        param_1 = iVar23 + param_1;
        puVar22 = puVar22 + 1;
        iVar25 = iVar21 + iVar25;
      case 6:
        uVar2 = *(ushort *)
                 ((iVar25 >> 0x13 & iVar3 * 2 | (param_1 >> 0x14 & uVar5) << (bVar19 & 0x1f)) +
                 iVar4);
        *puVar22 = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
        iVar25 = iVar25 + iVar21;
        param_1 = param_1 + iVar23;
        puVar22 = puVar22 + 1;
      case 5:
        uVar2 = *(ushort *)
                 ((iVar25 >> 0x13 & iVar3 * 2 | (param_1 >> 0x14 & uVar5) << (bVar19 & 0x1f)) +
                 iVar4);
        *puVar22 = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
        iVar25 = iVar25 + iVar21;
        param_1 = param_1 + iVar23;
        puVar22 = puVar22 + 1;
      case 4:
        uVar2 = *(ushort *)
                 ((iVar25 >> 0x13 & iVar3 * 2 | (param_1 >> 0x14 & uVar5) << (bVar19 & 0x1f)) +
                 iVar4);
        *puVar22 = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
        iVar25 = iVar25 + iVar21;
        param_1 = param_1 + iVar23;
        puVar22 = puVar22 + 1;
      case 3:
        uVar2 = *(ushort *)
                 ((iVar25 >> 0x13 & iVar3 * 2 | (param_1 >> 0x14 & uVar5) << (bVar19 & 0x1f)) +
                 iVar4);
        *puVar22 = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
        iVar25 = iVar25 + iVar21;
        param_1 = param_1 + iVar23;
        puVar22 = puVar22 + 1;
      case 2:
        uVar2 = *(ushort *)
                 ((iVar25 >> 0x13 & iVar3 * 2 | (param_1 >> 0x14 & uVar5) << (bVar19 & 0x1f)) +
                 iVar4);
        iVar25 = iVar25 + iVar21;
        *puVar22 = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                   (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) <<
                   6 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
        param_1 = param_1 + iVar23;
        puVar22 = puVar22 + 1;
        break;
      default:
        goto switchD_005fb868_default;
      }
      uVar2 = *(ushort *)
               ((iVar25 >> 0x13 & iVar3 * 2 | (param_1 >> 0x14 & uVar5) << (bVar19 & 0x1f)) + iVar4)
      ;
      *puVar22 = ((ushort)*(byte *)((uint)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) + iVar11) |
                 (ushort)*(byte *)((uint)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) + iVar9) << 5) << 6
                 | (ushort)*(byte *)((uint)*(byte *)((uVar2 & 0x1f) + iVar10) + iVar12);
    }
  }
switchD_005fb868_default:
  return;
}


