
/* ==== FUN_007001a0 @ 007001a0 ==== 
 * signature: undefined __thiscall FUN_007001a0(void * this, undefined4 * param_1, int param_2)
 * body: 007001a0-00700999
 */

void __thiscall FUN_007001a0(void *this,undefined4 *param_1,int param_2)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort uVar7;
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
  int iVar19;
  int iVar20;
  ushort *puVar21;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  int local_28;
  int local_24;
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar4 = *(int *)((int)this + 0x1c);
  uVar5 = *(uint *)((int)this + 0x20);
  uVar6 = *(undefined4 *)((int)this + 0x24);
  lVar24 = __ftol();
  iVar19 = (int)lVar24;
  lVar24 = __ftol();
  uVar22 = (int)lVar24 - iVar19;
  if (uVar22 == 0) {
    return;
  }
  local_28 = param_1[6];
  local_24 = param_1[7];
  iVar8 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar22;
  iVar16 = param_1[8];
  iVar20 = param_1[9];
  iVar9 = (*(int *)(param_2 + 0x1c) - local_24) / (int)uVar22;
  iVar10 = (*(int *)(param_2 + 0x20) - iVar16) / (int)uVar22;
  iVar11 = (*(int *)(param_2 + 0x24) - iVar20) / (int)uVar22;
  puVar21 = (ushort *)(*(int *)((int)this + 0x10) + iVar19 * 2);
  puVar1 = puVar21 + uVar22;
  param_1 = (undefined4 *)(*(int *)this + iVar19 * 4);
  if (puVar21 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar20 >> 0x10) < *puVar21) break;
    iVar20 = iVar20 + iVar11;
    local_28 = local_28 + iVar8;
    local_24 = local_24 + iVar9;
    puVar21 = puVar21 + 1;
    iVar16 = iVar16 + iVar10;
    uVar22 = uVar22 - 1;
    param_1 = param_1 + 1;
  } while (puVar21 != puVar1);
  if (puVar21 == puVar1) {
    return;
  }
  iVar9 = iVar9 * 8;
  iVar10 = iVar10 * 8;
  iVar8 = iVar8 * 8;
  puVar2 = param_1 + (uVar22 & 0xfffffff8);
  bVar15 = (byte)uVar6;
  iVar19 = local_28 / (iVar16 >> 9) << 0x12;
  iVar18 = local_24 / (iVar16 >> 9) << 0x12;
  while( true ) {
    uVar7 = (ushort)((uint)iVar20 >> 0x10);
    if (param_1 == puVar2) break;
    local_28 = local_28 + iVar8;
    local_24 = local_24 + iVar9;
    iVar16 = iVar16 + iVar10;
    iVar12 = (local_28 / (iVar16 >> 9)) * 0x40000;
    iVar13 = (local_24 / (iVar16 >> 9)) * 0x40000;
    iVar14 = iVar12 - iVar19 >> 3;
    iVar17 = iVar13 - iVar18 >> 3;
    if (uVar7 < *puVar21) {
      *param_1 = *(undefined4 *)
                  ((iVar19 >> 0x12 & iVar4 * 4 | (iVar18 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                  iVar3);
      *puVar21 = uVar7;
    }
    uVar7 = (ushort)((uint)(iVar20 + iVar11) >> 0x10);
    if (uVar7 < puVar21[1]) {
      param_1[1] = *(undefined4 *)
                    ((iVar19 + iVar14 >> 0x12 & iVar4 * 4 |
                     (iVar18 + iVar17 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
      puVar21[1] = uVar7;
    }
    iVar23 = iVar19 + iVar14 + iVar14;
    iVar20 = iVar20 + iVar11 + iVar11;
    iVar19 = iVar18 + iVar17 + iVar17;
    uVar7 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar7 < puVar21[2]) {
      param_1[2] = *(undefined4 *)
                    ((iVar23 >> 0x12 & iVar4 * 4 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                    iVar3);
      puVar21[2] = uVar7;
    }
    iVar23 = iVar23 + iVar14;
    iVar20 = iVar20 + iVar11;
    iVar19 = iVar19 + iVar17;
    uVar7 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar7 < puVar21[3]) {
      param_1[3] = *(undefined4 *)
                    ((iVar23 >> 0x12 & iVar4 * 4 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                    iVar3);
      puVar21[3] = uVar7;
    }
    iVar23 = iVar23 + iVar14;
    iVar20 = iVar20 + iVar11;
    iVar19 = iVar19 + iVar17;
    uVar7 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar7 < puVar21[4]) {
      param_1[4] = *(undefined4 *)
                    ((iVar23 >> 0x12 & iVar4 * 4 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                    iVar3);
      puVar21[4] = uVar7;
    }
    iVar23 = iVar23 + iVar14;
    iVar20 = iVar20 + iVar11;
    iVar19 = iVar19 + iVar17;
    uVar7 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar7 < puVar21[5]) {
      param_1[5] = *(undefined4 *)
                    ((iVar23 >> 0x12 & iVar4 * 4 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                    iVar3);
      puVar21[5] = uVar7;
    }
    iVar23 = iVar23 + iVar14;
    iVar20 = iVar20 + iVar11;
    iVar19 = iVar19 + iVar17;
    uVar7 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar7 < puVar21[6]) {
      param_1[6] = *(undefined4 *)
                    ((iVar23 >> 0x12 & iVar4 * 4 | (iVar19 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                    iVar3);
      puVar21[6] = uVar7;
    }
    iVar20 = iVar20 + iVar11;
    uVar7 = (ushort)((uint)iVar20 >> 0x10);
    if (uVar7 < puVar21[7]) {
      param_1[7] = *(undefined4 *)
                    ((iVar23 + iVar14 >> 0x12 & iVar4 << 2 |
                     (iVar19 + iVar17 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3);
      puVar21[7] = uVar7;
    }
    param_1 = param_1 + 8;
    iVar20 = iVar20 + iVar11;
    puVar21 = puVar21 + 8;
    iVar19 = iVar12;
    iVar18 = iVar13;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar10 = (int)(iVar16 + (iVar10 >> 3) * uVar22) >> 9;
  iVar16 = (((int)((iVar8 >> 3) * uVar22 + local_28) / iVar10) * 0x40000 - iVar19) / (int)uVar22;
  iVar8 = (((int)((iVar9 >> 3) * uVar22 + local_24) / iVar10) * 0x40000 - iVar18) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_00700957;
  case 2:
    goto LAB_007008ed;
  case 3:
    goto LAB_00700883;
  case 4:
    goto LAB_00700819;
  case 5:
    goto LAB_007007af;
  case 6:
    break;
  case 7:
    if (uVar7 < *puVar21) {
      *param_1 = *(undefined4 *)
                  ((iVar19 >> 0x12 & iVar4 << 2 | (iVar18 >> 0x14 & uVar5) << (bVar15 & 0x1f)) +
                  iVar3);
      *puVar21 = uVar7;
    }
    iVar20 = iVar20 + iVar11;
    puVar21 = puVar21 + 1;
    iVar19 = iVar16 + iVar19;
    iVar18 = iVar8 + iVar18;
    param_1 = param_1 + 1;
    break;
  default:
    goto switchD_007006db_default;
  }
  uVar7 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar7 < *puVar21) {
    *param_1 = *(undefined4 *)
                ((iVar19 >> 0x12 & iVar4 << 2 | (iVar18 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3
                );
    *puVar21 = uVar7;
  }
  puVar21 = puVar21 + 1;
  iVar20 = iVar20 + iVar11;
  iVar19 = iVar19 + iVar16;
  iVar18 = iVar18 + iVar8;
  param_1 = param_1 + 1;
LAB_007007af:
  uVar7 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar7 < *puVar21) {
    *param_1 = *(undefined4 *)
                ((iVar19 >> 0x12 & iVar4 << 2 | (iVar18 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3
                );
    *puVar21 = uVar7;
  }
  puVar21 = puVar21 + 1;
  iVar20 = iVar20 + iVar11;
  iVar19 = iVar19 + iVar16;
  iVar18 = iVar18 + iVar8;
  param_1 = param_1 + 1;
LAB_00700819:
  uVar7 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar7 < *puVar21) {
    *param_1 = *(undefined4 *)
                ((iVar19 >> 0x12 & iVar4 << 2 | (iVar18 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3
                );
    *puVar21 = uVar7;
  }
  puVar21 = puVar21 + 1;
  iVar20 = iVar20 + iVar11;
  iVar19 = iVar19 + iVar16;
  iVar18 = iVar18 + iVar8;
  param_1 = param_1 + 1;
LAB_00700883:
  uVar7 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar7 < *puVar21) {
    *param_1 = *(undefined4 *)
                ((iVar19 >> 0x12 & iVar4 << 2 | (iVar18 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3
                );
    *puVar21 = uVar7;
  }
  puVar21 = puVar21 + 1;
  iVar20 = iVar20 + iVar11;
  iVar19 = iVar19 + iVar16;
  iVar18 = iVar18 + iVar8;
  param_1 = param_1 + 1;
LAB_007008ed:
  uVar7 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar7 < *puVar21) {
    *param_1 = *(undefined4 *)
                ((iVar19 >> 0x12 & iVar4 << 2 | (iVar18 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3
                );
    *puVar21 = uVar7;
  }
  iVar18 = iVar18 + iVar8;
  iVar20 = iVar20 + iVar11;
  puVar21 = puVar21 + 1;
  iVar19 = iVar19 + iVar16;
  param_1 = param_1 + 1;
LAB_00700957:
  uVar7 = (ushort)((uint)iVar20 >> 0x10);
  if (uVar7 < *puVar21) {
    *param_1 = *(undefined4 *)
                ((iVar19 >> 0x12 & iVar4 * 4 | (iVar18 >> 0x14 & uVar5) << (bVar15 & 0x1f)) + iVar3)
    ;
    *puVar21 = uVar7;
  }
switchD_007006db_default:
  return;
}


