
/* ==== FUN_00778390 @ 00778390 ==== 
 * signature: undefined __thiscall FUN_00778390(void * this, int param_1, uint param_2)
 * body: 00778390-00778e8a
 */

void __thiscall FUN_00778390(void *this,int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  iVar2 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0xc);
  uVar4 = *(uint *)((int)this + 0x14);
  uVar5 = *(undefined4 *)((int)this + 0x18);
  lVar24 = __ftol();
  lVar25 = __ftol();
  uVar22 = (int)lVar25 - (int)lVar24;
  if (uVar22 == 0) {
    return;
  }
  local_34 = (uint)*(ushort *)((int)this + 0x1c);
  local_30 = (uint)*(ushort *)((int)this + 0x1e);
  local_2c = (uint)*(ushort *)((int)this + 0x20);
  puVar19 = (uint *)(*(int *)this + (int)lVar24 * 4);
  iVar17 = *(int *)(param_1 + 0x18);
  iVar16 = *(int *)(param_1 + 0x1c);
  iVar12 = *(int *)(param_1 + 0x20);
  iVar6 = ((*(int *)(param_2 + 0x18) - iVar17) / (int)uVar22) * 8;
  iVar7 = ((*(int *)(param_2 + 0x1c) - iVar16) / (int)uVar22) * 8;
  iVar20 = ((*(int *)(param_2 + 0x20) - iVar12) / (int)uVar22) * 8;
  puVar1 = puVar19 + (uVar22 & 0xfffffff8);
  bVar11 = (byte)uVar5;
  iVar21 = iVar17 / (iVar12 >> 9) << 0x12;
  iVar23 = iVar16 / (iVar12 >> 9) << 0x12;
  while( true ) {
    if (puVar19 == puVar1) break;
    iVar17 = iVar17 + iVar6;
    iVar16 = iVar16 + iVar7;
    iVar12 = iVar12 + iVar20;
    iVar8 = (iVar17 / (iVar12 >> 9)) * 0x40000;
    iVar18 = iVar8 - iVar21 >> 3;
    iVar9 = (iVar16 / (iVar12 >> 9)) * 0x40000;
    iVar14 = iVar9 - iVar23 >> 3;
    uVar13 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                      iVar3);
    uVar10 = (uVar13 >> 0x10) + local_34;
    if (0xff < (ushort)uVar10) {
      uVar10 = 0xff;
    }
    param_2 = (uVar13 >> 8 & 0xff) + local_30;
    if (0xff < (ushort)param_2) {
      param_2 = 0xff;
    }
    uVar13 = (uVar13 & 0xff) + local_2c;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    *puVar19 = ((uVar10 & 0xffff) << 8 | param_2 & 0xffff) << 8 | uVar13 & 0xffff;
    uVar13 = *(uint *)((iVar21 + iVar18 >> 0x12 & iVar2 << 2 |
                       (iVar23 + iVar14 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar3);
    uVar10 = (uVar13 >> 0x10) + local_34;
    if (0xff < (ushort)uVar10) {
      uVar10 = 0xff;
    }
    param_2 = (uVar13 >> 8 & 0xff) + local_30;
    if (0xff < (ushort)param_2) {
      param_2 = 0xff;
    }
    uVar13 = (uVar13 & 0xff) + local_2c;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    iVar21 = iVar21 + iVar18 + iVar18;
    iVar23 = iVar23 + iVar14 + iVar14;
    puVar19[1] = ((uVar10 & 0xffff) << 8 | param_2 & 0xffff) << 8 | uVar13 & 0xffff;
    uVar13 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                      iVar3);
    uVar10 = (uVar13 >> 0x10) + local_34;
    if (0xff < (ushort)uVar10) {
      uVar10 = 0xff;
    }
    param_2 = (uVar13 >> 8 & 0xff) + local_30;
    if (0xff < (ushort)param_2) {
      param_2 = 0xff;
    }
    uVar13 = (uVar13 & 0xff) + local_2c;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    iVar21 = iVar21 + iVar18;
    iVar23 = iVar23 + iVar14;
    puVar19[2] = ((uVar10 & 0xffff) << 8 | param_2 & 0xffff) << 8 | uVar13 & 0xffff;
    uVar13 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                      iVar3);
    uVar10 = (uVar13 >> 0x10) + local_34;
    if (0xff < (ushort)uVar10) {
      uVar10 = 0xff;
    }
    param_2 = (uVar13 >> 8 & 0xff) + local_30;
    if (0xff < (ushort)param_2) {
      param_2 = 0xff;
    }
    uVar13 = (uVar13 & 0xff) + local_2c;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    iVar21 = iVar21 + iVar18;
    iVar23 = iVar23 + iVar14;
    puVar19[3] = ((uVar10 & 0xffff) << 8 | param_2 & 0xffff) << 8 | uVar13 & 0xffff;
    uVar13 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                      iVar3);
    uVar10 = (uVar13 >> 0x10) + local_34;
    if (0xff < (ushort)uVar10) {
      uVar10 = 0xff;
    }
    param_2 = (uVar13 >> 8 & 0xff) + local_30;
    if (0xff < (ushort)param_2) {
      param_2 = 0xff;
    }
    uVar13 = (uVar13 & 0xff) + local_2c;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    iVar21 = iVar21 + iVar18;
    iVar23 = iVar23 + iVar14;
    puVar19[4] = ((uVar10 & 0xffff) << 8 | param_2 & 0xffff) << 8 | uVar13 & 0xffff;
    uVar13 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                      iVar3);
    uVar10 = (uVar13 >> 0x10) + local_34;
    if (0xff < (ushort)uVar10) {
      uVar10 = 0xff;
    }
    param_2 = (uVar13 >> 8 & 0xff) + local_30;
    if (0xff < (ushort)param_2) {
      param_2 = 0xff;
    }
    uVar13 = (uVar13 & 0xff) + local_2c;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    iVar21 = iVar21 + iVar18;
    iVar23 = iVar23 + iVar14;
    puVar19[5] = ((uVar10 & 0xffff) << 8 | param_2 & 0xffff) << 8 | uVar13 & 0xffff;
    uVar13 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                      iVar3);
    uVar10 = (uVar13 >> 0x10) + local_34;
    if (0xff < (ushort)uVar10) {
      uVar10 = 0xff;
    }
    param_2 = (uVar13 >> 8 & 0xff) + local_30;
    if (0xff < (ushort)param_2) {
      param_2 = 0xff;
    }
    uVar13 = (uVar13 & 0xff) + local_2c;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    puVar19[6] = ((uVar10 & 0xffff) << 8 | param_2 & 0xffff) << 8 | uVar13 & 0xffff;
    uVar13 = *(uint *)((iVar18 + iVar21 >> 0x12 & iVar2 * 4 |
                       (iVar14 + iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) + iVar3);
    uVar10 = (uVar13 >> 0x10) + local_34;
    if (0xff < (ushort)uVar10) {
      uVar10 = 0xff;
    }
    uVar15 = (uVar13 >> 8 & 0xff) + local_30;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar13 = (uVar13 & 0xff) + local_2c;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    puVar19[7] = ((uVar10 & 0xffff) << 8 | uVar15 & 0xffff) << 8 | uVar13 & 0xffff;
    puVar19 = puVar19 + 8;
    iVar21 = iVar8;
    iVar23 = iVar9;
  }
  uVar22 = uVar22 & 7;
  if (uVar22 == 0) {
    return;
  }
  iVar12 = (int)(iVar12 + (iVar20 >> 3) * uVar22) >> 9;
  iVar17 = (((int)((iVar6 >> 3) * uVar22 + iVar17) / iVar12) * 0x40000 - iVar21) / (int)uVar22;
  iVar16 = (((int)((iVar7 >> 3) * uVar22 + iVar16) / iVar12) * 0x40000 - iVar23) / (int)uVar22;
  switch(uVar22) {
  case 1:
    goto LAB_00778dfb;
  case 2:
    goto LAB_00778d64;
  case 3:
    goto LAB_00778ccd;
  case 4:
    goto LAB_00778c36;
  case 5:
    goto LAB_00778b9f;
  case 6:
    break;
  case 7:
    uVar22 = *(uint *)((iVar21 >> 0x12 & iVar2 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                      iVar3);
    uVar13 = (uVar22 >> 0x10) + local_34;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    uVar10 = (uVar22 >> 8 & 0xff) + local_30;
    if (0xff < (ushort)uVar10) {
      uVar10 = 0xff;
    }
    uVar22 = (uVar22 & 0xff) + local_2c;
    if (0xff < (ushort)uVar22) {
      uVar22 = 0xff;
    }
    iVar23 = iVar23 + iVar16;
    *puVar19 = ((uVar13 & 0xffff) << 8 | uVar10 & 0xffff) << 8 | uVar22 & 0xffff;
    puVar19 = puVar19 + 1;
    iVar21 = iVar17 + iVar21;
    break;
  default:
    goto switchD_00778a55_default;
  }
  uVar22 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                    iVar3);
  uVar13 = (uVar22 >> 0x10) + local_34;
  if (0xff < (ushort)uVar13) {
    uVar13 = 0xff;
  }
  uVar10 = (uVar22 >> 8 & 0xff) + local_30;
  if (0xff < (ushort)uVar10) {
    uVar10 = 0xff;
  }
  uVar22 = (uVar22 & 0xff) + local_2c;
  if (0xff < (ushort)uVar22) {
    uVar22 = 0xff;
  }
  iVar21 = iVar21 + iVar17;
  iVar23 = iVar23 + iVar16;
  *puVar19 = ((uVar13 & 0xffff) << 8 | uVar10 & 0xffff) << 8 | uVar22 & 0xffff;
  puVar19 = puVar19 + 1;
