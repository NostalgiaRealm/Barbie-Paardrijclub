
/* ==== FUN_006342b0 @ 006342b0 ==== 
 * signature: undefined __thiscall FUN_006342b0(void * this, uint param_1, int param_2)
 * body: 006342b0-00635513
 */

void __thiscall FUN_006342b0(void *this,uint param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  ushort uVar23;
  uint uVar24;
  int iVar25;
  ushort uVar26;
  int iVar27;
  int iVar28;
  ushort *puVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  longlong lVar33;
  longlong lVar34;
  uint local_44;
  uint local_8;
  
  iVar4 = *(int *)((int)this + 0x10);
  iVar5 = *(int *)((int)this + 0x14);
  uVar6 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar33 = __ftol();
  lVar34 = __ftol();
  uVar24 = (int)lVar34 - (int)lVar33;
  if (uVar24 == 0) {
    return;
  }
  uVar14 = *(ushort *)((int)this + 0xc);
  iVar8 = *(int *)((int)this + 0x20);
  iVar9 = *(int *)((int)this + 0x24);
  iVar10 = *(int *)((int)this + 0x28);
  sVar2 = *(short *)((int)this + 0x2c);
  sVar3 = *(short *)((int)this + 0x30);
  iVar11 = *(int *)((int)this + 0x38);
  local_44 = (uint)*(ushort *)((int)this + 0x2e);
  iVar12 = *(int *)((int)this + 0x34);
  iVar13 = *(int *)((int)this + 0x3c);
  puVar29 = (ushort *)(*(int *)this + (int)lVar33 * 2);
  iVar27 = *(int *)(param_1 + 0x1c);
  iVar17 = *(int *)(param_1 + 0x18);
  iVar25 = *(int *)(param_1 + 0x20);
  iVar15 = ((*(int *)(param_2 + 0x18) - iVar17) / (int)uVar24) * 8;
  iVar16 = ((*(int *)(param_2 + 0x1c) - iVar27) / (int)uVar24) * 8;
  puVar1 = puVar29 + (uVar24 & 0xfffffff8);
  iVar30 = ((*(int *)(param_2 + 0x20) - iVar25) / (int)uVar24) * 8;
  bVar22 = (byte)uVar7;
  param_2 = iVar17 / (iVar25 >> 9) << 0x12;
  iVar32 = iVar27 / (iVar25 >> 9) << 0x12;
  while( true ) {
    if (puVar29 == puVar1) break;
    iVar17 = iVar17 + iVar15;
    iVar27 = iVar27 + iVar16;
    iVar25 = iVar25 + iVar30;
    iVar18 = (iVar17 / (iVar25 >> 9)) * 0x40000;
    iVar19 = (iVar27 / (iVar25 >> 9)) * 0x40000;
    iVar20 = iVar18 - param_2 >> 3;
    iVar21 = iVar19 - iVar32 >> 3;
    uVar26 = *(ushort *)
              ((iVar5 * 2 & param_2 >> 0x13 | (iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
    if (uVar26 != uVar14) {
      uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar31 = *(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + local_44;
      if (0x1f < (ushort)uVar31) {
        uVar31 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_8 = (uint)*(byte *)((uVar31 & 0xffff) + iVar11);
      *puVar29 = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 | local_8) << 6 |
                                 (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                               (*puVar29 & 0xfffff7de)) >> 1);
    }
    uVar26 = *(ushort *)
              ((iVar5 * 2 & param_2 + iVar20 >> 0x13 |
               (iVar32 + iVar21 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
    if (uVar26 != uVar14) {
      uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar31 = *(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + local_44;
      if (0x1f < (ushort)uVar31) {
        uVar31 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_8 = (uint)*(byte *)((uVar31 & 0xffff) + iVar11);
      puVar29[1] = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 | local_8) << 6
                                   | (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                                 (puVar29[1] & 0xfffff7de)) >> 1);
    }
    iVar28 = param_2 + iVar20 + iVar20;
    iVar32 = iVar32 + iVar21 + iVar21;
    uVar26 = *(ushort *)
              ((iVar5 * 2 & iVar28 >> 0x13 | (iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
    if (uVar26 != uVar14) {
      uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar31 = *(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + local_44;
      if (0x1f < (ushort)uVar31) {
        uVar31 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_8 = (uint)*(byte *)((uVar31 & 0xffff) + iVar11);
      puVar29[2] = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 | local_8) << 6
                                   | (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                                 (puVar29[2] & 0xfffff7de)) >> 1);
    }
    iVar28 = iVar28 + iVar20;
    iVar32 = iVar32 + iVar21;
    uVar26 = *(ushort *)
              ((iVar5 * 2 & iVar28 >> 0x13 | (iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
    if (uVar26 != uVar14) {
      uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar31 = *(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + local_44;
      if (0x1f < (ushort)uVar31) {
        uVar31 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_8 = (uint)*(byte *)((uVar31 & 0xffff) + iVar11);
      puVar29[3] = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 | local_8) << 6
                                   | (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                                 (puVar29[3] & 0xfffff7de)) >> 1);
    }
    iVar28 = iVar28 + iVar20;
    iVar32 = iVar32 + iVar21;
    uVar26 = *(ushort *)
              ((iVar5 * 2 & iVar28 >> 0x13 | (iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
    if (uVar26 != uVar14) {
      uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar31 = *(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + local_44;
      if (0x1f < (ushort)uVar31) {
        uVar31 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_8 = (uint)*(byte *)((uVar31 & 0xffff) + iVar11);
      puVar29[4] = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 | local_8) << 6
                                   | (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                                 (puVar29[4] & 0xfffff7de)) >> 1);
    }
    iVar28 = iVar28 + iVar20;
    iVar32 = iVar32 + iVar21;
    uVar26 = *(ushort *)
              ((iVar5 * 2 & iVar28 >> 0x13 | (iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
    if (uVar26 != uVar14) {
      uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar31 = *(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + local_44;
      if (0x1f < (ushort)uVar31) {
        uVar31 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_8 = (uint)*(byte *)((uVar31 & 0xffff) + iVar11);
      puVar29[5] = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 | local_8) << 6
                                   | (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                                 (puVar29[5] & 0xfffff7de)) >> 1);
    }
    iVar28 = iVar28 + iVar20;
    iVar32 = iVar32 + iVar21;
    uVar26 = *(ushort *)
              ((iVar5 * 2 & iVar28 >> 0x13 | (iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
    if (uVar26 != uVar14) {
      uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar31 = *(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + local_44;
      if (0x1f < (ushort)uVar31) {
        uVar31 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      local_8 = (uint)*(byte *)((uVar31 & 0xffff) + iVar11);
      puVar29[6] = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 | local_8) << 6
                                   | (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                                 (puVar29[6] & 0xfffff7de)) >> 1);
    }
    uVar26 = *(ushort *)
              ((iVar20 + iVar28 >> 0x13 & iVar5 * 2 |
               (iVar21 + iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
    if (uVar26 != uVar14) {
      uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar31 = *(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + local_44;
      if (0x1f < (ushort)uVar31) {
        uVar31 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar29[7] = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 |
                                    (uint)*(byte *)((uVar31 & 0xffff) + iVar11)) << 6 |
                                   (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                                 (puVar29[7] & 0xfffff7de)) >> 1);
    }
    puVar29 = puVar29 + 8;
    param_2 = iVar18;
    iVar32 = iVar19;
  }
  uVar24 = uVar24 & 7;
  if (uVar24 == 0) {
    return;
  }
  iVar25 = (int)(iVar25 + (iVar30 >> 3) * uVar24) >> 9;
  iVar17 = (((int)((iVar15 >> 3) * uVar24 + iVar17) / iVar25) * 0x40000 - param_2) / (int)uVar24;
  iVar27 = (((int)((iVar16 >> 3) * uVar24 + iVar27) / iVar25) * 0x40000 - iVar32) / (int)uVar24;
  switch(uVar24) {
  case 1:
    goto LAB_0063541f;
  case 2:
    goto LAB_00635307;
  case 3:
    goto LAB_006351eb;
  case 4:
    goto LAB_006350b8;
  case 5:
    goto LAB_00634f89;
  case 6:
    break;
  case 7:
    uVar26 = *(ushort *)
              ((iVar5 * 2 & param_2 >> 0x13 | (iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
    if (uVar26 != uVar14) {
      param_1 = (uint)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9);
      uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      param_1 = param_1 + local_44;
      if (0x1f < (ushort)param_1) {
        param_1 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      param_1 = (uint)*(byte *)((param_1 & 0xffff) + iVar11);
      *puVar29 = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 | param_1) << 6 |
                                 (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                               (*puVar29 & 0xfffff7de)) >> 1);
    }
    param_2 = iVar17 + param_2;
    iVar32 = iVar32 + iVar27;
    puVar29 = puVar29 + 1;
    break;
  default:
    goto switchD_00634d29_default;
  }
  uVar26 = *(ushort *)
            ((iVar5 * 2 & param_2 >> 0x13 | (iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
  if (uVar26 != uVar14) {
    param_1 = (uint)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9);
    uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar24 = param_1 + local_44;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    param_1 = (uint)*(byte *)((uVar24 & 0xffff) + iVar11);
    *puVar29 = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 | param_1) << 6 |
                               (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                             (*puVar29 & 0xfffff7de)) >> 1);
  }
  param_2 = param_2 + iVar17;
  iVar32 = iVar32 + iVar27;
  puVar29 = puVar29 + 1;
LAB_00634f89:
  uVar26 = *(ushort *)
            ((iVar5 * 2 & param_2 >> 0x13 | (iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
  if (uVar26 != uVar14) {
    param_1 = (uint)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9);
    uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar24 = param_1 + local_44;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    param_1 = (uint)*(byte *)((uVar24 & 0xffff) + iVar11);
    *puVar29 = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 | param_1) << 6 |
                               (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                             (*puVar29 & 0xfffff7de)) >> 1);
  }
  param_2 = param_2 + iVar17;
  iVar32 = iVar32 + iVar27;
  puVar29 = puVar29 + 1;
LAB_006350b8:
  uVar26 = *(ushort *)
            ((iVar5 * 2 & param_2 >> 0x13 | (iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
  if (uVar26 != uVar14) {
    param_1 = (uint)*(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9);
    uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar24 = param_1 + local_44;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    param_1 = (uint)*(byte *)((uVar24 & 0xffff) + iVar11);
    *puVar29 = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 | param_1) << 6 |
                               (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                             (*puVar29 & 0xfffff7de)) >> 1);
  }
  param_2 = param_2 + iVar17;
  iVar32 = iVar32 + iVar27;
  puVar29 = puVar29 + 1;
LAB_006351eb:
  uVar26 = *(ushort *)
            ((iVar5 * 2 & param_2 >> 0x13 | (iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
  if (uVar26 != uVar14) {
    uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar24 = *(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + local_44;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar29 = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 |
                                (uint)*(byte *)((uVar24 & 0xffff) + iVar11)) << 6 |
                               (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                             (*puVar29 & 0xfffff7de)) >> 1);
  }
  param_2 = param_2 + iVar17;
  iVar32 = iVar32 + iVar27;
  puVar29 = puVar29 + 1;
LAB_00635307:
  uVar26 = *(ushort *)
            ((iVar5 * 2 & param_2 >> 0x13 | (iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
  if (uVar26 != uVar14) {
    uVar23 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar24 = *(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + local_44;
    if (0x1f < (ushort)uVar24) {
      uVar24 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar29 = (ushort)((int)(((((*(byte *)((uint)uVar23 + iVar12) & 0x1f) << 5 |
                                (uint)*(byte *)((uVar24 & 0xffff) + iVar11)) << 6 |
                               (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                             (*puVar29 & 0xfffff7de)) >> 1);
  }
  param_2 = param_2 + iVar17;
  iVar32 = iVar32 + iVar27;
  puVar29 = puVar29 + 1;
LAB_0063541f:
  uVar26 = *(ushort *)
            ((iVar5 * 2 & param_2 >> 0x13 | (iVar32 >> 0x14 & uVar6) << (bVar22 & 0x1f)) + iVar4);
  if (uVar26 != uVar14) {
    uVar14 = (ushort)*(byte *)((uint)(uVar26 >> 0xb) + iVar8) + sVar2;
    if (0x1f < uVar14) {
      uVar14 = 0x1f;
    }
    local_44 = *(byte *)(((uVar26 & 0x7c0) >> 6) + iVar9) + local_44;
    if (0x1f < (ushort)local_44) {
      local_44 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uVar26 & 0x1f) + iVar10) + sVar3;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar29 = (ushort)((int)(((((*(byte *)((uint)uVar14 + iVar12) & 0x1f) << 5 |
                                (uint)*(byte *)((local_44 & 0xffff) + iVar11)) << 6 |
                               (uint)*(byte *)((uint)uVar26 + iVar13)) & 0xfffff7de) +
                             (*puVar29 & 0xfffff7de)) >> 1);
  }
switchD_00634d29_default:
  return;
}


