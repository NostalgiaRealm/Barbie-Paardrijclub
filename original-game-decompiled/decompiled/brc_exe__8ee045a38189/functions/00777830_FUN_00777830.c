
/* ==== FUN_00777830 @ 00777830 ==== 
 * signature: undefined __thiscall FUN_00777830(void * this, int param_1, int param_2)
 * body: 00777830-00777d28
 */

void __thiscall FUN_00777830(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  
  iVar2 = *(int *)((int)this + 0xc);
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar23 = __ftol();
  lVar24 = __ftol();
  uVar21 = (int)lVar24 - (int)lVar23;
  if (uVar21 == 0) {
    return;
  }
  iVar14 = *(int *)(param_1 + 0x18);
  puVar1 = (undefined4 *)(*(int *)this + (int)lVar23 * 4);
  iVar16 = *(int *)(param_1 + 0x1c);
  iVar12 = *(int *)(param_1 + 0x20);
  iVar6 = ((*(int *)(param_2 + 0x18) - iVar14) / (int)uVar21) * 8;
  iVar7 = ((*(int *)(param_2 + 0x1c) - iVar16) / (int)uVar21) * 8;
  iVar17 = ((*(int *)(param_2 + 0x20) - iVar12) / (int)uVar21) * 8;
  bVar11 = (byte)uVar5;
  puVar15 = puVar1;
  iVar19 = iVar14 / (iVar12 >> 9) << 0x12;
  iVar20 = iVar16 / (iVar12 >> 9) << 0x12;
  while( true ) {
    if (puVar15 == puVar1 + (uVar21 & 0xfffffff8)) break;
    iVar14 = iVar14 + iVar6;
    iVar12 = iVar12 + iVar17;
    iVar16 = iVar16 + iVar7;
    iVar8 = (iVar14 / (iVar12 >> 9)) * 0x40000;
    iVar9 = (iVar16 / (iVar12 >> 9)) * 0x40000;
    iVar13 = iVar9 - iVar20 >> 3;
    iVar10 = iVar8 - iVar19 >> 3;
    *puVar15 = *(undefined4 *)
                ((iVar19 >> 0x12 & iVar3 << 2 | (iVar20 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar2
                );
    iVar18 = iVar19 + iVar10 + iVar10;
    puVar15[1] = *(undefined4 *)
                  ((iVar19 + iVar10 >> 0x12 & iVar3 << 2 |
                   (iVar20 + iVar13 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar2);
    iVar22 = iVar20 + iVar13 + iVar13;
    puVar15[2] = *(undefined4 *)
                  ((iVar18 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                  iVar2);
    iVar18 = iVar18 + iVar10;
    iVar22 = iVar22 + iVar13;
    iVar19 = iVar18 + iVar10;
    puVar15[3] = *(undefined4 *)
                  ((iVar18 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                  iVar2);
    iVar22 = iVar22 + iVar13;
    iVar20 = iVar19 + iVar10;
    puVar15[4] = *(undefined4 *)
                  ((iVar19 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                  iVar2);
    iVar22 = iVar22 + iVar13;
    iVar19 = iVar20 + iVar10;
    puVar15[5] = *(undefined4 *)
                  ((iVar20 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                  iVar2);
    iVar22 = iVar22 + iVar13;
    puVar15[6] = *(undefined4 *)
                  ((iVar19 >> 0x12 & iVar3 << 2 | (iVar22 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                  iVar2);
    puVar15[7] = *(undefined4 *)
                  ((iVar10 + iVar19 >> 0x12 & iVar3 * 4 |
                   (iVar13 + iVar22 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar2);
    puVar15 = puVar15 + 8;
    iVar19 = iVar8;
    iVar20 = iVar9;
  }
  uVar21 = uVar21 & 7;
  if (uVar21 == 0) {
    return;
  }
  iVar12 = (int)(iVar12 + (iVar17 >> 3) * uVar21) >> 9;
  iVar14 = (((int)((iVar6 >> 3) * uVar21 + iVar14) / iVar12) * 0x40000 - iVar19) / (int)uVar21;
  iVar16 = (((int)((iVar7 >> 3) * uVar21 + iVar16) / iVar12) * 0x40000 - iVar20) / (int)uVar21;
  switch(uVar21) {
  case 1:
    goto LAB_00777cf9;
  case 2:
    goto LAB_00777cbc;
  case 3:
    goto LAB_00777c7f;
  case 4:
    goto LAB_00777c42;
  case 5:
    goto LAB_00777c05;
  case 6:
    break;
  case 7:
    *puVar15 = *(undefined4 *)
                ((iVar19 >> 0x12 & iVar3 << 2 | (iVar20 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar2
                );
    iVar20 = iVar20 + iVar16;
    iVar19 = iVar14 + iVar19;
    puVar15 = puVar15 + 1;
    break;
  default:
    goto switchD_00777b81_default;
  }
  uVar21 = iVar20 >> 0x14;
  iVar20 = iVar20 + iVar16;
  *puVar15 = *(undefined4 *)
              ((iVar19 >> 0x12 & iVar3 * 4 | (uVar21 & uVar4) << (bVar11 & 0x1f)) + iVar2);
  iVar19 = iVar19 + iVar14;
  puVar15 = puVar15 + 1;
LAB_00777c05:
  uVar21 = iVar20 >> 0x14;
  iVar20 = iVar20 + iVar16;
  *puVar15 = *(undefined4 *)
              ((iVar19 >> 0x12 & iVar3 * 4 | (uVar21 & uVar4) << (bVar11 & 0x1f)) + iVar2);
  iVar19 = iVar19 + iVar14;
  puVar15 = puVar15 + 1;
LAB_00777c42:
  uVar21 = iVar20 >> 0x14;
  iVar20 = iVar20 + iVar16;
  *puVar15 = *(undefined4 *)
              ((iVar19 >> 0x12 & iVar3 * 4 | (uVar21 & uVar4) << (bVar11 & 0x1f)) + iVar2);
  iVar19 = iVar19 + iVar14;
  puVar15 = puVar15 + 1;
LAB_00777c7f:
  uVar21 = iVar20 >> 0x14;
  iVar20 = iVar20 + iVar16;
  *puVar15 = *(undefined4 *)
              ((iVar19 >> 0x12 & iVar3 * 4 | (uVar21 & uVar4) << (bVar11 & 0x1f)) + iVar2);
  iVar19 = iVar19 + iVar14;
  puVar15 = puVar15 + 1;
LAB_00777cbc:
  uVar21 = iVar20 >> 0x14;
  iVar20 = iVar20 + iVar16;
  *puVar15 = *(undefined4 *)
              ((iVar19 >> 0x12 & iVar3 * 4 | (uVar21 & uVar4) << (bVar11 & 0x1f)) + iVar2);
  iVar19 = iVar19 + iVar14;
  puVar15 = puVar15 + 1;
LAB_00777cf9:
  *puVar15 = *(undefined4 *)
              ((iVar19 >> 0x12 & iVar3 * 4 | (iVar20 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar2);
switchD_00777b81_default:
  return;
}


