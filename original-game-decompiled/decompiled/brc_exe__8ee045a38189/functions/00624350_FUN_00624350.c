
/* ==== FUN_00624350 @ 00624350 ==== 
 * signature: undefined __thiscall FUN_00624350(void * this, int param_1, int param_2)
 * body: 00624350-00625067
 */

void __thiscall FUN_00624350(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  ushort uVar3;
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
  int iVar14;
  byte bVar15;
  ushort uVar16;
  int iVar17;
  uint uVar18;
  ushort uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  ushort *puVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  longlong lVar30;
  longlong lVar31;
  uint local_38;
  uint local_34;
  
  iVar4 = *(int *)((int)this + 0x14);
  iVar5 = *(int *)((int)this + 0x10);
  uVar6 = *(uint *)((int)this + 0x18);
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  lVar30 = __ftol();
  lVar31 = __ftol();
  uVar28 = (int)lVar31 - (int)lVar30;
  if (uVar28 == 0) {
    return;
  }
  uVar16 = *(ushort *)((int)this + 0xc);
  sVar2 = *(short *)((int)this + 0x20);
  iVar8 = *(int *)((int)this + 0x28);
  local_34 = (uint)*(ushort *)((int)this + 0x24);
  iVar9 = *(int *)((int)this + 0x30);
  local_38 = (uint)*(ushort *)((int)this + 0x22);
  iVar10 = *(int *)((int)this + 0x2c);
  puVar25 = (ushort *)(*(int *)this + (int)lVar30 * 2);
  iVar23 = *(int *)(param_1 + 0x18);
  iVar22 = *(int *)(param_1 + 0x1c);
  iVar17 = *(int *)(param_1 + 0x20);
  iVar11 = ((*(int *)(param_2 + 0x18) - iVar23) / (int)uVar28) * 8;
  iVar12 = ((*(int *)(param_2 + 0x1c) - iVar22) / (int)uVar28) * 8;
  puVar1 = puVar25 + (uVar28 & 0xfffffff8);
  iVar26 = ((*(int *)(param_2 + 0x20) - iVar17) / (int)uVar28) * 8;
  bVar15 = (byte)uVar7;
  iVar27 = iVar23 / (iVar17 >> 9) << 0x12;
  iVar29 = iVar22 / (iVar17 >> 9) << 0x12;
  while( true ) {
    if (puVar25 == puVar1) break;
    iVar23 = iVar23 + iVar11;
    iVar22 = iVar22 + iVar12;
    iVar17 = iVar17 + iVar26;
    iVar13 = (iVar23 / (iVar17 >> 9)) * 0x40000;
    iVar20 = iVar13 - iVar27 >> 3;
    iVar14 = (iVar22 / (iVar17 >> 9)) * 0x40000;
    iVar24 = iVar14 - iVar29 >> 3;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar4 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
    if (uVar3 != uVar16) {
      uVar19 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar18 = ((uVar3 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      param_2 = ((byte)uVar3 & 0x1f) + local_34;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      *puVar25 = ((ushort)*(byte *)((uVar18 & 0xffff) + iVar10) |
                 (ushort)*(byte *)((uint)uVar19 + iVar8) << 5) << 6 |
                 (ushort)*(byte *)((param_2 & 0xffffU) + iVar9);
    }
    uVar3 = *(ushort *)
             ((iVar27 + iVar20 >> 0x13 & iVar4 * 2 |
              (iVar29 + iVar24 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
    if (uVar3 != uVar16) {
      uVar19 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar18 = ((uVar3 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      param_2 = ((byte)uVar3 & 0x1f) + local_34;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      puVar25[1] = ((ushort)*(byte *)((uVar18 & 0xffff) + iVar10) |
                   (ushort)*(byte *)((uint)uVar19 + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((param_2 & 0xffffU) + iVar9);
    }
    iVar27 = iVar27 + iVar20 + iVar20;
    iVar29 = iVar29 + iVar24 + iVar24;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar4 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
    if (uVar3 != uVar16) {
      uVar19 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar18 = ((uVar3 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      param_2 = ((byte)uVar3 & 0x1f) + local_34;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      puVar25[2] = ((ushort)*(byte *)((uVar18 & 0xffff) + iVar10) |
                   (ushort)*(byte *)((uint)uVar19 + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((param_2 & 0xffffU) + iVar9);
    }
    iVar27 = iVar27 + iVar20;
    iVar29 = iVar29 + iVar24;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar4 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
    if (uVar3 != uVar16) {
      uVar19 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar18 = ((uVar3 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      param_2 = ((byte)uVar3 & 0x1f) + local_34;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      puVar25[3] = ((ushort)*(byte *)((uVar18 & 0xffff) + iVar10) |
                   (ushort)*(byte *)((uint)uVar19 + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((param_2 & 0xffffU) + iVar9);
    }
    iVar27 = iVar27 + iVar20;
    iVar29 = iVar29 + iVar24;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar4 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
    if (uVar3 != uVar16) {
      uVar19 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar18 = ((uVar3 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      param_2 = ((byte)uVar3 & 0x1f) + local_34;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      puVar25[4] = ((ushort)*(byte *)((uVar18 & 0xffff) + iVar10) |
                   (ushort)*(byte *)((uint)uVar19 + iVar8) << 5) << 6 |
                   (ushort)*(byte *)((param_2 & 0xffffU) + iVar9);
    }
    iVar27 = iVar27 + iVar20;
    iVar29 = iVar29 + iVar24;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar4 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
    if (uVar3 != uVar16) {
      uVar19 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar18 = ((uVar3 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      param_2 = ((byte)uVar3 & 0x1f) + local_34;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      puVar25[5] = ((ushort)*(byte *)((uint)uVar19 + iVar8) << 5 |
                   (ushort)*(byte *)((uVar18 & 0xffff) + iVar10)) << 6 |
                   (ushort)*(byte *)((param_2 & 0xffffU) + iVar9);
    }
    iVar27 = iVar27 + iVar20;
    iVar29 = iVar29 + iVar24;
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar4 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
    if (uVar3 != uVar16) {
      uVar19 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar18 = ((uVar3 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      param_2 = ((byte)uVar3 & 0x1f) + local_34;
      if (0x1f < (ushort)param_2) {
        param_2 = 0x1f;
      }
      puVar25[6] = ((ushort)*(byte *)((uint)uVar19 + iVar8) << 5 |
                   (ushort)*(byte *)((uVar18 & 0xffff) + iVar10)) << 6 |
                   (ushort)*(byte *)((param_2 & 0xffffU) + iVar9);
    }
    uVar3 = *(ushort *)
             ((iVar20 + iVar27 >> 0x13 & iVar4 * 2 |
              (iVar24 + iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
    if (uVar3 != uVar16) {
      uVar19 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar18 = ((uVar3 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      uVar21 = ((byte)uVar3 & 0x1f) + local_34;
      if (0x1f < (ushort)uVar21) {
        uVar21 = 0x1f;
      }
      puVar25[7] = ((ushort)*(byte *)((uint)uVar19 + iVar8) << 5 |
                   (ushort)*(byte *)((uVar18 & 0xffff) + iVar10)) << 6 |
                   (ushort)*(byte *)((uVar21 & 0xffff) + iVar9);
    }
    puVar25 = puVar25 + 8;
    iVar27 = iVar13;
    iVar29 = iVar14;
  }
  uVar28 = uVar28 & 7;
  if (uVar28 == 0) {
    return;
  }
  iVar17 = (int)(iVar17 + (iVar26 >> 3) * uVar28) >> 9;
  iVar23 = (((int)((iVar11 >> 3) * uVar28 + iVar23) / iVar17) * 0x40000 - iVar27) / (int)uVar28;
  iVar22 = (((int)((iVar12 >> 3) * uVar28 + iVar22) / iVar17) * 0x40000 - iVar29) / (int)uVar28;
  switch(uVar28) {
  case 1:
    goto LAB_00624fb8;
  case 2:
    goto LAB_00624ef6;
  case 3:
    goto LAB_00624e34;
  case 4:
    goto LAB_00624d72;
  case 5:
    goto LAB_00624cb0;
  case 6:
    break;
  case 7:
    uVar3 = *(ushort *)
             ((iVar27 >> 0x13 & iVar4 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
    if (uVar3 != uVar16) {
      uVar19 = (uVar3 >> 0xb) + sVar2;
      if (0x1f < uVar19) {
        uVar19 = 0x1f;
      }
      uVar28 = ((uVar3 & 0x7c0) >> 6) + local_38;
      if (0x1f < (ushort)uVar28) {
        uVar28 = 0x1f;
      }
      uVar18 = (uVar3 & 0x1f) + local_34;
      if (0x1f < (ushort)uVar18) {
        uVar18 = 0x1f;
      }
      *puVar25 = ((ushort)*(byte *)((uint)uVar19 + iVar8) << 5 |
                 (ushort)*(byte *)((uVar28 & 0xffff) + iVar10)) << 6 |
                 (ushort)*(byte *)((uVar18 & 0xffff) + iVar9);
    }
    iVar29 = iVar29 + iVar22;
    puVar25 = puVar25 + 1;
    iVar27 = iVar23 + iVar27;
    break;
  default:
    goto switchD_00624b12_default;
  }
  uVar3 = *(ushort *)
           ((iVar27 >> 0x13 & iVar4 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
  if (uVar3 != uVar16) {
    uVar19 = (uVar3 >> 0xb) + sVar2;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar28 = ((uVar3 & 0x7c0) >> 6) + local_38;
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    uVar18 = (uVar3 & 0x1f) + local_34;
    if (0x1f < (ushort)uVar18) {
      uVar18 = 0x1f;
    }
    *puVar25 = ((ushort)*(byte *)((uint)uVar19 + iVar8) << 5 |
               (ushort)*(byte *)((uVar28 & 0xffff) + iVar10)) << 6 |
               (ushort)*(byte *)((uVar18 & 0xffff) + iVar9);
  }
  iVar27 = iVar27 + iVar23;
  iVar29 = iVar29 + iVar22;
  puVar25 = puVar25 + 1;
LAB_00624cb0:
  uVar3 = *(ushort *)
           ((iVar27 >> 0x13 & iVar4 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
  if (uVar3 != uVar16) {
    uVar19 = (uVar3 >> 0xb) + sVar2;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar28 = ((uVar3 & 0x7c0) >> 6) + local_38;
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    uVar18 = (uVar3 & 0x1f) + local_34;
    if (0x1f < (ushort)uVar18) {
      uVar18 = 0x1f;
    }
    *puVar25 = ((ushort)*(byte *)((uint)uVar19 + iVar8) << 5 |
               (ushort)*(byte *)((uVar28 & 0xffff) + iVar10)) << 6 |
               (ushort)*(byte *)((uVar18 & 0xffff) + iVar9);
  }
  iVar27 = iVar27 + iVar23;
  iVar29 = iVar29 + iVar22;
  puVar25 = puVar25 + 1;
LAB_00624d72:
  uVar3 = *(ushort *)
           ((iVar27 >> 0x13 & iVar4 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
  if (uVar3 != uVar16) {
    uVar19 = (uVar3 >> 0xb) + sVar2;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar28 = ((uVar3 & 0x7c0) >> 6) + local_38;
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    uVar18 = (uVar3 & 0x1f) + local_34;
    if (0x1f < (ushort)uVar18) {
      uVar18 = 0x1f;
    }
    *puVar25 = ((ushort)*(byte *)((uint)uVar19 + iVar8) << 5 |
               (ushort)*(byte *)((uVar28 & 0xffff) + iVar10)) << 6 |
               (ushort)*(byte *)((uVar18 & 0xffff) + iVar9);
  }
  iVar27 = iVar27 + iVar23;
  iVar29 = iVar29 + iVar22;
  puVar25 = puVar25 + 1;
LAB_00624e34:
  uVar3 = *(ushort *)
           ((iVar27 >> 0x13 & iVar4 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
  if (uVar3 != uVar16) {
    uVar19 = (uVar3 >> 0xb) + sVar2;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar28 = ((uVar3 & 0x7c0) >> 6) + local_38;
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    uVar18 = (uVar3 & 0x1f) + local_34;
    if (0x1f < (ushort)uVar18) {
      uVar18 = 0x1f;
    }
    *puVar25 = ((ushort)*(byte *)((uint)uVar19 + iVar8) << 5 |
               (ushort)*(byte *)((uVar28 & 0xffff) + iVar10)) << 6 |
               (ushort)*(byte *)((uVar18 & 0xffff) + iVar9);
  }
  iVar27 = iVar27 + iVar23;
  iVar29 = iVar29 + iVar22;
  puVar25 = puVar25 + 1;
LAB_00624ef6:
  uVar3 = *(ushort *)
           ((iVar27 >> 0x13 & iVar4 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
  if (uVar3 != uVar16) {
    uVar19 = (uVar3 >> 0xb) + sVar2;
    if (0x1f < uVar19) {
      uVar19 = 0x1f;
    }
    uVar28 = ((uVar3 & 0x7c0) >> 6) + local_38;
    if (0x1f < (ushort)uVar28) {
      uVar28 = 0x1f;
    }
    uVar18 = (uVar3 & 0x1f) + local_34;
    if (0x1f < (ushort)uVar18) {
      uVar18 = 0x1f;
    }
    *puVar25 = ((ushort)*(byte *)((uint)uVar19 + iVar8) << 5 |
               (ushort)*(byte *)((uVar28 & 0xffff) + iVar10)) << 6 |
               (ushort)*(byte *)((uVar18 & 0xffff) + iVar9);
  }
  iVar27 = iVar27 + iVar23;
  iVar29 = iVar29 + iVar22;
  puVar25 = puVar25 + 1;
LAB_00624fb8:
  uVar3 = *(ushort *)
           ((iVar27 >> 0x13 & iVar4 * 2 | (iVar29 >> 0x14 & uVar6) << (bVar15 & 0x1f)) + iVar5);
  if (uVar3 != uVar16) {
    uVar16 = (uVar3 >> 0xb) + sVar2;
    if (0x1f < uVar16) {
      uVar16 = 0x1f;
    }
    local_38 = ((uVar3 & 0x7c0) >> 6) + local_38;
    if (0x1f < (ushort)local_38) {
      local_38 = 0x1f;
    }
    local_34 = ((byte)uVar3 & 0x1f) + local_34;
    if (0x1f < (ushort)local_34) {
      local_34 = 0x1f;
    }
    *puVar25 = ((ushort)*(byte *)((uint)uVar16 + iVar8) << 5 |
               (ushort)*(byte *)((local_38 & 0xffff) + iVar10)) << 6 |
               (ushort)*(byte *)((local_34 & 0xffff) + iVar9);
  }
switchD_00624b12_default:
  return;
}


