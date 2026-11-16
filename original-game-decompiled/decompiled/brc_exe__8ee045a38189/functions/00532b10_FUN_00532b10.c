
/* ==== FUN_00532b10 @ 00532b10 ==== 
 * signature: undefined __thiscall FUN_00532b10(void * this, int param_1, int param_2)
 * body: 00532b10-00532f87
 */

void __thiscall FUN_00532b10(void *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar2 = *(uint *)((int)this + 0x14);
  uVar3 = *(undefined4 *)((int)this + 0x18);
  uVar4 = *(uint *)((int)this + 0x10);
  lVar24 = __ftol();
  lVar25 = __ftol();
  uVar22 = (int)lVar25 - (int)lVar24;
  if (uVar22 == 0) {
    return;
  }
  iVar15 = *(int *)(param_1 + 0x1c);
  iVar7 = *(int *)(param_1 + 0x18);
  iVar12 = *(int *)(param_1 + 0x20);
  puVar16 = (undefined1 *)(*(int *)this + (int)lVar24);
  iVar5 = ((*(int *)(param_2 + 0x18) - iVar7) / (int)uVar22) * 8;
  iVar6 = ((*(int *)(param_2 + 0x1c) - iVar15) / (int)uVar22) * 8;
  iVar18 = ((*(int *)(param_2 + 0x20) - iVar12) / (int)uVar22) * 8;
  bVar11 = (byte)uVar3;
  puVar17 = puVar16;
  iVar20 = iVar7 / (iVar12 >> 9) << 0x12;
  iVar21 = iVar15 / (iVar12 >> 9) << 0x12;
  while( true ) {
    uVar14 = iVar21 >> 0x14;
    if (puVar17 == puVar16 + (uVar22 & 0xfffffff8)) break;
    iVar7 = iVar7 + iVar5;
    iVar15 = iVar15 + iVar6;
    iVar12 = iVar12 + iVar18;
    iVar8 = (iVar7 / (iVar12 >> 9)) * 0x40000;
    iVar9 = (iVar15 / (iVar12 >> 9)) * 0x40000;
    iVar13 = iVar9 - iVar21 >> 3;
    iVar10 = iVar8 - iVar20 >> 3;
    *puVar17 = *(undefined1 *)
                (((uVar14 & uVar2) << (bVar11 & 0x1f) | iVar20 >> 0x14 & uVar4) + iVar1);
    iVar19 = iVar20 + iVar10 + iVar10;
    puVar17[1] = *(undefined1 *)
                  (((iVar21 + iVar13 >> 0x14 & uVar2) << (bVar11 & 0x1f) |
                   iVar20 + iVar10 >> 0x14 & uVar4) + iVar1);
    iVar23 = iVar21 + iVar13 + iVar13;
    iVar20 = iVar19 + iVar10;
    puVar17[2] = *(undefined1 *)
                  (((iVar23 >> 0x14 & uVar2) << (bVar11 & 0x1f) | iVar19 >> 0x14 & uVar4) + iVar1);
    iVar23 = iVar23 + iVar13;
    iVar21 = iVar20 + iVar10;
    puVar17[3] = *(undefined1 *)
                  (((iVar23 >> 0x14 & uVar2) << (bVar11 & 0x1f) | iVar20 >> 0x14 & uVar4) + iVar1);
    iVar23 = iVar23 + iVar13;
    iVar20 = iVar21 + iVar10;
    puVar17[4] = *(undefined1 *)
                  (((iVar23 >> 0x14 & uVar2) << (bVar11 & 0x1f) | iVar21 >> 0x14 & uVar4) + iVar1);
    iVar23 = iVar23 + iVar13;
    iVar21 = iVar20 + iVar10;
    puVar17[5] = *(undefined1 *)
                  (((iVar23 >> 0x14 & uVar2) << (bVar11 & 0x1f) | iVar20 >> 0x14 & uVar4) + iVar1);
    iVar23 = iVar23 + iVar13;
    puVar17[6] = *(undefined1 *)
                  (((iVar23 >> 0x14 & uVar2) << (bVar11 & 0x1f) | iVar21 >> 0x14 & uVar4) + iVar1);
    puVar17[7] = *(undefined1 *)
                  (((iVar23 + iVar13 >> 0x14 & uVar2) << (bVar11 & 0x1f) |
                   iVar10 + iVar21 >> 0x14 & uVar4) + iVar1);
    puVar17 = puVar17 + 8;
    iVar20 = iVar8;
    iVar21 = iVar9;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar12 = (int)(iVar12 + (iVar18 >> 3) * uVar22) >> 9;
  iVar7 = (((int)((iVar5 >> 3) * uVar22 + iVar7) / iVar12) * 0x40000 - iVar20) / (int)uVar22;
  iVar15 = (((int)((iVar6 >> 3) * uVar22 + iVar15) / iVar12) * 0x40000 - iVar21) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_00532f5f;
  case 2:
    goto LAB_00532f2d;
  case 3:
    goto LAB_00532efb;
  case 4:
    goto LAB_00532ec9;
  case 5:
    goto LAB_00532e97;
  case 6:
    break;
  case 7:
    iVar21 = iVar21 + iVar15;
    *puVar17 = *(undefined1 *)
                (((uVar14 & uVar2) << (bVar11 & 0x1f) | iVar20 >> 0x14 & uVar4) + iVar1);
    iVar20 = iVar7 + iVar20;
    puVar17 = puVar17 + 1;
    break;
  default:
    goto switchD_00532e28_default;
  }
  uVar22 = iVar21 >> 0x14;
  iVar21 = iVar21 + iVar15;
  *puVar17 = *(undefined1 *)(((uVar22 & uVar2) << (bVar11 & 0x1f) | iVar20 >> 0x14 & uVar4) + iVar1)
  ;
  iVar20 = iVar20 + iVar7;
  puVar17 = puVar17 + 1;
LAB_00532e97:
  uVar22 = iVar21 >> 0x14;
  iVar21 = iVar21 + iVar15;
  *puVar17 = *(undefined1 *)(((uVar22 & uVar2) << (bVar11 & 0x1f) | iVar20 >> 0x14 & uVar4) + iVar1)
  ;
  iVar20 = iVar20 + iVar7;
  puVar17 = puVar17 + 1;
LAB_00532ec9:
  uVar22 = iVar21 >> 0x14;
  iVar21 = iVar21 + iVar15;
  *puVar17 = *(undefined1 *)(((uVar22 & uVar2) << (bVar11 & 0x1f) | iVar20 >> 0x14 & uVar4) + iVar1)
  ;
  iVar20 = iVar20 + iVar7;
  puVar17 = puVar17 + 1;
LAB_00532efb:
  uVar22 = iVar21 >> 0x14;
  iVar21 = iVar21 + iVar15;
  *puVar17 = *(undefined1 *)(((uVar22 & uVar2) << (bVar11 & 0x1f) | iVar20 >> 0x14 & uVar4) + iVar1)
  ;
  iVar20 = iVar20 + iVar7;
  puVar17 = puVar17 + 1;
LAB_00532f2d:
  uVar22 = iVar21 >> 0x14;
  iVar21 = iVar21 + iVar15;
  *puVar17 = *(undefined1 *)(((uVar22 & uVar2) << (bVar11 & 0x1f) | iVar20 >> 0x14 & uVar4) + iVar1)
  ;
  iVar20 = iVar20 + iVar7;
  puVar17 = puVar17 + 1;
LAB_00532f5f:
  *puVar17 = *(undefined1 *)
              (((iVar21 >> 0x14 & uVar2) << (bVar11 & 0x1f) | iVar20 >> 0x14 & uVar4) + iVar1);
switchD_00532e28_default:
  return;
}