LAB_00778b9f:
  uVar22 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                    iVar3);
  uVar13 = (uVar22 >> 0x10) + local_34;
  if (0xff < (ushort)uVar13) {
    uVar13 = 0xff;
  }
  uVar10 = (uVar22 >> 8 & 0xff) + local_30;
  if (0xff < (ushort)uVar10) {
    uVar10 = 0xff;
  }
  uVar22 = (uVar22 & 0xff) + local_2c;
  if (0xff < (ushort)uVar22) {
    uVar22 = 0xff;
  }
  iVar21 = iVar21 + iVar17;
  iVar23 = iVar23 + iVar16;
  *puVar19 = ((uVar13 & 0xffff) << 8 | uVar10 & 0xffff) << 8 | uVar22 & 0xffff;
  puVar19 = puVar19 + 1;
LAB_00778c36:
  uVar22 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                    iVar3);
  uVar13 = (uVar22 >> 0x10) + local_34;
  if (0xff < (ushort)uVar13) {
    uVar13 = 0xff;
  }
  uVar10 = (uVar22 >> 8 & 0xff) + local_30;
  if (0xff < (ushort)uVar10) {
    uVar10 = 0xff;
  }
  uVar22 = (uVar22 & 0xff) + local_2c;
  if (0xff < (ushort)uVar22) {
    uVar22 = 0xff;
  }
  iVar21 = iVar21 + iVar17;
  iVar23 = iVar23 + iVar16;
  *puVar19 = ((uVar13 & 0xffff) << 8 | uVar10 & 0xffff) << 8 | uVar22 & 0xffff;
  puVar19 = puVar19 + 1;
