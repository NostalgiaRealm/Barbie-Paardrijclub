
/* ==== FUN_00629ee0 @ 00629ee0 ==== 
 * signature: undefined __thiscall FUN_00629ee0(void * this, int param_1, int param_2)
 * body: 00629ee0-0062a5de
 */

void __thiscall FUN_00629ee0(void *this,int param_1,int param_2)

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
  byte bVar13;
  int iVar14;
  int iVar15;
  ushort *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  
  iVar4 = *(int *)((int)this + 0x10);
  iVar5 = *(int *)((int)this + 0x14);
  uVar6 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar23 = __ftol();
  lVar24 = __ftol();
  uVar21 = (int)lVar24 - (int)lVar23;
  if (uVar21 == 0) {
    return;
  }
  uVar2 = *(ushort *)((int)this + 0xc);
  iVar17 = *(int *)(param_1 + 0x18);
  puVar16 = (ushort *)(*(int *)this + (int)lVar23 * 2);
  iVar18 = *(int *)(param_1 + 0x1c);
  iVar14 = *(int *)(param_1 + 0x20);
  iVar8 = ((*(int *)(param_2 + 0x18) - iVar17) / (int)uVar21) * 8;
  iVar9 = ((*(int *)(param_2 + 0x1c) - iVar18) / (int)uVar21) * 8;
  puVar1 = puVar16 + (uVar21 & 0xfffffff8);
  iVar19 = ((*(int *)(param_2 + 0x20) - iVar14) / (int)uVar21) * 8;
  bVar13 = (byte)uVar7;
  iVar20 = iVar17 / (iVar14 >> 9) << 0x12;
  iVar22 = iVar18 / (iVar14 >> 9) << 0x12;
  while( true ) {
    if (puVar16 == puVar1) break;
    iVar17 = iVar17 + iVar8;
    iVar18 = iVar18 + iVar9;
    iVar14 = iVar14 + iVar19;
    iVar10 = (iVar17 / (iVar14 >> 9)) * 0x40000;
    iVar11 = (iVar18 / (iVar14 >> 9)) * 0x40000;
    iVar12 = iVar10 - iVar20 >> 3;
    iVar15 = iVar11 - iVar22 >> 3;
    uVar3 = *(ushort *)
             ((iVar20 >> 0x13 & iVar5 * 2 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      *puVar16 = (ushort)((int)((*puVar16 & 0xfffff7de) + (uVar3 & 0xf7de)) >> 1);
    }
    uVar3 = *(ushort *)
             ((iVar20 + iVar12 >> 0x13 & iVar5 * 2 |
              (iVar22 + iVar15 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar16[1] = (ushort)((int)((uVar3 & 0xf7de) + (puVar16[1] & 0xfffff7de)) >> 1);
    }
    iVar20 = iVar20 + iVar12 + iVar12;
    iVar22 = iVar22 + iVar15 + iVar15;
    uVar3 = *(ushort *)
             ((iVar20 >> 0x13 & iVar5 * 2 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar16[2] = (ushort)((int)((uVar3 & 0xf7de) + (puVar16[2] & 0xfffff7de)) >> 1);
    }
    iVar20 = iVar20 + iVar12;
    iVar22 = iVar22 + iVar15;
    uVar3 = *(ushort *)
             ((iVar20 >> 0x13 & iVar5 * 2 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar16[3] = (ushort)((int)((uVar3 & 0xf7de) + (puVar16[3] & 0xfffff7de)) >> 1);
    }
    iVar20 = iVar20 + iVar12;
    iVar22 = iVar22 + iVar15;
    uVar3 = *(ushort *)
             ((iVar20 >> 0x13 & iVar5 * 2 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar16[4] = (ushort)((int)((uVar3 & 0xf7de) + (puVar16[4] & 0xfffff7de)) >> 1);
    }
    iVar20 = iVar20 + iVar12;
    iVar22 = iVar22 + iVar15;
    uVar3 = *(ushort *)
             ((iVar20 >> 0x13 & iVar5 * 2 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar16[5] = (ushort)((int)((uVar3 & 0xf7de) + (puVar16[5] & 0xfffff7de)) >> 1);
    }
    iVar20 = iVar20 + iVar12;
    iVar22 = iVar22 + iVar15;
    uVar3 = *(ushort *)
             ((iVar20 >> 0x13 & iVar5 * 2 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar16[6] = (ushort)((int)((uVar3 & 0xf7de) + (puVar16[6] & 0xfffff7de)) >> 1);
    }
    uVar3 = *(ushort *)
             ((iVar12 + iVar20 >> 0x13 & iVar5 * 2 |
              (iVar15 + iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
    if (uVar3 != uVar2) {
      puVar16[7] = (ushort)((int)((uVar3 & 0xf7de) + (puVar16[7] & 0xfffff7de)) >> 1);
    }
    puVar16 = puVar16 + 8;
    iVar20 = iVar10;
    iVar22 = iVar11;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar14 = (int)(iVar14 + (iVar19 >> 3) * uVar21) >> 9;
  iVar17 = (((int)((iVar8 >> 3) * uVar21 + iVar17) / iVar14) * 0x40000 - iVar20) / (int)uVar21;
  iVar18 = (((int)((iVar9 >> 3) * uVar21 + iVar18) / iVar14) * 0x40000 - iVar22) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_0062a58c;
  case 2:
    goto LAB_0062a52e;
  case 3:
    goto LAB_0062a4d0;
  case 4:
    goto LAB_0062a472;
  case 5:
    goto LAB_0062a414;
  case 6:
    break;
  case 7:
    uVar3 = *(ushort *)
             ((iVar20 >> 0x13 & iVar5 * 2 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
    if (uVar3 == uVar2) {
      iVar22 = iVar22 + iVar18;
      iVar20 = iVar17 + iVar20;
      puVar16 = puVar16 + 1;
    }
    else {
      iVar22 = iVar22 + iVar18;
      *puVar16 = (ushort)((int)((*puVar16 & 0xfffff7de) + (uVar3 & 0xf7de)) >> 1);
      iVar20 = iVar17 + iVar20;
      puVar16 = puVar16 + 1;
    }
    break;
  default:
    goto switchD_0062a33e_default;
  }
  uVar3 = *(ushort *)
           ((iVar20 >> 0x13 & iVar5 * 2 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar16 = (ushort)((int)((*puVar16 & 0xfffff7de) + (uVar3 & 0xf7de)) >> 1);
  }
  iVar20 = iVar20 + iVar17;
  iVar22 = iVar22 + iVar18;
  puVar16 = puVar16 + 1;
LAB_0062a414:
  uVar3 = *(ushort *)
           ((iVar20 >> 0x13 & iVar5 * 2 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar16 = (ushort)((int)((*puVar16 & 0xfffff7de) + (uVar3 & 0xf7de)) >> 1);
  }
  iVar20 = iVar20 + iVar17;
  iVar22 = iVar22 + iVar18;
  puVar16 = puVar16 + 1;
LAB_0062a472:
  uVar3 = *(ushort *)
           ((iVar20 >> 0x13 & iVar5 * 2 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar16 = (ushort)((int)((*puVar16 & 0xfffff7de) + (uVar3 & 0xf7de)) >> 1);
  }
  iVar20 = iVar20 + iVar17;
  iVar22 = iVar22 + iVar18;
  puVar16 = puVar16 + 1;
LAB_0062a4d0:
  uVar3 = *(ushort *)
           ((iVar20 >> 0x13 & iVar5 * 2 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar16 = (ushort)((int)((*puVar16 & 0xfffff7de) + (uVar3 & 0xf7de)) >> 1);
  }
  iVar20 = iVar20 + iVar17;
  iVar22 = iVar22 + iVar18;
  puVar16 = puVar16 + 1;
LAB_0062a52e:
  uVar3 = *(ushort *)
           ((iVar20 >> 0x13 & iVar5 * 2 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar16 = (ushort)((int)((*puVar16 & 0xfffff7de) + (uVar3 & 0xf7de)) >> 1);
  }
  iVar20 = iVar20 + iVar17;
  iVar22 = iVar22 + iVar18;
  puVar16 = puVar16 + 1;
LAB_0062a58c:
  uVar3 = *(ushort *)
           ((iVar20 >> 0x13 & iVar5 * 2 | (iVar22 >> 0x14 & uVar6) << (bVar13 & 0x1f)) + iVar4);
  if (uVar3 != uVar2) {
    *puVar16 = (ushort)((int)((*puVar16 & 0xfffff7de) + (uVar3 & 0xf7de)) >> 1);
  }
switchD_0062a33e_default:
  return;
}


