
/* ==== FUN_0063bea0 @ 0063bea0 ==== 
 * signature: undefined __thiscall FUN_0063bea0(void * this, int param_1, int param_2)
 * body: 0063bea0-0063d1d6
 */

void __thiscall FUN_0063bea0(void *this,int param_1,int param_2)

{
  uint *puVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  ushort uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint *puVar30;
  longlong lVar31;
  longlong lVar32;
  uint local_40;
  uint local_3c;
  uint local_1c;
  uint local_c;
  uint local_8;
  
  iVar4 = *(int *)((int)this + 0x10);
  iVar5 = *(int *)((int)this + 0x14);
  uVar6 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar31 = __ftol();
  lVar32 = __ftol();
  uVar23 = (int)lVar32 - (int)lVar31;
  if (uVar23 == 0) {
    return;
  }
  uVar2 = *(ushort *)((int)this + 0xc);
  iVar8 = *(int *)((int)this + 0x20);
  iVar9 = *(int *)((int)this + 0x24);
  iVar10 = *(int *)((int)this + 0x28);
  sVar3 = *(short *)((int)this + 0x2c);
  iVar11 = *(int *)((int)this + 0x34);
  local_40 = (uint)*(ushort *)((int)this + 0x2e);
  local_3c = (uint)*(ushort *)((int)this + 0x30);
  puVar30 = (uint *)(*(int *)this + (int)lVar31 * 2);
  iVar28 = *(int *)(param_1 + 0x1c);
  iVar16 = *(int *)(param_1 + 0x18);
  iVar24 = *(int *)(param_1 + 0x20);
  iVar14 = ((*(int *)(param_2 + 0x18) - iVar16) / (int)uVar23) * 8;
  iVar15 = ((*(int *)(param_2 + 0x1c) - iVar28) / (int)uVar23) * 8;
  puVar1 = (uint *)((int)puVar30 + (uVar23 & 0xfffffff8) * 2);
  iVar26 = ((*(int *)(param_2 + 0x20) - iVar24) / (int)uVar23) * 8;
  bVar21 = (byte)uVar7;
  iVar27 = iVar16 / (iVar24 >> 9) << 0x12;
  iVar29 = iVar28 / (iVar24 >> 9) << 0x12;
  while( true ) {
    if (puVar30 == puVar1) break;
    iVar16 = iVar16 + iVar14;
    iVar28 = iVar28 + iVar15;
    iVar24 = iVar24 + iVar26;
    iVar17 = (iVar16 / (iVar24 >> 9)) * 0x40000;
    iVar18 = (iVar28 / (iVar24 >> 9)) * 0x40000;
    iVar19 = iVar17 - iVar27 >> 3;
    iVar20 = iVar18 - iVar29 >> 3;
    uVar12 = *(ushort *)
              ((iVar5 * 2 & iVar27 >> 0x13 | (iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
    if (uVar12 != uVar2) {
      param_1 = (int)*(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9);
      param_2 = (int)*(byte *)((uVar12 & 0x1f) + iVar10);
      uVar12 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      param_1 = param_1 + local_40;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      param_2 = param_2 + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar25 = *puVar30 & 0xffff;
      local_8 = (uint)*(byte *)((uVar25 >> 0xb) + iVar11 + (uint)uVar12 * 0x20);
      param_1 = (int)*(byte *)((uVar25 >> 6 & 0x1f) + iVar11 + (param_1 & 0xffffU) * 0x20);
      *(ushort *)puVar30 =
           (ushort)((local_8 << 5 | param_1) << 6) |
           (ushort)*(byte *)((*puVar30 & 0x1f) + iVar11 + (param_2 & 0xffffU) * 0x20);
    }
    uVar12 = *(ushort *)
              ((iVar5 * 2 & iVar27 + iVar19 >> 0x13 |
               (iVar29 + iVar20 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
    if (uVar12 != uVar2) {
      param_1 = (int)*(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9);
      param_2 = (int)*(byte *)((uVar12 & 0x1f) + iVar10);
      uVar12 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      param_1 = param_1 + local_40;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      param_2 = param_2 + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar25 = *(uint *)((int)puVar30 + 2) & 0xffff;
      local_8 = (uint)*(byte *)((uVar25 >> 0xb) + iVar11 + (uint)uVar12 * 0x20);
      param_1 = (int)*(byte *)((uVar25 >> 6 & 0x1f) + iVar11 + (param_1 & 0xffffU) * 0x20);
      *(ushort *)((int)puVar30 + 2) =
           (ushort)((local_8 << 5 | param_1) << 6) |
           (ushort)*(byte *)((*(uint *)((int)puVar30 + 2) & 0x1f) +
                            iVar11 + (param_2 & 0xffffU) * 0x20);
    }
    iVar27 = iVar27 + iVar19 + iVar19;
    iVar29 = iVar29 + iVar20 + iVar20;
    uVar12 = *(ushort *)
              ((iVar5 * 2 & iVar27 >> 0x13 | (iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
    if (uVar12 != uVar2) {
      param_1 = (int)*(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9);
      param_2 = (int)*(byte *)((uVar12 & 0x1f) + iVar10);
      uVar12 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      param_1 = param_1 + local_40;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      param_2 = param_2 + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar25 = puVar30[1] & 0xffff;
      local_8 = (uint)*(byte *)((uVar25 >> 0xb) + iVar11 + (uint)uVar12 * 0x20);
      param_1 = (int)*(byte *)((uVar25 >> 6 & 0x1f) + iVar11 + (param_1 & 0xffffU) * 0x20);
      *(ushort *)(puVar30 + 1) =
           (ushort)((local_8 << 5 | param_1) << 6) |
           (ushort)*(byte *)((puVar30[1] & 0x1f) + iVar11 + (param_2 & 0xffffU) * 0x20);
    }
    iVar27 = iVar27 + iVar19;
    iVar29 = iVar29 + iVar20;
    uVar12 = *(ushort *)
              ((iVar5 * 2 & iVar27 >> 0x13 | (iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
    if (uVar12 != uVar2) {
      param_1 = (int)*(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9);
      param_2 = (int)*(byte *)((uVar12 & 0x1f) + iVar10);
      uVar12 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      param_1 = param_1 + local_40;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      param_2 = param_2 + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar25 = *(uint *)((int)puVar30 + 6) & 0xffff;
      local_8 = (uint)*(byte *)((uVar25 >> 0xb) + iVar11 + (uint)uVar12 * 0x20);
      param_1 = (int)*(byte *)((uVar25 >> 6 & 0x1f) + iVar11 + (param_1 & 0xffffU) * 0x20);
      *(ushort *)((int)puVar30 + 6) =
           (ushort)((local_8 << 5 | param_1) << 6) |
           (ushort)*(byte *)((*(uint *)((int)puVar30 + 6) & 0x1f) +
                            iVar11 + (param_2 & 0xffffU) * 0x20);
    }
    iVar27 = iVar27 + iVar19;
    iVar29 = iVar29 + iVar20;
    uVar12 = *(ushort *)
              ((iVar5 * 2 & iVar27 >> 0x13 | (iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
    if (uVar12 != uVar2) {
      param_1 = (int)*(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9);
      param_2 = (int)*(byte *)((uVar12 & 0x1f) + iVar10);
      uVar12 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
      if (0x1f < uVar12) {
        uVar12 = 0x1f;
      }
      param_1 = param_1 + local_40;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      param_2 = param_2 + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar25 = puVar30[2] & 0xffff;
      local_8 = (uint)*(byte *)((uVar25 >> 0xb) + iVar11 + (uint)uVar12 * 0x20);
      param_1 = (int)*(byte *)((uVar25 >> 6 & 0x1f) + iVar11 + (param_1 & 0xffffU) * 0x20);
      *(ushort *)(puVar30 + 2) =
           (ushort)((local_8 << 5 | param_1) << 6) |
           (ushort)*(byte *)((puVar30[2] & 0x1f) + iVar11 + (param_2 & 0xffffU) * 0x20);
    }
    iVar27 = iVar27 + iVar19;
    iVar29 = iVar29 + iVar20;
    uVar12 = *(ushort *)
              ((iVar5 * 2 & iVar27 >> 0x13 | (iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
    if (uVar12 != uVar2) {
      uVar13 = *(ushort *)((int)puVar30 + 10);
      uVar22 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      uVar25 = *(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9) + local_40;
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_1c = *(byte *)((uVar12 & 0x1f) + iVar10) + local_3c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      *(ushort *)((int)puVar30 + 10) =
           ((ushort)*(byte *)((uint)(uVar13 >> 0xb) + iVar11 + (uint)uVar22 * 0x20) << 5 |
           (ushort)*(byte *)((uVar13 >> 6 & 0x1f) + iVar11 + (uVar25 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((uVar13 & 0x1f) + iVar11 + (local_1c & 0xffff) * 0x20);
    }
    iVar27 = iVar27 + iVar19;
    iVar29 = iVar29 + iVar20;
    uVar12 = *(ushort *)
              ((iVar5 * 2 & iVar27 >> 0x13 | (iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
    if (uVar12 != uVar2) {
      uVar13 = (ushort)puVar30[3];
      uVar22 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      uVar25 = *(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9) + local_40;
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      local_1c = *(byte *)((uVar12 & 0x1f) + iVar10) + local_3c;
      if (0x1f < (ushort)local_1c) {
        local_1c = 0x1f;
      }
      *(ushort *)(puVar30 + 3) =
           ((ushort)*(byte *)((uint)(uVar13 >> 0xb) + iVar11 + (uint)uVar22 * 0x20) << 5 |
           (ushort)*(byte *)((uVar13 >> 6 & 0x1f) + iVar11 + (uVar25 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((uVar13 & 0x1f) + iVar11 + (local_1c & 0xffff) * 0x20);
    }
    uVar12 = *(ushort *)
              ((iVar19 + iVar27 >> 0x13 & iVar5 * 2 |
               (iVar20 + iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
    if (uVar12 != uVar2) {
      uVar13 = *(ushort *)((int)puVar30 + 0xe);
      uVar22 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      uVar25 = *(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9) + local_40;
      if (0x1f < (ushort)uVar25) {
        uVar25 = 0x1f;
      }
      param_1 = *(byte *)((uVar12 & 0x1f) + iVar10) + local_3c;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      *(ushort *)((int)puVar30 + 0xe) =
           ((ushort)*(byte *)((uint)(uVar13 >> 0xb) + iVar11 + (uint)uVar22 * 0x20) << 5 |
           (ushort)*(byte *)((uVar13 >> 6 & 0x1f) + iVar11 + (uVar25 & 0xffff) * 0x20)) << 6 |
           (ushort)*(byte *)((uVar13 & 0x1f) + iVar11 + (param_1 & 0xffffU) * 0x20);
    }
    puVar30 = puVar30 + 4;
    iVar27 = iVar17;
    iVar29 = iVar18;
  }
  uVar23 = uVar23 & 7;
  if (uVar23 == 0) {
    return;
  }
  iVar24 = (int)(iVar24 + (iVar26 >> 3) * uVar23) >> 9;
  iVar16 = (((int)((iVar14 >> 3) * uVar23 + iVar16) / iVar24) * 0x40000 - iVar27) / (int)uVar23;
  iVar28 = (((int)((iVar15 >> 3) * uVar23 + iVar28) / iVar24) * 0x40000 - iVar29) / (int)uVar23;
  param_1 = iVar27;
  switch(uVar23) {
  case 1:
    goto LAB_0063d0d9;
  case 2:
    goto LAB_0063cfbf;
  case 3:
    goto LAB_0063cea1;
  case 4:
    goto LAB_0063cd83;
  case 5:
    goto LAB_0063cc65;
  case 6:
    break;
  case 7:
    uVar12 = *(ushort *)
              ((iVar5 * 2 & iVar27 >> 0x13 | (iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
    if (uVar12 != uVar2) {
      uVar13 = (ushort)*puVar30;
      param_1 = (int)*(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9);
      uVar22 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
      if (0x1f < uVar22) {
        uVar22 = 0x1f;
      }
      param_1 = param_1 + local_40;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      param_2 = *(byte *)((uVar12 & 0x1f) + iVar10) + local_3c;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      *(ushort *)puVar30 =
           ((ushort)*(byte *)((uint)(uVar13 >> 0xb) + iVar11 + (uint)uVar22 * 0x20) << 5 |
           (ushort)*(byte *)((uVar13 >> 6 & 0x1f) + iVar11 + (param_1 & 0xffffU) * 0x20)) << 6 |
           (ushort)*(byte *)((uVar13 & 0x1f) + iVar11 + (param_2 & 0xffffU) * 0x20);
    }
    iVar29 = iVar29 + iVar28;
    puVar30 = (uint *)((int)puVar30 + 2);
    param_1 = iVar16 + iVar27;
    break;
  default:
    goto switchD_0063c9f4_default;
  }
  uVar12 = *(ushort *)
            ((iVar5 * 2 & param_1 >> 0x13 | (iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
  if (uVar12 != uVar2) {
    uVar13 = (ushort)*puVar30;
    param_2 = (int)*(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9);
    uVar22 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    param_2 = param_2 + local_40;
    if (0x1f < (ushort)param_2) {
      param_2 = 0x1f;
    }
    local_c = *(byte *)((uVar12 & 0x1f) + iVar10) + local_3c;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *(ushort *)puVar30 =
         ((ushort)*(byte *)((uint)(uVar13 >> 0xb) + iVar11 + (uint)uVar22 * 0x20) << 5 |
         (ushort)*(byte *)((uVar13 >> 6 & 0x1f) + iVar11 + (param_2 & 0xffffU) * 0x20)) << 6 |
         (ushort)*(byte *)((uVar13 & 0x1f) + iVar11 + (local_c & 0xffff) * 0x20);
  }
  iVar29 = iVar29 + iVar28;
  puVar30 = (uint *)((int)puVar30 + 2);
  param_1 = param_1 + iVar16;
LAB_0063cc65:
  uVar12 = *(ushort *)
            ((iVar5 * 2 & param_1 >> 0x13 | (iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
  if (uVar12 != uVar2) {
    uVar13 = (ushort)*puVar30;
    uVar22 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    uVar23 = *(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9) + local_40;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_c = *(byte *)((uVar12 & 0x1f) + iVar10) + local_3c;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *(ushort *)puVar30 =
         ((ushort)*(byte *)((uint)(uVar13 >> 0xb) + iVar11 + (uint)uVar22 * 0x20) << 5 |
         (ushort)*(byte *)((uVar13 >> 6 & 0x1f) + iVar11 + (uVar23 & 0xffff) * 0x20)) << 6 |
         (ushort)*(byte *)((uVar13 & 0x1f) + iVar11 + (local_c & 0xffff) * 0x20);
  }
  iVar29 = iVar29 + iVar28;
  puVar30 = (uint *)((int)puVar30 + 2);
  param_1 = param_1 + iVar16;
LAB_0063cd83:
  uVar12 = *(ushort *)
            ((iVar5 * 2 & param_1 >> 0x13 | (iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
  if (uVar12 != uVar2) {
    uVar13 = (ushort)*puVar30;
    uVar22 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    uVar23 = *(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9) + local_40;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_c = *(byte *)((uVar12 & 0x1f) + iVar10) + local_3c;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *(ushort *)puVar30 =
         ((ushort)*(byte *)((uint)(uVar13 >> 0xb) + iVar11 + (uint)uVar22 * 0x20) << 5 |
         (ushort)*(byte *)((uVar13 >> 6 & 0x1f) + iVar11 + (uVar23 & 0xffff) * 0x20)) << 6 |
         (ushort)*(byte *)((uVar13 & 0x1f) + iVar11 + (local_c & 0xffff) * 0x20);
  }
  iVar29 = iVar29 + iVar28;
  puVar30 = (uint *)((int)puVar30 + 2);
  param_1 = param_1 + iVar16;
LAB_0063cea1:
  uVar12 = *(ushort *)
            ((iVar5 * 2 & param_1 >> 0x13 | (iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
  if (uVar12 != uVar2) {
    uVar13 = (ushort)*puVar30;
    uVar22 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    uVar23 = *(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9) + local_40;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_c = *(byte *)((uVar12 & 0x1f) + iVar10) + local_3c;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *(ushort *)puVar30 =
         ((ushort)*(byte *)((uint)(uVar13 >> 0xb) + iVar11 + (uint)uVar22 * 0x20) << 5 |
         (ushort)*(byte *)((uVar13 >> 6 & 0x1f) + iVar11 + (uVar23 & 0xffff) * 0x20)) << 6 |
         (ushort)*(byte *)((uVar13 & 0x1f) + iVar11 + (local_c & 0xffff) * 0x20);
  }
  iVar29 = iVar29 + iVar28;
  puVar30 = (uint *)((int)puVar30 + 2);
  param_1 = param_1 + iVar16;
LAB_0063cfbf:
  uVar12 = *(ushort *)
            ((iVar5 * 2 & param_1 >> 0x13 | (iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
  if (uVar12 != uVar2) {
    uVar13 = (ushort)*puVar30;
    uVar22 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
    if (0x1f < uVar22) {
      uVar22 = 0x1f;
    }
    uVar23 = *(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9) + local_40;
    if (0x1f < (ushort)uVar23) {
      uVar23 = 0x1f;
    }
    local_c = *(byte *)((uVar12 & 0x1f) + iVar10) + local_3c;
    if (0x1f < (ushort)local_c) {
      local_c = 0x1f;
    }
    *(ushort *)puVar30 =
         ((ushort)*(byte *)((uint)(uVar13 >> 0xb) + iVar11 + (uint)uVar22 * 0x20) << 5 |
         (ushort)*(byte *)((uVar13 >> 6 & 0x1f) + iVar11 + (uVar23 & 0xffff) * 0x20)) << 6 |
         (ushort)*(byte *)((uVar13 & 0x1f) + iVar11 + (local_c & 0xffff) * 0x20);
  }
  iVar29 = iVar29 + iVar28;
  puVar30 = (uint *)((int)puVar30 + 2);
  param_1 = param_1 + iVar16;
LAB_0063d0d9:
  uVar12 = *(ushort *)
            ((iVar5 * 2 & param_1 >> 0x13 | (iVar29 >> 0x14 & uVar6) << (bVar21 & 0x1f)) + iVar4);
  if (uVar12 != uVar2) {
    uVar2 = (ushort)*puVar30;
    uVar13 = (ushort)*(byte *)((uint)(uVar12 >> 0xb) + iVar8) + sVar3;
    if (0x1f < uVar13) {
      uVar13 = 0x1f;
    }
    local_40 = *(byte *)(((uVar12 & 0x7c0) >> 6) + iVar9) + local_40;
    if (0x1f < (ushort)local_40) {
      local_40 = 0x1f;
    }
    param_1 = *(byte *)((uVar12 & 0x1f) + iVar10) + local_3c;
    if (0x1f < (ushort)param_1) {
      param_1 = 0x1f;
    }
    *(ushort *)puVar30 =
         ((ushort)*(byte *)((uint)(uVar2 >> 0xb) + iVar11 + (uint)uVar13 * 0x20) << 5 |
         (ushort)*(byte *)((uVar2 >> 6 & 0x1f) + iVar11 + (local_40 & 0xffff) * 0x20)) << 6 |
         (ushort)*(byte *)((uVar2 & 0x1f) + iVar11 + (param_1 & 0xffffU) * 0x20);
  }
switchD_0063c9f4_default:
  return;
}