LAB_00778ccd:
  uVar22 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                    iVar3);
  uVar13 = (uVar22 >> 0x10) + local_34;
  if (0xff < (ushort)uVar13) {
    uVar13 = 0xff;
  }
  uVar10 = (uVar22 >> 8 & 0xff) + local_30;
  if (0xff < (ushort)uVar10) {
    uVar10 = 0xff;
  }
  uVar22 = (uVar22 & 0xff) + local_2c;
  if (0xff < (ushort)uVar22) {
    uVar22 = 0xff;
  }
  iVar21 = iVar21 + iVar17;
  iVar23 = iVar23 + iVar16;
  *puVar19 = ((uVar13 & 0xffff) << 8 | uVar10 & 0xffff) << 8 | uVar22 & 0xffff;
  puVar19 = puVar19 + 1;
LAB_00778d64:
  uVar22 = *(uint *)((iVar21 >> 0x12 & iVar2 << 2 | (iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                    iVar3);
  uVar13 = (uVar22 >> 0x10) + local_34;
  if (0xff < (ushort)uVar13) {
    uVar13 = 0xff;
  }
  uVar10 = (uVar22 >> 8 & 0xff) + local_30;
  if (0xff < (ushort)uVar10) {
    uVar10 = 0xff;
  }
  uVar22 = (uVar22 & 0xff) + local_2c;
  if (0xff < (ushort)uVar22) {
    uVar22 = 0xff;
  }
  *puVar19 = ((uVar13 & 0xffff) << 8 | uVar10 & 0xffff) << 8 | uVar22 & 0xffff;
  iVar21 = iVar21 + iVar17;
  iVar23 = iVar23 + iVar16;
  puVar19 = puVar19 + 1;
LAB_00778dfb:
  uVar4 = *(uint *)((iVar21 >> 0x12 & iVar2 * 4 | (iVar23 >> 0x14 & uVar4) << (bVar11 & 0x1f)) +
                   iVar3);
  local_34 = (uVar4 >> 0x10) + local_34;
  if (0xff < (ushort)local_34) {
    local_34 = 0xff;
  }
  local_30 = (uVar4 >> 8 & 0xff) + local_30;
  if (0xff < (ushort)local_30) {
    local_30 = 0xff;
  }
  local_2c = (uVar4 & 0xff) + local_2c;
  if (0xff < (ushort)local_2c) {
    local_2c = 0xff;
  }
  *puVar19 = ((local_34 & 0xffff) << 8 | local_30 & 0xffff) << 8 | local_2c & 0xffff;
switchD_00778a55_default:
  return;
}


