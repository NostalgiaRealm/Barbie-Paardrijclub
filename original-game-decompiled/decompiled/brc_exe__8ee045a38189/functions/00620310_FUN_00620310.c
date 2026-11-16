
/* ==== FUN_00620310 @ 00620310 ==== 
 * signature: undefined __thiscall FUN_00620310(void * this, int param_1, uint param_2)
 * body: 00620310-00620ffa
 */

void __thiscall FUN_00620310(void *this,int param_1,uint param_2)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  ushort uVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  ushort *puVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  uint local_34;
  uint local_30;
  
  iVar14 = *(int *)((int)this + 0x14);
  iVar3 = *(int *)((int)this + 0x10);
  uVar4 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar29 = __ftol();
  lVar30 = __ftol();
  uVar27 = (int)lVar30 - (int)lVar29;
  if (uVar27 == 0) {
    return;
  }
  uVar17 = *(ushort *)((int)this + 0xc);
  iVar6 = *(int *)((int)this + 0x20);
  iVar7 = *(int *)((int)this + 0x24);
  iVar8 = *(int *)((int)this + 0x28);
  sVar2 = *(short *)((int)this + 0x30);
  local_34 = (uint)*(ushort *)((int)this + 0x2c);
  local_30 = (uint)*(ushort *)((int)this + 0x2e);
  puVar24 = (ushort *)(*(int *)this + (int)lVar29 * 2);
  iVar21 = *(int *)(param_1 + 0x18);
  iVar23 = *(int *)(param_1 + 0x1c);
  iVar18 = *(int *)(param_1 + 0x20);
  iVar9 = ((*(int *)(param_2 + 0x18) - iVar21) / (int)uVar27) * 8;
  iVar10 = ((*(int *)(param_2 + 0x1c) - iVar23) / (int)uVar27) * 8;
  puVar1 = puVar24 + (uVar27 & 0xfffffff8);
  iVar25 = ((*(int *)(param_2 + 0x20) - iVar18) / (int)uVar27) * 8;
  bVar15 = (byte)uVar5;
  iVar26 = iVar21 / (iVar18 >> 9) << 0x12;
  iVar28 = iVar23 / (iVar18 >> 9) << 0x12;
  while( true ) {
    if (puVar24 == puVar1) break;
    iVar21 = iVar21 + iVar9;
    iVar23 = iVar23 + iVar10;
    iVar18 = iVar18 + iVar25;
    iVar11 = (iVar21 / (iVar18 >> 9)) * 0x40000;
    iVar19 = iVar11 - iVar26 >> 3;
    iVar12 = (iVar23 / (iVar18 >> 9)) * 0x40000;
    iVar22 = iVar12 - iVar28 >> 3;
    uVar16 = *(ushort *)
              ((iVar14 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
    if (uVar16 != uVar17) {
      param_2 = (uint)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7);
      iVar13 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
      if (0x1f < (ushort)iVar13) {
        iVar13 = 0x1f;
      }
      param_2 = param_2 + local_30;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      *puVar24 = (ushort)((iVar13 << 5 | param_2) << 6) | uVar16;
    }
    uVar16 = *(ushort *)
              ((iVar14 * 2 & iVar26 + iVar19 >> 0x13 |
               (iVar28 + iVar22 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
    if (uVar16 != uVar17) {
      param_2 = (uint)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7);
      iVar13 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
      if (0x1f < (ushort)iVar13) {
        iVar13 = 0x1f;
      }
      param_2 = param_2 + local_30;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar24[1] = (ushort)((iVar13 << 5 | param_2) << 6) | uVar16;
    }
    iVar26 = iVar26 + iVar19 + iVar19;
    iVar28 = iVar28 + iVar22 + iVar22;
    uVar16 = *(ushort *)
              ((iVar14 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
    if (uVar16 != uVar17) {
      param_2 = (uint)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7);
      iVar13 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
      if (0x1f < (ushort)iVar13) {
        iVar13 = 0x1f;
      }
      param_2 = param_2 + local_30;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar24[2] = (ushort)((iVar13 << 5 | param_2) << 6) | uVar16;
    }
    iVar26 = iVar26 + iVar19;
    iVar28 = iVar28 + iVar22;
    uVar16 = *(ushort *)
              ((iVar14 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
    if (uVar16 != uVar17) {
      param_2 = (uint)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7);
      iVar13 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
      if (0x1f < (ushort)iVar13) {
        iVar13 = 0x1f;
      }
      param_2 = param_2 + local_30;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar24[3] = (ushort)((iVar13 << 5 | param_2) << 6) | uVar16;
    }
    iVar26 = iVar26 + iVar19;
    iVar28 = iVar28 + iVar22;
    uVar16 = *(ushort *)
              ((iVar14 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
    if (uVar16 != uVar17) {
      param_2 = (uint)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7);
      iVar13 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
      if (0x1f < (ushort)iVar13) {
        iVar13 = 0x1f;
      }
      param_2 = param_2 + local_30;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar24[4] = (ushort)((iVar13 << 5 | param_2) << 6) | uVar16;
    }
    iVar26 = iVar26 + iVar19;
    iVar28 = iVar28 + iVar22;
    uVar16 = *(ushort *)
              ((iVar14 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
    if (uVar16 != uVar17) {
      param_2 = (uint)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7);
      iVar13 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
      if (0x1f < (ushort)iVar13) {
        iVar13 = 0x1f;
      }
      param_2 = param_2 + local_30;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar24[5] = (ushort)((iVar13 << 5 | param_2) << 6) | uVar16;
    }
    iVar26 = iVar26 + iVar19;
    iVar28 = iVar28 + iVar22;
    uVar16 = *(ushort *)
              ((iVar14 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
    if (uVar16 != uVar17) {
      param_2 = (uint)*(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7);
      iVar13 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
      if (0x1f < (ushort)iVar13) {
        iVar13 = 0x1f;
      }
      param_2 = param_2 + local_30;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar24[6] = (ushort)((iVar13 << 5 | param_2) << 6) | uVar16;
    }
    uVar16 = *(ushort *)
              ((iVar19 + iVar26 >> 0x13 & iVar14 * 2 |
               (iVar22 + iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
    if (uVar16 != uVar17) {
      iVar26 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
      if (0x1f < (ushort)iVar26) {
        iVar26 = 0x1f;
      }
      uVar20 = *(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7) + local_30;
      if (0x1f < (ushort)uVar20) {
        uVar20 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      puVar24[7] = (ushort)((iVar26 << 5 | uVar20) << 6) | uVar16;
    }
    puVar24 = puVar24 + 8;
    iVar26 = iVar11;
    iVar28 = iVar12;
  }
  uVar27 = uVar27 & 7;
  if (uVar27 == 0) {
    return;
  }
  iVar18 = (int)(iVar18 + (iVar25 >> 3) * uVar27) >> 9;
  iVar21 = (((int)((iVar9 >> 3) * uVar27 + iVar21) / iVar18) * 0x40000 - iVar26) / (int)uVar27;
  iVar23 = (((int)((iVar10 >> 3) * uVar27 + iVar23) / iVar18) * 0x40000 - iVar28) / (int)uVar27;
  switch(uVar27) {
  case 1:
    goto LAB_00620f58;
  case 2:
    goto LAB_00620ea7;
  case 3:
    goto LAB_00620df6;
  case 4:
    goto LAB_00620d45;
  case 5:
    goto LAB_00620c94;
  case 6:
    break;
  case 7:
    uVar16 = *(ushort *)
              ((iVar14 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
    if (uVar16 == uVar17) {
      iVar28 = iVar28 + iVar23;
      puVar24 = puVar24 + 1;
      iVar26 = iVar21 + iVar26;
    }
    else {
      iVar18 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
      if (0x1f < (ushort)iVar18) {
        iVar18 = 0x1f;
      }
      uVar27 = *(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7) + local_30;
      if (0x1f < (ushort)uVar27) {
        uVar27 = 0x1f;
      }
      uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
      if (0x1f < uVar16) {
        uVar16 = 0x1f;
      }
      iVar28 = iVar28 + iVar23;
      *puVar24 = (ushort)((iVar18 << 5 | uVar27) << 6) | uVar16;
      puVar24 = puVar24 + 1;
      iVar26 = iVar21 + iVar26;
    }
    break;
  default:
    goto switchD_00620b15_default;
  }
  uVar16 = *(ushort *)
            ((iVar14 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
  if (uVar16 != uVar17) {
    iVar18 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar18) {
      iVar18 = 0x1f;
    }
    uVar27 = *(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7) + local_30;
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    *puVar24 = (ushort)((iVar18 << 5 | uVar27) << 6) | uVar16;
  }
  iVar28 = iVar28 + iVar23;
  iVar26 = iVar26 + iVar21;
  puVar24 = puVar24 + 1;
LAB_00620c94:
  uVar16 = *(ushort *)
            ((iVar14 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
  if (uVar16 != uVar17) {
    iVar18 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar18) {
      iVar18 = 0x1f;
    }
    uVar27 = *(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7) + local_30;
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    *puVar24 = (ushort)((iVar18 << 5 | uVar27) << 6) | uVar16;
  }
  iVar28 = iVar28 + iVar23;
  iVar26 = iVar26 + iVar21;
  puVar24 = puVar24 + 1;
LAB_00620d45:
  uVar16 = *(ushort *)
            ((iVar14 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
  if (uVar16 != uVar17) {
    iVar18 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar18) {
      iVar18 = 0x1f;
    }
    uVar27 = *(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7) + local_30;
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    *puVar24 = (ushort)((iVar18 << 5 | uVar27) << 6) | uVar16;
  }
  iVar28 = iVar28 + iVar23;
  iVar26 = iVar26 + iVar21;
  puVar24 = puVar24 + 1;
LAB_00620df6:
  uVar16 = *(ushort *)
            ((iVar14 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
  if (uVar16 != uVar17) {
    iVar18 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar18) {
      iVar18 = 0x1f;
    }
    uVar27 = *(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7) + local_30;
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    *puVar24 = (ushort)((iVar18 << 5 | uVar27) << 6) | uVar16;
  }
  iVar28 = iVar28 + iVar23;
  iVar26 = iVar26 + iVar21;
  puVar24 = puVar24 + 1;
LAB_00620ea7:
  uVar16 = *(ushort *)
            ((iVar14 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
  if (uVar16 != uVar17) {
    iVar18 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar18) {
      iVar18 = 0x1f;
    }
    uVar27 = *(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7) + local_30;
    if (0x1f < (ushort)uVar27) {
      uVar27 = 0x1f;
    }
    uVar16 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    *puVar24 = (ushort)((iVar18 << 5 | uVar27) << 6) | uVar16;
  }
  iVar28 = iVar28 + iVar23;
  iVar26 = iVar26 + iVar21;
  puVar24 = puVar24 + 1;
LAB_00620f58:
  uVar16 = *(ushort *)
            ((iVar14 * 2 & iVar26 >> 0x13 | (iVar28 >> 0x14 & uVar4) << (bVar15 & 0x1f)) + iVar3);
  if (uVar16 != uVar17) {
    iVar14 = *(byte *)((uint)(uVar16 >> 0xb) + iVar6) + local_34;
    if (0x1f < (ushort)iVar14) {
      iVar14 = 0x1f;
    }
    local_30 = *(byte *)(((uVar16 & 0x7c0) >> 6) + iVar7) + local_30;
    if (0x1f < (ushort)local_30) {
      local_30 = 0x1f;
    }
    uVar17 = (ushort)*(byte *)((uVar16 & 0x1f) + iVar8) + sVar2;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    *puVar24 = (ushort)((iVar14 << 5 | local_30) << 6) | uVar17;
  }
switchD_00620b15_default:
  return;
}


