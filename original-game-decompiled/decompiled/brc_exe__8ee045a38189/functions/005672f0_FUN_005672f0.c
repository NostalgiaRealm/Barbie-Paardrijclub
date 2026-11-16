
/* ==== FUN_005672f0 @ 005672f0 ==== 
 * signature: undefined __thiscall FUN_005672f0(void * this, uint param_1, int param_2)
 * body: 005672f0-00567db3
 */

void __thiscall FUN_005672f0(void *this,uint param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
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
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined1 *puVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  undefined1 *local_4c;
  
  iVar4 = *(int *)((int)this + 0x10);
  uVar5 = *(uint *)((int)this + 0x14);
  uVar6 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar26 = __ftol();
  lVar27 = __ftol();
  uVar23 = (int)lVar27 - (int)lVar26;
  if (uVar23 != 0) {
    iVar8 = *(int *)((int)this + 0x20);
    bVar2 = *(byte *)((int)this + 0xc);
    iVar9 = *(int *)((int)this + 0x24);
    iVar10 = *(int *)((int)this + 0x28);
    local_4c = (undefined1 *)((int)lVar26 + *(int *)this);
    iVar18 = *(int *)(param_1 + 0x1c);
    iVar19 = *(int *)(param_1 + 0x18);
    iVar17 = *(int *)(param_1 + 0x20);
    iVar11 = ((*(int *)(param_2 + 0x18) - iVar19) / (int)uVar23) * 8;
    iVar12 = ((*(int *)(param_2 + 0x1c) - iVar18) / (int)uVar23) * 8;
    puVar24 = local_4c + (uVar23 & 0xfffffff8);
    iVar21 = ((*(int *)(param_2 + 0x20) - iVar17) / (int)uVar23) * 8;
    bVar16 = (byte)uVar7;
    iVar22 = iVar19 / (iVar17 >> 9) << 0x12;
    iVar25 = iVar18 / (iVar17 >> 9) << 0x12;
    while( true ) {
      if (local_4c == puVar24) break;
      iVar19 = iVar19 + iVar11;
      iVar18 = iVar18 + iVar12;
      iVar17 = iVar17 + iVar21;
      iVar13 = (iVar19 / (iVar17 >> 9)) * 0x40000;
      iVar14 = (iVar18 / (iVar17 >> 9)) * 0x40000;
      iVar15 = iVar13 - iVar22 >> 3;
      bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar5) +
                       iVar4);
      iVar20 = iVar14 - iVar25 >> 3;
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        *local_4c = *(undefined1 *)
                     ((uint)*(byte *)((uint)pbVar1[2] + iVar10) +
                     DAT_0081d358 +
                     ((uint)*(byte *)((uint)*pbVar1 + iVar8) * 0x20 +
                     (uint)*(byte *)((uint)pbVar1[1] + iVar9)) * 0x20);
      }
      bVar3 = *(byte *)(((iVar25 + iVar20 >> 0x14 & uVar6) << (bVar16 & 0x1f) |
                        iVar22 + iVar15 >> 0x14 & uVar5) + iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        local_4c[1] = *(undefined1 *)
                       ((uint)*(byte *)((uint)pbVar1[2] + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*pbVar1 + iVar8) * 0x20 +
                       (uint)*(byte *)((uint)pbVar1[1] + iVar9)) * 0x20);
      }
      iVar25 = iVar25 + iVar20 + iVar20;
      iVar22 = iVar22 + iVar15 + iVar15;
      bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar5) +
                       iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        local_4c[2] = *(undefined1 *)
                       ((uint)*(byte *)((uint)pbVar1[2] + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*pbVar1 + iVar8) * 0x20 +
                       (uint)*(byte *)((uint)pbVar1[1] + iVar9)) * 0x20);
      }
      iVar25 = iVar25 + iVar20;
      iVar22 = iVar22 + iVar15;
      bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar5) +
                       iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        local_4c[3] = *(undefined1 *)
                       ((uint)*(byte *)((uint)pbVar1[2] + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*pbVar1 + iVar8) * 0x20 +
                       (uint)*(byte *)((uint)pbVar1[1] + iVar9)) * 0x20);
      }
      iVar25 = iVar25 + iVar20;
      iVar22 = iVar22 + iVar15;
      bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar5) +
                       iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        local_4c[4] = *(undefined1 *)
                       ((uint)*(byte *)((uint)pbVar1[2] + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*pbVar1 + iVar8) * 0x20 +
                       (uint)*(byte *)((uint)pbVar1[1] + iVar9)) * 0x20);
      }
      iVar25 = iVar25 + iVar20;
      iVar22 = iVar22 + iVar15;
      bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar5) +
                       iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        local_4c[5] = *(undefined1 *)
                       ((uint)*(byte *)((uint)pbVar1[2] + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*pbVar1 + iVar8) * 0x20 +
                       (uint)*(byte *)((uint)pbVar1[1] + iVar9)) * 0x20);
      }
      iVar25 = iVar25 + iVar20;
      iVar22 = iVar22 + iVar15;
      bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar5) +
                       iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        local_4c[6] = *(undefined1 *)
                       ((uint)*(byte *)((uint)pbVar1[2] + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*pbVar1 + iVar8) * 0x20 +
                       (uint)*(byte *)((uint)pbVar1[1] + iVar9)) * 0x20);
      }
      bVar3 = *(byte *)(((iVar20 + iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) |
                        iVar15 + iVar22 >> 0x14 & uVar5) + iVar4);
      param_1 = (uint)bVar3;
      if (bVar3 != bVar2) {
        pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
        local_4c[7] = *(undefined1 *)
                       ((uint)*(byte *)((uint)pbVar1[2] + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*pbVar1 + iVar8) * 0x20 +
                       (uint)*(byte *)((uint)pbVar1[1] + iVar9)) * 0x20);
      }
      local_4c = local_4c + 8;
      iVar22 = iVar13;
      iVar25 = iVar14;
    }
    uVar23 = uVar23 & 7;
    if (uVar23 != 0) {
      iVar17 = (int)(iVar17 + (iVar21 >> 3) * uVar23) >> 9;
      iVar19 = (((int)((iVar11 >> 3) * uVar23 + iVar19) / iVar17) * 0x40000 - iVar22) / (int)uVar23;
      iVar18 = (((int)((iVar12 >> 3) * uVar23 + iVar18) / iVar17) * 0x40000 - iVar25) / (int)uVar23;
      switch(uVar23) {
      case 7:
        bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar5) +
                         iVar4);
        param_1 = (uint)bVar3;
        if (bVar3 != bVar2) {
          pbVar1 = (byte *)(DAT_00825364 + param_1 * 4);
          *local_4c = *(undefined1 *)
                       ((uint)*(byte *)((uint)pbVar1[2] + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*pbVar1 + iVar8) * 0x20 +
                       (uint)*(byte *)((uint)pbVar1[1] + iVar9)) * 0x20);
        }
        iVar22 = iVar19 + iVar22;
        iVar25 = iVar25 + iVar18;
        local_4c = local_4c + 1;
      case 6:
        bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar5) +
                         iVar4);
        param_1 = (uint)bVar3;
        if (bVar3 != bVar2) {
          iVar17 = DAT_00825364 + param_1 * 4;
          *local_4c = *(undefined1 *)
                       ((uint)*(byte *)((uint)*(byte *)(iVar17 + 2) + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_1 * 4) + iVar8) * 0x20
                       + (uint)*(byte *)((uint)*(byte *)(iVar17 + 1) + iVar9)) * 0x20);
        }
        iVar22 = iVar22 + iVar19;
        iVar25 = iVar25 + iVar18;
        local_4c = local_4c + 1;
      case 5:
        bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar5) +
                         iVar4);
        param_1 = (uint)bVar3;
        if (bVar3 != bVar2) {
          iVar17 = DAT_00825364 + param_1 * 4;
          *local_4c = *(undefined1 *)
                       ((uint)*(byte *)((uint)*(byte *)(iVar17 + 2) + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_1 * 4) + iVar8) * 0x20
                       + (uint)*(byte *)((uint)*(byte *)(iVar17 + 1) + iVar9)) * 0x20);
        }
        iVar22 = iVar22 + iVar19;
        iVar25 = iVar25 + iVar18;
        local_4c = local_4c + 1;
      case 4:
        bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar5) +
                         iVar4);
        param_1 = (uint)bVar3;
        if (bVar3 != bVar2) {
          iVar17 = DAT_00825364 + param_1 * 4;
          *local_4c = *(undefined1 *)
                       ((uint)*(byte *)((uint)*(byte *)(iVar17 + 2) + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_1 * 4) + iVar8) * 0x20
                       + (uint)*(byte *)((uint)*(byte *)(iVar17 + 1) + iVar9)) * 0x20);
        }
        iVar22 = iVar22 + iVar19;
        iVar25 = iVar25 + iVar18;
        local_4c = local_4c + 1;
      case 3:
        bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar5) +
                         iVar4);
        param_1 = (uint)bVar3;
        if (bVar3 != bVar2) {
          iVar17 = DAT_00825364 + param_1 * 4;
          *local_4c = *(undefined1 *)
                       ((uint)*(byte *)((uint)*(byte *)(iVar17 + 2) + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_1 * 4) + iVar8) * 0x20
                       + (uint)*(byte *)((uint)*(byte *)(iVar17 + 1) + iVar9)) * 0x20);
        }
        iVar22 = iVar22 + iVar19;
        iVar25 = iVar25 + iVar18;
        local_4c = local_4c + 1;
      case 2:
        bVar3 = *(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar5) +
                         iVar4);
        param_1 = (uint)bVar3;
        if (bVar3 != bVar2) {
          iVar17 = DAT_00825364 + param_1 * 4;
          *local_4c = *(undefined1 *)
                       ((uint)*(byte *)((uint)*(byte *)(iVar17 + 2) + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_1 * 4) + iVar8) * 0x20
                       + (uint)*(byte *)((uint)*(byte *)(iVar17 + 1) + iVar9)) * 0x20);
        }
        iVar22 = iVar22 + iVar19;
        iVar25 = iVar25 + iVar18;
        local_4c = local_4c + 1;
      case 1:
        bVar16 = *(byte *)(((iVar25 >> 0x14 & uVar6) << (bVar16 & 0x1f) | iVar22 >> 0x14 & uVar5) +
                          iVar4);
        param_1 = (uint)bVar16;
        if (bVar16 != bVar2) {
          iVar4 = DAT_00825364 + param_1 * 4;
          *local_4c = *(undefined1 *)
                       ((uint)*(byte *)((uint)*(byte *)(iVar4 + 2) + iVar10) +
                       DAT_0081d358 +
                       ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + param_1 * 4) + iVar8) * 0x20
                       + (uint)*(byte *)((uint)*(byte *)(iVar4 + 1) + iVar9)) * 0x20);
        }
      }
    }
  }
  return;
}


