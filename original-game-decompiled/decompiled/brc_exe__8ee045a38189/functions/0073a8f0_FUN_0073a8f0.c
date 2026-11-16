
/* ==== FUN_0073a8f0 @ 0073a8f0 ==== 
 * signature: undefined __thiscall FUN_0073a8f0(void * this, int * param_1, int param_2)
 * body: 0073a8f0-0073b180
 */

void __thiscall FUN_0073a8f0(void *this,int *param_1,int param_2)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  longlong lVar25;
  int local_28;
  int local_24;
  
  iVar3 = *(int *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x20);
  uVar5 = *(uint *)((int)this + 0x24);
  uVar6 = *(undefined4 *)((int)this + 0x28);
  lVar25 = __ftol();
  iVar23 = (int)lVar25;
  lVar25 = __ftol();
  uVar22 = (int)lVar25 - iVar23;
  if (uVar22 == 0) {
    return;
  }
  iVar7 = *(int *)((int)this + 0x18);
  local_28 = param_1[6];
  local_24 = param_1[7];
  iVar18 = param_1[8];
  iVar21 = param_1[9];
  iVar10 = (*(int *)(param_2 + 0x18) - local_28) / (int)uVar22;
  iVar11 = (*(int *)(param_2 + 0x1c) - local_24) / (int)uVar22;
  iVar12 = (*(int *)(param_2 + 0x20) - iVar18) / (int)uVar22;
  iVar13 = (*(int *)(param_2 + 0x24) - iVar21) / (int)uVar22;
  puVar20 = (ushort *)(*(int *)((int)this + 0x10) + iVar23 * 2);
  puVar1 = puVar20 + uVar22;
  param_1 = (int *)(*(int *)this + iVar23 * 4);
  if (puVar20 == puVar1) {
    return;
  }
  do {
    if ((ushort)((uint)iVar21 >> 0x10) < *puVar20) break;
    iVar21 = iVar21 + iVar13;
    local_28 = local_28 + iVar10;
    local_24 = local_24 + iVar11;
    puVar20 = puVar20 + 1;
    iVar18 = iVar18 + iVar12;
    uVar22 = uVar22 - 1;
    param_1 = param_1 + 1;
  } while (puVar20 != puVar1);
  if (puVar20 == puVar1) {
    return;
  }
  iVar11 = iVar11 * 8;
  iVar12 = iVar12 * 8;
  iVar10 = iVar10 * 8;
  piVar2 = param_1 + (uVar22 & 0xfffffff8);
  bVar17 = (byte)uVar6;
  iVar23 = local_28 / (iVar18 >> 9) << 0x12;
  iVar24 = local_24 / (iVar18 >> 9) << 0x12;
  while( true ) {
    uVar9 = (ushort)((uint)iVar21 >> 0x10);
    if (param_1 == piVar2) break;
    local_28 = local_28 + iVar10;
    iVar18 = iVar18 + iVar12;
    local_24 = local_24 + iVar11;
    iVar14 = (local_28 / (iVar18 >> 9)) * 0x40000;
    iVar19 = iVar14 - iVar23 >> 3;
    iVar15 = (local_24 / (iVar18 >> 9)) * 0x40000;
    iVar16 = iVar15 - iVar24 >> 3;
    if ((uVar9 < *puVar20) &&
       (iVar8 = *(int *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar24 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3), iVar8 != iVar7)) {
      *param_1 = iVar8;
      *puVar20 = uVar9;
    }
    uVar9 = (ushort)((uint)(iVar21 + iVar13) >> 0x10);
    if ((uVar9 < puVar20[1]) &&
       (iVar8 = *(int *)((iVar23 + iVar19 >> 0x12 & iVar4 * 4 |
                         (iVar24 + iVar16 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
       iVar8 != iVar7)) {
      param_1[1] = iVar8;
      puVar20[1] = uVar9;
    }
    iVar21 = iVar21 + iVar13 + iVar13;
    iVar24 = iVar24 + iVar16 + iVar16;
    iVar23 = iVar23 + iVar19 + iVar19;
    uVar9 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar9 < puVar20[2]) &&
       (iVar8 = *(int *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar24 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3), iVar8 != iVar7)) {
      param_1[2] = iVar8;
      puVar20[2] = uVar9;
    }
    iVar21 = iVar21 + iVar13;
    iVar24 = iVar24 + iVar16;
    iVar23 = iVar23 + iVar19;
    uVar9 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar9 < puVar20[3]) &&
       (iVar8 = *(int *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar24 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3), iVar8 != iVar7)) {
      param_1[3] = iVar8;
      puVar20[3] = uVar9;
    }
    iVar21 = iVar21 + iVar13;
    iVar24 = iVar24 + iVar16;
    iVar23 = iVar23 + iVar19;
    uVar9 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar9 < puVar20[4]) &&
       (iVar8 = *(int *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar24 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3), iVar8 != iVar7)) {
      param_1[4] = iVar8;
      puVar20[4] = uVar9;
    }
    iVar21 = iVar21 + iVar13;
    iVar24 = iVar24 + iVar16;
    iVar23 = iVar23 + iVar19;
    uVar9 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar9 < puVar20[5]) &&
       (iVar8 = *(int *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar24 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3), iVar8 != iVar7)) {
      param_1[5] = iVar8;
      puVar20[5] = uVar9;
    }
    iVar21 = iVar21 + iVar13;
    iVar24 = iVar24 + iVar16;
    iVar23 = iVar23 + iVar19;
    uVar9 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar9 < puVar20[6]) &&
       (iVar8 = *(int *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar24 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                        + iVar3), iVar8 != iVar7)) {
      param_1[6] = iVar8;
      puVar20[6] = uVar9;
    }
    iVar21 = iVar21 + iVar13;
    uVar9 = (ushort)((uint)iVar21 >> 0x10);
    if ((uVar9 < puVar20[7]) &&
       (iVar23 = *(int *)((iVar23 + iVar19 >> 0x12 & iVar4 << 2 |
                          (iVar24 + iVar16 >> 0x14 & uVar5) << (bVar17 & 0x1f)) + iVar3),
       iVar23 != iVar7)) {
      param_1[7] = iVar23;
      puVar20[7] = uVar9;
    }
    param_1 = param_1 + 8;
    iVar21 = iVar21 + iVar13;
    puVar20 = puVar20 + 8;
    iVar23 = iVar14;
    iVar24 = iVar15;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar12 = (int)(iVar18 + (iVar12 >> 3) * uVar22) >> 9;
  iVar18 = (((int)((iVar10 >> 3) * uVar22 + local_28) / iVar12) * 0x40000 - iVar23) / (int)uVar22;
  iVar10 = (((int)((iVar11 >> 3) * uVar22 + local_24) / iVar12) * 0x40000 - iVar24) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_0073b136;
  case 2:
    goto LAB_0073b0c0;
  case 3:
    goto LAB_0073b04a;
  case 4:
    goto LAB_0073afd4;
  case 5:
    goto LAB_0073af5e;
  case 6:
    break;
  case 7:
    if ((uVar9 < *puVar20) &&
       (iVar11 = *(int *)((iVar23 >> 0x12 & iVar4 << 2 | (iVar24 >> 0x14 & uVar5) << (bVar17 & 0x1f)
                          ) + iVar3), iVar11 != iVar7)) {
      *param_1 = iVar11;
      *puVar20 = uVar9;
    }
    iVar21 = iVar21 + iVar13;
    puVar20 = puVar20 + 1;
    iVar23 = iVar23 + iVar18;
    iVar24 = iVar24 + iVar10;
    param_1 = param_1 + 1;
    break;
  default:
    goto switchD_0073ae6e_default;
  }
  uVar9 = (ushort)((uint)iVar21 >> 0x10);
  if ((uVar9 < *puVar20) &&
     (iVar11 = *(int *)((iVar23 >> 0x12 & iVar4 << 2 | (iVar24 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                       + iVar3), iVar11 != iVar7)) {
    *param_1 = iVar11;
    *puVar20 = uVar9;
  }
  iVar21 = iVar21 + iVar13;
  puVar20 = puVar20 + 1;
  iVar23 = iVar23 + iVar18;
  iVar24 = iVar24 + iVar10;
  param_1 = param_1 + 1;
LAB_0073af5e:
  uVar9 = (ushort)((uint)iVar21 >> 0x10);
  if ((uVar9 < *puVar20) &&
     (iVar11 = *(int *)((iVar23 >> 0x12 & iVar4 << 2 | (iVar24 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                       + iVar3), iVar11 != iVar7)) {
    *param_1 = iVar11;
    *puVar20 = uVar9;
  }
  iVar21 = iVar21 + iVar13;
  puVar20 = puVar20 + 1;
  iVar23 = iVar23 + iVar18;
  iVar24 = iVar24 + iVar10;
  param_1 = param_1 + 1;
LAB_0073afd4:
  uVar9 = (ushort)((uint)iVar21 >> 0x10);
  if ((uVar9 < *puVar20) &&
     (iVar11 = *(int *)((iVar23 >> 0x12 & iVar4 << 2 | (iVar24 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                       + iVar3), iVar11 != iVar7)) {
    *param_1 = iVar11;
    *puVar20 = uVar9;
  }
  iVar21 = iVar21 + iVar13;
  puVar20 = puVar20 + 1;
  iVar23 = iVar23 + iVar18;
  iVar24 = iVar24 + iVar10;
  param_1 = param_1 + 1;
LAB_0073b04a:
  uVar9 = (ushort)((uint)iVar21 >> 0x10);
  if ((uVar9 < *puVar20) &&
     (iVar11 = *(int *)((iVar23 >> 0x12 & iVar4 << 2 | (iVar24 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                       + iVar3), iVar11 != iVar7)) {
    *param_1 = iVar11;
    *puVar20 = uVar9;
  }
  iVar21 = iVar21 + iVar13;
  puVar20 = puVar20 + 1;
  iVar23 = iVar23 + iVar18;
  iVar24 = iVar24 + iVar10;
  param_1 = param_1 + 1;
LAB_0073b0c0:
  uVar9 = (ushort)((uint)iVar21 >> 0x10);
  if ((uVar9 < *puVar20) &&
     (iVar11 = *(int *)((iVar23 >> 0x12 & iVar4 << 2 | (iVar24 >> 0x14 & uVar5) << (bVar17 & 0x1f))
                       + iVar3), iVar11 != iVar7)) {
    *param_1 = iVar11;
    *puVar20 = uVar9;
  }
  iVar21 = iVar21 + iVar13;
  puVar20 = puVar20 + 1;
  iVar23 = iVar23 + iVar18;
  iVar24 = iVar24 + iVar10;
  param_1 = param_1 + 1;
LAB_0073b136:
  uVar9 = (ushort)((uint)iVar21 >> 0x10);
  if ((uVar9 < *puVar20) &&
     (iVar3 = *(int *)((iVar23 >> 0x12 & iVar4 * 4 | (iVar24 >> 0x14 & uVar5) << (bVar17 & 0x1f)) +
                      iVar3), iVar3 != iVar7)) {
    *param_1 = iVar3;
    *puVar20 = uVar9;
  }
switchD_0073ae6e_default:
  return;
}


