
/* ==== FUN_00626900 @ 00626900 ==== 
 * signature: undefined __thiscall FUN_00626900(void * this, int param_1, int param_2)
 * body: 00626900-006277d6
 */

void __thiscall FUN_00626900(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  ushort uVar23;
  ushort uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  ushort *puVar29;
  int iVar30;
  int iVar31;
  ushort uVar32;
  int iVar33;
  longlong lVar34;
  longlong lVar35;
  
  iVar5 = *(int *)((int)this + 0x10);
  iVar6 = *(int *)((int)this + 0x14);
  uVar7 = *(uint *)((int)this + 0x18);
  uVar8 = *(undefined4 *)((int)this + 0x1c);
  lVar34 = __ftol();
  lVar35 = __ftol();
  uVar25 = (int)lVar35 - (int)lVar34;
  if (uVar25 == 0) {
    return;
  }
  uVar15 = *(ushort *)((int)this + 0xc);
  iVar9 = *(int *)((int)this + 0x20);
  iVar10 = *(int *)((int)this + 0x24);
  sVar2 = *(short *)((int)this + 0x2c);
  iVar11 = *(int *)((int)this + 0x28);
  sVar3 = *(short *)((int)this + 0x30);
  sVar4 = *(short *)((int)this + 0x2e);
  iVar12 = *(int *)((int)this + 0x38);
  iVar13 = *(int *)((int)this + 0x34);
  iVar14 = *(int *)((int)this + 0x3c);
  puVar29 = (ushort *)(*(int *)this + (int)lVar34 * 2);
  iVar18 = *(int *)(param_1 + 0x18);
  iVar27 = *(int *)(param_1 + 0x1c);
  iVar26 = *(int *)(param_1 + 0x20);
  iVar16 = ((*(int *)(param_2 + 0x18) - iVar18) / (int)uVar25) * 8;
  iVar17 = ((*(int *)(param_2 + 0x1c) - iVar27) / (int)uVar25) * 8;
  iVar30 = ((*(int *)(param_2 + 0x20) - iVar26) / (int)uVar25) * 8;
  puVar1 = puVar29 + (uVar25 & 0xfffffff8);
  bVar22 = (byte)uVar8;
  iVar31 = iVar18 / (iVar26 >> 9) << 0x12;
  iVar33 = iVar27 / (iVar26 >> 9) << 0x12;
  while( true ) {
    if (puVar29 == puVar1) break;
    iVar18 = iVar18 + iVar16;
    iVar26 = iVar26 + iVar30;
    iVar27 = iVar27 + iVar17;
    iVar19 = (iVar18 / (iVar26 >> 9)) * 0x40000;
    iVar28 = iVar19 - iVar31 >> 3;
    iVar20 = (iVar27 / (iVar26 >> 9)) * 0x40000;
    iVar21 = iVar20 - iVar33 >> 3;
    uVar24 = *(ushort *)
              ((iVar31 >> 0x13 & iVar6 * 2 | (iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
    if (uVar24 != uVar15) {
      uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      *puVar29 = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
                 (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
                 (ushort)*(byte *)((uint)uVar24 + iVar14);
    }
    uVar24 = *(ushort *)
              ((iVar31 + iVar28 >> 0x13 & iVar6 * 2 |
               (iVar33 + iVar21 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
    if (uVar24 != uVar15) {
      uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[1] = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar24 + iVar14);
    }
    iVar31 = iVar31 + iVar28 + iVar28;
    iVar33 = iVar33 + iVar21 + iVar21;
    uVar24 = *(ushort *)
              ((iVar31 >> 0x13 & iVar6 * 2 | (iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
    if (uVar24 != uVar15) {
      uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[2] = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar24 + iVar14);
    }
    iVar31 = iVar31 + iVar28;
    iVar33 = iVar33 + iVar21;
    uVar24 = *(ushort *)
              ((iVar31 >> 0x13 & iVar6 * 2 | (iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
    if (uVar24 != uVar15) {
      uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[3] = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar24 + iVar14);
    }
    iVar31 = iVar31 + iVar28;
    iVar33 = iVar33 + iVar21;
    uVar24 = *(ushort *)
              ((iVar31 >> 0x13 & iVar6 * 2 | (iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
    if (uVar24 != uVar15) {
      uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[4] = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar24 + iVar14);
    }
    iVar31 = iVar31 + iVar28;
    iVar33 = iVar33 + iVar21;
    uVar24 = *(ushort *)
              ((iVar31 >> 0x13 & iVar6 * 2 | (iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
    if (uVar24 != uVar15) {
      uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[5] = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar24 + iVar14);
    }
    iVar31 = iVar31 + iVar28;
    iVar33 = iVar33 + iVar21;
    uVar24 = *(ushort *)
              ((iVar31 >> 0x13 & iVar6 * 2 | (iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
    if (uVar24 != uVar15) {
      uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[6] = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar24 + iVar14);
    }
    uVar24 = *(ushort *)
              ((iVar28 + iVar31 >> 0x13 & iVar6 * 2 |
               (iVar21 + iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
    if (uVar24 != uVar15) {
      uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      puVar29[7] = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
                   (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
                   (ushort)*(byte *)((uint)uVar24 + iVar14);
    }
    puVar29 = puVar29 + 8;
    iVar31 = iVar19;
    iVar33 = iVar20;
  }
  uVar25 = uVar25 & 7;
  if (uVar25 == 0) {
    return;
  }
  iVar26 = (int)(iVar26 + (iVar30 >> 3) * uVar25) >> 9;
  iVar18 = (((int)((iVar16 >> 3) * uVar25 + iVar18) / iVar26) * 0x40000 - iVar31) / (int)uVar25;
  iVar27 = (((int)((iVar17 >> 3) * uVar25 + iVar27) / iVar26) * 0x40000 - iVar33) / (int)uVar25;
  switch(uVar25) {
  case 1:
    goto LAB_00627704;
  case 2:
    goto LAB_00627623;
  case 3:
    goto LAB_00627542;
  case 4:
    goto LAB_00627461;
  case 5:
    goto LAB_00627380;
  case 6:
    break;
  case 7:
    uVar24 = *(ushort *)
              ((iVar31 >> 0x13 & iVar6 * 2 | (iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
    if (uVar24 != uVar15) {
      uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
      if (0x1f < uVar23) {
        uVar23 = 0x1f;
      }
      uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
      if (0x1f < uVar32) {
        uVar32 = 0x1f;
      }
      uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
      if (0x1f < uVar24) {
        uVar24 = 0x1f;
      }
      *puVar29 = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
                 (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
                 (ushort)*(byte *)((uint)uVar24 + iVar14);
    }
    iVar33 = iVar33 + iVar27;
    puVar29 = puVar29 + 1;
    iVar31 = iVar18 + iVar31;
    break;
  default:
    goto switchD_006271b4_default;
  }
  uVar24 = *(ushort *)
            ((iVar31 >> 0x13 & iVar6 * 2 | (iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
  if (uVar24 != uVar15) {
    uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *puVar29 = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
               (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
               (ushort)*(byte *)((uint)uVar24 + iVar14);
  }
  iVar33 = iVar33 + iVar27;
  iVar31 = iVar31 + iVar18;
  puVar29 = puVar29 + 1;
LAB_00627380:
  uVar24 = *(ushort *)
            ((iVar31 >> 0x13 & iVar6 * 2 | (iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
  if (uVar24 != uVar15) {
    uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *puVar29 = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
               (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
               (ushort)*(byte *)((uint)uVar24 + iVar14);
  }
  iVar33 = iVar33 + iVar27;
  iVar31 = iVar31 + iVar18;
  puVar29 = puVar29 + 1;
LAB_00627461:
  uVar24 = *(ushort *)
            ((iVar31 >> 0x13 & iVar6 * 2 | (iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
  if (uVar24 != uVar15) {
    uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *puVar29 = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
               (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
               (ushort)*(byte *)((uint)uVar24 + iVar14);
  }
  iVar33 = iVar33 + iVar27;
  iVar31 = iVar31 + iVar18;
  puVar29 = puVar29 + 1;
LAB_00627542:
  uVar24 = *(ushort *)
            ((iVar31 >> 0x13 & iVar6 * 2 | (iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
  if (uVar24 != uVar15) {
    uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *puVar29 = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
               (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
               (ushort)*(byte *)((uint)uVar24 + iVar14);
  }
  iVar33 = iVar33 + iVar27;
  iVar31 = iVar31 + iVar18;
  puVar29 = puVar29 + 1;
LAB_00627623:
  uVar24 = *(ushort *)
            ((iVar31 >> 0x13 & iVar6 * 2 | (iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
  if (uVar24 != uVar15) {
    uVar23 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar32 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
    if (0x1f < uVar32) {
      uVar32 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *puVar29 = ((ushort)*(byte *)((uint)uVar23 + iVar13) << 5 |
               (ushort)*(byte *)((uint)uVar32 + iVar12)) << 6 |
               (ushort)*(byte *)((uint)uVar24 + iVar14);
  }
  iVar33 = iVar33 + iVar27;
  iVar31 = iVar31 + iVar18;
  puVar29 = puVar29 + 1;
LAB_00627704:
  uVar24 = *(ushort *)
            ((iVar31 >> 0x13 & iVar6 * 2 | (iVar33 >> 0x14 & uVar7) << (bVar22 & 0x1f)) + iVar5);
  if (uVar24 != uVar15) {
    uVar15 = (ushort)*(byte *)((uint)(uVar24 >> 0xb) + iVar9) + sVar2;
    if (0x1f < uVar15) {
      uVar15 = 0x1f;
    }
    uVar23 = (ushort)*(byte *)(((uVar24 & 0x7c0) >> 6) + iVar10) + sVar4;
    if (0x1f < uVar23) {
      uVar23 = 0x1f;
    }
    uVar24 = (ushort)*(byte *)((uVar24 & 0x1f) + iVar11) + sVar3;
    if (0x1f < uVar24) {
      uVar24 = 0x1f;
    }
    *puVar29 = ((ushort)*(byte *)((uint)uVar15 + iVar13) << 5 |
               (ushort)*(byte *)((uint)uVar23 + iVar12)) << 6 |
               (ushort)*(byte *)((uint)uVar24 + iVar14);
  }
switchD_006271b4_default:
  return;
}


