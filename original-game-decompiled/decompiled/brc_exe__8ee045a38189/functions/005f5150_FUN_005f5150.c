
/* ==== FUN_005f5150 @ 005f5150 ==== 
 * signature: undefined __thiscall FUN_005f5150(void * this, int param_1, int param_2)
 * body: 005f5150-005f5a1c
 */

void __thiscall FUN_005f5150(void *this,int param_1,int param_2)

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
  byte bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ushort *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  
  iVar3 = *(int *)((int)this + 0x10);
  iVar4 = *(int *)((int)this + 0xc);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(undefined4 *)((int)this + 0x18);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar24 = (int)lVar27 - (int)lVar26;
  if (uVar24 == 0) {
    return;
  }
  iVar7 = *(int *)((int)this + 0x1c);
  iVar8 = *(int *)((int)this + 0x20);
  iVar9 = *(int *)((int)this + 0x24);
  puVar1 = (ushort *)(*(int *)this + (int)lVar26 * 2);
  iVar20 = *(int *)(param_1 + 0x1c);
  iVar18 = *(int *)(param_1 + 0x18);
  iVar16 = *(int *)(param_1 + 0x20);
  iVar10 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar24) * 8;
  iVar11 = ((*(int *)(param_2 + 0x1c) - iVar20) / (int)uVar24) * 8;
  iVar21 = ((*(int *)(param_2 + 0x20) - iVar16) / (int)uVar24) * 8;
  bVar15 = (byte)uVar6;
  puVar19 = puVar1;
  iVar22 = iVar18 / (iVar16 >> 9) << 0x12;
  iVar23 = iVar20 / (iVar16 >> 9) << 0x12;
  while( true ) {
    if (puVar19 == puVar1 + (uVar24 & 0xfffffff8)) break;
    iVar18 = iVar18 + iVar10;
    iVar16 = iVar16 + iVar21;
    iVar20 = iVar20 + iVar11;
    iVar12 = (iVar18 / (iVar16 >> 9)) * 0x40000;
    iVar13 = (iVar20 / (iVar16 >> 9)) * 0x40000;
    iVar17 = iVar13 - iVar23 >> 3;
    iVar14 = iVar12 - iVar22 >> 3;
    uVar2 = *(ushort *)
             ((iVar22 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
    *puVar19 = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) |
               (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5) << 6 |
               (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    uVar2 = *(ushort *)
             ((iVar22 + iVar14 >> 0x13 & iVar3 * 2 |
              (iVar23 + iVar17 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
    iVar22 = iVar22 + iVar14 + iVar14;
    puVar19[1] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) |
                 (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5) << 6 |
                 (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    iVar25 = iVar23 + iVar17 + iVar17;
    iVar23 = iVar22 + iVar14;
    uVar2 = *(ushort *)
             ((iVar22 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
    puVar19[2] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) |
                 (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5) << 6 |
                 (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    iVar25 = iVar25 + iVar17;
    uVar2 = *(ushort *)
             ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
    iVar23 = iVar23 + iVar14;
    puVar19[3] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) |
                 (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5) << 6 |
                 (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    iVar25 = iVar25 + iVar17;
    iVar22 = iVar23 + iVar14;
    uVar2 = *(ushort *)
             ((iVar23 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
    puVar19[4] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) |
                 (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5) << 6 |
                 (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    iVar25 = iVar25 + iVar17;
    uVar2 = *(ushort *)
             ((iVar22 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
    puVar19[5] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) |
                 (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5) << 6 |
                 (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    iVar22 = iVar22 + iVar14;
    iVar25 = iVar25 + iVar17;
    uVar2 = *(ushort *)
             ((iVar22 >> 0x13 & iVar3 * 2 | (iVar25 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
    puVar19[6] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) |
                 (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5) << 6 |
                 (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    uVar2 = *(ushort *)
             ((iVar14 + iVar22 >> 0x13 & iVar3 * 2 |
              (iVar17 + iVar25 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
    puVar19[7] = ((ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8) |
                 (ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5) << 6 |
                 (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    puVar19 = puVar19 + 8;
    iVar22 = iVar12;
    iVar23 = iVar13;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar16 = (int)(iVar16 + (iVar21 >> 3) * uVar24) >> 9;
  iVar18 = (((int)((iVar10 >> 3) * uVar24 + iVar18) / iVar16) * 0x40000 - iVar22) / (int)uVar24;
  iVar20 = (((int)((iVar11 >> 3) * uVar24 + iVar20) / iVar16) * 0x40000 - iVar23) / (int)uVar24;
  switch(uVar24) {
  case 1:
    goto LAB_005f59b4;
  case 2:
    goto LAB_005f5936;
  case 3:
    goto LAB_005f58b8;
  case 4:
    goto LAB_005f583a;
  case 5:
    goto LAB_005f57bc;
  case 6:
    break;
  case 7:
    uVar2 = *(ushort *)
             ((iVar22 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
    *puVar19 = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5 |
               (ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8)) << 6 |
               (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
    iVar23 = iVar23 + iVar20;
    puVar19 = puVar19 + 1;
    iVar22 = iVar18 + iVar22;
    break;
  default:
    goto switchD_005f56b8_default;
  }
  uVar2 = *(ushort *)
           ((iVar22 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
  *puVar19 = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5 |
             (ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8)) << 6 |
             (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
  iVar22 = iVar22 + iVar18;
  iVar23 = iVar23 + iVar20;
  puVar19 = puVar19 + 1;
LAB_005f57bc:
  uVar2 = *(ushort *)
           ((iVar22 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
  *puVar19 = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5 |
             (ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8)) << 6 |
             (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
  iVar22 = iVar22 + iVar18;
  iVar23 = iVar23 + iVar20;
  puVar19 = puVar19 + 1;
LAB_005f583a:
  uVar2 = *(ushort *)
           ((iVar22 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
  *puVar19 = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5 |
             (ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8)) << 6 |
             (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
  iVar22 = iVar22 + iVar18;
  iVar23 = iVar23 + iVar20;
  puVar19 = puVar19 + 1;
LAB_005f58b8:
  uVar2 = *(ushort *)
           ((iVar22 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
  *puVar19 = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5 |
             (ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8)) << 6 |
             (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
  iVar22 = iVar22 + iVar18;
  iVar23 = iVar23 + iVar20;
  puVar19 = puVar19 + 1;
LAB_005f5936:
  uVar2 = *(ushort *)
           ((iVar22 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
  *puVar19 = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5 |
             (ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8)) << 6 |
             (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
  iVar22 = iVar22 + iVar18;
  iVar23 = iVar23 + iVar20;
  puVar19 = puVar19 + 1;
LAB_005f59b4:
  uVar2 = *(ushort *)
           ((iVar22 >> 0x13 & iVar3 * 2 | (iVar23 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar4);
  *puVar19 = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar7) << 5 |
             (ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + iVar8)) << 6 |
             (ushort)*(byte *)((uVar2 & 0x1f) + iVar9);
switchD_005f56b8_default:
  return;
}


