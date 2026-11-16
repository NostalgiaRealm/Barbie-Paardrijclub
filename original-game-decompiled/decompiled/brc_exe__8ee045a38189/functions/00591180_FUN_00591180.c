
/* ==== FUN_00591180 @ 00591180 ==== 
 * signature: undefined __thiscall FUN_00591180(void * this, undefined2 * param_1, int param_2)
 * body: 00591180-00591976
 */

void __thiscall FUN_00591180(void *this,undefined2 *param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined2 *puVar18;
  int iVar19;
  int iVar20;
  ushort *puVar21;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  int local_28;
  int local_1c;
  
  iVar2 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x20);
  uVar5 = *(undefined4 *)((int)this + 0x24);
  lVar24 = __ftol();
  lVar25 = __ftol();
  uVar22 = (int)lVar25 - (int)lVar24;
  if (uVar22 == 0) {
    return;
  }
  iVar19 = (int)lVar24 * 2;
  local_1c = *(int *)(param_1 + 0xc);
  puVar18 = (undefined2 *)(*(int *)this + iVar19);
  local_28 = *(int *)(param_1 + 0xe);
  iVar15 = *(int *)(param_1 + 0x10);
  iVar20 = *(int *)(param_1 + 0x12);
  iVar7 = (*(int *)(param_2 + 0x18) - local_1c) / (int)uVar22;
  iVar8 = (*(int *)(param_2 + 0x1c) - local_28) / (int)uVar22;
  iVar9 = (*(int *)(param_2 + 0x20) - iVar15) / (int)uVar22;
  iVar10 = (*(int *)(param_2 + 0x24) - iVar20) / (int)uVar22;
  puVar21 = (ushort *)(*(int *)((int)this + 0x10) + iVar19);
  puVar1 = puVar21 + uVar22;
  if (puVar21 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar20 >> 0x10) < *puVar21) break;
    iVar20 = iVar20 + iVar10;
    local_1c = local_1c + iVar7;
    local_28 = local_28 + iVar8;
    puVar21 = puVar21 + 1;
    iVar15 = iVar15 + iVar9;
    uVar22 = uVar22 - 1;
    puVar18 = puVar18 + 1;
  } while (puVar21 != puVar1);
  if (puVar21 == puVar1) {
    return;
  }
  iVar7 = iVar7 * 8;
  iVar9 = iVar9 * 8;
  iVar8 = iVar8 * 8;
  bVar14 = (byte)uVar5;
  iVar19 = local_1c / (iVar15 >> 9) << 0x12;
  iVar17 = local_28 / (iVar15 >> 9) << 0x12;
  param_1 = puVar18;
  while( true ) {
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (param_1 == puVar18 + (uVar22 & 0xfffffff8)) break;
    local_1c = local_1c + iVar7;
    local_28 = local_28 + iVar8;
    iVar15 = iVar15 + iVar9;
    iVar11 = (local_1c / (iVar15 >> 9)) * 0x40000;
    iVar12 = (local_28 / (iVar15 >> 9)) * 0x40000;
    iVar13 = iVar11 - iVar19 >> 3;
    iVar16 = iVar12 - iVar17 >> 3;
    if (uVar6 < *puVar21) {
      *param_1 = *(undefined2 *)
                  ((iVar19 >> 0x13 & iVar3 * 2 | (iVar17 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                  iVar2);
      *puVar21 = uVar6;
    }
    uVar6 = (ushort)((uint)(iVar20 + iVar10) >> 0x10);
    if (uVar6 < puVar21[1]) {
      param_1[1] = *(undefined2 *)
                    ((iVar19 + iVar13 >> 0x13 & iVar3 * 2 |
                     (iVar17 + iVar16 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
      puVar21[1] = uVar6;
    }
    iVar23 = iVar19 + iVar13 + iVar13;
    iVar20 = iVar20 + iVar10 + iVar10;
    iVar19 = iVar17 + iVar16 + iVar16;
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar6 < puVar21[2]) {
      param_1[2] = *(undefined2 *)
                    ((iVar23 >> 0x13 & iVar3 * 2 | (iVar19 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                    iVar2);
      puVar21[2] = uVar6;
    }
    iVar23 = iVar23 + iVar13;
    iVar20 = iVar20 + iVar10;
    iVar19 = iVar19 + iVar16;
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar6 < puVar21[3]) {
      param_1[3] = *(undefined2 *)
                    ((iVar23 >> 0x13 & iVar3 * 2 | (iVar19 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                    iVar2);
      puVar21[3] = uVar6;
    }
    iVar23 = iVar23 + iVar13;
    iVar20 = iVar20 + iVar10;
    iVar19 = iVar19 + iVar16;
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar6 < puVar21[4]) {
      param_1[4] = *(undefined2 *)
                    ((iVar23 >> 0x13 & iVar3 * 2 | (iVar19 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                    iVar2);
      puVar21[4] = uVar6;
    }
    iVar23 = iVar23 + iVar13;
    iVar20 = iVar20 + iVar10;
    iVar19 = iVar19 + iVar16;
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar6 < puVar21[5]) {
      param_1[5] = *(undefined2 *)
                    ((iVar23 >> 0x13 & iVar3 * 2 | (iVar19 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                    iVar2);
      puVar21[5] = uVar6;
    }
    iVar23 = iVar23 + iVar13;
    iVar20 = iVar20 + iVar10;
    iVar19 = iVar19 + iVar16;
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar6 < puVar21[6]) {
      param_1[6] = *(undefined2 *)
                    ((iVar23 >> 0x13 & iVar3 * 2 | (iVar19 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                    iVar2);
      puVar21[6] = uVar6;
    }
    iVar20 = iVar20 + iVar10;
    uVar6 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar6 < puVar21[7]) {
      param_1[7] = *(undefined2 *)
                    ((iVar23 + iVar13 >> 0x13 & iVar3 * 2 |
                     (iVar19 + iVar16 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
      puVar21[7] = uVar6;
    }
    param_1 = param_1 + 8;
    iVar20 = iVar20 + iVar10;
    puVar21 = puVar21 + 8;
    iVar19 = iVar11;
    iVar17 = iVar12;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar9 = (int)(iVar15 + (iVar9 >> 3) * uVar22) >> 9;
  iVar15 = (((int)((iVar7 >> 3) * uVar22 + local_1c) / iVar9) * 0x40000 - iVar19) / (int)uVar22;
  iVar8 = (((int)((iVar8 >> 3) * uVar22 + local_28) / iVar9) * 0x40000 - iVar17) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_00591936;
  case 2:
    goto LAB_005918cb;
  case 3:
    goto LAB_00591860;
  case 4:
    goto LAB_005917f5;
  case 5:
    goto LAB_0059178a;
  case 6:
    break;
  case 7:
    if (uVar6 < *puVar21) {
      *param_1 = *(undefined2 *)
                  ((iVar19 >> 0x13 & iVar3 * 2 | (iVar17 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                  iVar2);
      *puVar21 = uVar6;
    }
    iVar20 = iVar20 + iVar10;
    puVar21 = puVar21 + 1;
    iVar19 = iVar15 + iVar19;
    iVar17 = iVar8 + iVar17;
    param_1 = param_1 + 1;
    break;
  default:
    goto switchD_005916b4_default;
  }
  uVar6 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar6 < *puVar21) {
    *param_1 = *(undefined2 *)
                ((iVar19 >> 0x13 & iVar3 * 2 | (iVar17 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2)
    ;
    *puVar21 = uVar6;
  }
  puVar21 = puVar21 + 1;
  iVar20 = iVar20 + iVar10;
  iVar19 = iVar19 + iVar15;
  iVar17 = iVar17 + iVar8;
  param_1 = param_1 + 1;
LAB_0059178a:
  uVar6 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar6 < *puVar21) {
    *param_1 = *(undefined2 *)
                ((iVar19 >> 0x13 & iVar3 * 2 | (iVar17 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2)
    ;
    *puVar21 = uVar6;
  }
  puVar21 = puVar21 + 1;
  iVar20 = iVar20 + iVar10;
  iVar19 = iVar19 + iVar15;
  iVar17 = iVar17 + iVar8;
  param_1 = param_1 + 1;
LAB_005917f5:
  uVar6 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar6 < *puVar21) {
    *param_1 = *(undefined2 *)
                ((iVar19 >> 0x13 & iVar3 * 2 | (iVar17 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2)
    ;
    *puVar21 = uVar6;
  }
  puVar21 = puVar21 + 1;
  iVar20 = iVar20 + iVar10;
  iVar19 = iVar19 + iVar15;
  iVar17 = iVar17 + iVar8;
  param_1 = param_1 + 1;
LAB_00591860:
  uVar6 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar6 < *puVar21) {
    *param_1 = *(undefined2 *)
                ((iVar19 >> 0x13 & iVar3 * 2 | (iVar17 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2)
    ;
    *puVar21 = uVar6;
  }
  puVar21 = puVar21 + 1;
  iVar20 = iVar20 + iVar10;
  iVar19 = iVar19 + iVar15;
  iVar17 = iVar17 + iVar8;
  param_1 = param_1 + 1;
LAB_005918cb:
  uVar6 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar6 < *puVar21) {
    *param_1 = *(undefined2 *)
                ((iVar19 >> 0x13 & iVar3 * 2 | (iVar17 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2)
    ;
    *puVar21 = uVar6;
  }
  iVar17 = iVar17 + iVar8;
  iVar20 = iVar20 + iVar10;
  puVar21 = puVar21 + 1;
  iVar19 = iVar19 + iVar15;
  param_1 = param_1 + 1;
LAB_00591936:
  uVar6 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar6 < *puVar21) {
    *param_1 = *(undefined2 *)
                ((iVar19 >> 0x13 & iVar3 * 2 | (iVar17 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2)
    ;
    *puVar21 = uVar6;
  }
switchD_005916b4_default:
  return;
}


