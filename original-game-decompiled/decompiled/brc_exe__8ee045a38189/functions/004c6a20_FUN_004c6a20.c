
/* ==== FUN_004c6a20 @ 004c6a20 ==== 
 * signature: undefined __thiscall FUN_004c6a20(void * this, int param_1, int param_2)
 * body: 004c6a20-004c719c
 */

void __thiscall FUN_004c6a20(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  ushort *puVar21;
  undefined1 *puVar22;
  int iVar23;
  longlong lVar24;
  int local_28;
  int local_24;
  
  iVar2 = *(int *)((int)this + 0x18);
  uVar3 = *(uint *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar24 = __ftol();
  iVar23 = (int)lVar24;
  lVar24 = __ftol();
  uVar18 = (int)lVar24 - iVar23;
  if (uVar18 == 0) {
    return;
  }
  local_24 = *(int *)(param_1 + 0x18);
  puVar22 = (undefined1 *)(*(int *)this + iVar23);
  local_28 = *(int *)(param_1 + 0x1c);
  iVar16 = *(int *)(param_1 + 0x20);
  iVar20 = *(int *)(param_1 + 0x24);
  iVar7 = (*(int *)(param_2 + 0x18) - local_24) / (int)uVar18;
  iVar8 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar18;
  iVar9 = (*(int *)(param_2 + 0x20) - iVar16) / (int)uVar18;
  iVar10 = (*(int *)(param_2 + 0x24) - iVar20) / (int)uVar18;
  puVar21 = (ushort *)(*(int *)((int)this + 0x10) + iVar23 * 2);
  puVar1 = puVar21 + uVar18;
  if (puVar21 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar20 >> 0x10) < *puVar21) break;
    iVar20 = iVar20 + iVar10;
    local_24 = local_24 + iVar7;
    local_28 = local_28 + iVar8;
    puVar21 = puVar21 + 1;
    iVar16 = iVar16 + iVar9;
    uVar18 = uVar18 - 1;
    puVar22 = puVar22 + 1;
  } while (puVar21 != puVar1);
  if (puVar21 == puVar1) {
    return;
  }
  iVar7 = iVar7 * 8;
  iVar9 = iVar9 * 8;
  puVar11 = puVar22 + (uVar18 & 0xfffffff8);
  iVar8 = iVar8 * 8;
  bVar15 = (byte)uVar5;
  iVar19 = local_24 / (iVar16 >> 9) << 0x12;
  iVar23 = local_28 / (iVar16 >> 9) << 0x12;
  while( true ) {
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (puVar22 == puVar11) break;
    local_24 = local_24 + iVar7;
    local_28 = local_28 + iVar8;
    iVar16 = iVar16 + iVar9;
    iVar12 = (local_24 / (iVar16 >> 9)) * 0x40000;
    iVar13 = (local_28 / (iVar16 >> 9)) * 0x40000;
    iVar14 = iVar12 - iVar19 >> 3;
    iVar17 = iVar13 - iVar23 >> 3;
    if (uVar6 < *puVar21) {
      *puVar22 = *(undefined1 *)
                  (((iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar19 >> 0x14 & uVar3) + iVar2);
      *puVar21 = uVar6;
    }
    uVar6 = (ushort)((uint)(iVar20 + iVar10) >> 0x10);
    if (uVar6 < puVar21[1]) {
      puVar22[1] = *(undefined1 *)
                    (((iVar23 + iVar17 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                     iVar19 + iVar14 >> 0x14 & uVar3) + iVar2);
      puVar21[1] = uVar6;
    }
    iVar19 = iVar19 + iVar14 + iVar14;
    iVar20 = iVar20 + iVar10 + iVar10;
    iVar23 = iVar23 + iVar17 + iVar17;
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar6 < puVar21[2]) {
      puVar22[2] = *(undefined1 *)
                    (((iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar19 >> 0x14 & uVar3) + iVar2)
      ;
      puVar21[2] = uVar6;
    }
    iVar19 = iVar19 + iVar14;
    iVar20 = iVar20 + iVar10;
    iVar23 = iVar23 + iVar17;
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar6 < puVar21[3]) {
      puVar22[3] = *(undefined1 *)
                    (((iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar19 >> 0x14 & uVar3) + iVar2)
      ;
      puVar21[3] = uVar6;
    }
    iVar19 = iVar19 + iVar14;
    iVar20 = iVar20 + iVar10;
    iVar23 = iVar23 + iVar17;
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar6 < puVar21[4]) {
      puVar22[4] = *(undefined1 *)
                    (((iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar19 >> 0x14 & uVar3) + iVar2)
      ;
      puVar21[4] = uVar6;
    }
    iVar19 = iVar19 + iVar14;
    iVar20 = iVar20 + iVar10;
    iVar23 = iVar23 + iVar17;
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar6 < puVar21[5]) {
      puVar22[5] = *(undefined1 *)
                    (((iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar19 >> 0x14 & uVar3) + iVar2)
      ;
      puVar21[5] = uVar6;
    }
    iVar19 = iVar19 + iVar14;
    iVar20 = iVar20 + iVar10;
    iVar23 = iVar23 + iVar17;
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar6 < puVar21[6]) {
      puVar22[6] = *(undefined1 *)
                    (((iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar19 >> 0x14 & uVar3) + iVar2)
      ;
      puVar21[6] = uVar6;
    }
    iVar20 = iVar20 + iVar10;
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar6 < puVar21[7]) {
      puVar22[7] = *(undefined1 *)
                    (((iVar23 + iVar17 >> 0x14 & uVar4) << (bVar15 & 0x1f) |
                     iVar19 + iVar14 >> 0x14 & uVar3) + iVar2);
      puVar21[7] = uVar6;
    }
    puVar22 = puVar22 + 8;
    iVar20 = iVar20 + iVar10;
    puVar21 = puVar21 + 8;
    iVar19 = iVar12;
    iVar23 = iVar13;
  }
  uVar18 = uVar18 & 7;
  if (uVar18 == 0) {
    return;
  }
  iVar9 = (int)(iVar16 + (iVar9 >> 3) * uVar18) >> 9;
  iVar16 = (((int)((iVar7 >> 3) * uVar18 + local_24) / iVar9) * 0x40000 - iVar19) / (int)uVar18;
  iVar8 = (((int)((iVar8 >> 3) * uVar18 + local_28) / iVar9) * 0x40000 - iVar23) / (int)uVar18;
  switch(uVar18) {
  case 1:
    goto LAB_004c7165;
  case 2:
    goto LAB_004c710a;
  case 3:
    goto LAB_004c70af;
  case 4:
    goto LAB_004c7054;
  case 5:
    goto LAB_004c6ff9;
  case 6:
    break;
  case 7:
    if (uVar6 < *puVar21) {
      *puVar22 = *(undefined1 *)
                  (((iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar19 >> 0x14 & uVar3) + iVar2);
      *puVar21 = uVar6;
    }
    iVar20 = iVar20 + iVar10;
    puVar21 = puVar21 + 1;
    iVar19 = iVar16 + iVar19;
    iVar23 = iVar8 + iVar23;
    puVar22 = puVar22 + 1;
    break;
  default:
    goto switchD_004c6f32_default;
  }
  uVar6 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar6 < *puVar21) {
    *puVar22 = *(undefined1 *)
                (((iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar19 >> 0x14 & uVar3) + iVar2);
    *puVar21 = uVar6;
  }
  puVar21 = puVar21 + 1;
  iVar20 = iVar20 + iVar10;
  iVar19 = iVar19 + iVar16;
  iVar23 = iVar23 + iVar8;
  puVar22 = puVar22 + 1;
LAB_004c6ff9:
  uVar6 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar6 < *puVar21) {
    *puVar22 = *(undefined1 *)
                (((iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar19 >> 0x14 & uVar3) + iVar2);
    *puVar21 = uVar6;
  }
  puVar21 = puVar21 + 1;
  iVar20 = iVar20 + iVar10;
  iVar19 = iVar19 + iVar16;
  iVar23 = iVar23 + iVar8;
  puVar22 = puVar22 + 1;
LAB_004c7054:
  uVar6 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar6 < *puVar21) {
    *puVar22 = *(undefined1 *)
                (((iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar19 >> 0x14 & uVar3) + iVar2);
    *puVar21 = uVar6;
  }
  puVar21 = puVar21 + 1;
  iVar20 = iVar20 + iVar10;
  iVar19 = iVar19 + iVar16;
  iVar23 = iVar23 + iVar8;
  puVar22 = puVar22 + 1;
LAB_004c70af:
  uVar6 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar6 < *puVar21) {
    *puVar22 = *(undefined1 *)
                (((iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar19 >> 0x14 & uVar3) + iVar2);
    *puVar21 = uVar6;
  }
  puVar21 = puVar21 + 1;
  iVar20 = iVar20 + iVar10;
  iVar19 = iVar19 + iVar16;
  iVar23 = iVar23 + iVar8;
  puVar22 = puVar22 + 1;
LAB_004c710a:
  uVar6 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar6 < *puVar21) {
    *puVar22 = *(undefined1 *)
                (((iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar19 >> 0x14 & uVar3) + iVar2);
    *puVar21 = uVar6;
  }
  puVar21 = puVar21 + 1;
  iVar20 = iVar20 + iVar10;
  iVar19 = iVar19 + iVar16;
  iVar23 = iVar23 + iVar8;
  puVar22 = puVar22 + 1;
LAB_004c7165:
  uVar6 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar6 < *puVar21) {
    *puVar22 = *(undefined1 *)
                (((iVar23 >> 0x14 & uVar4) << (bVar15 & 0x1f) | iVar19 >> 0x14 & uVar3) + iVar2);
    *puVar21 = uVar6;
  }
switchD_004c6f32_default:
  return;
}


