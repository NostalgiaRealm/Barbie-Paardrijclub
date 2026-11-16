
/* ==== FUN_007abf30 @ 007abf30 ==== 
 * signature: undefined __thiscall FUN_007abf30(void * this, uint param_1, uint param_2)
 * body: 007abf30-007ace78
 */

void __thiscall FUN_007abf30(void *this,uint param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  
  uVar18 = param_2;
  uVar13 = param_1;
  iVar2 = *(int *)((int)this + 0x10);
  iVar3 = *(int *)((int)this + 0x14);
  uVar4 = *(uint *)((int)this + 0x18);
  uVar5 = *(undefined4 *)((int)this + 0x1c);
  lVar25 = __ftol();
  lVar26 = __ftol();
  uVar15 = (int)lVar26 - (int)lVar25;
  if (uVar15 == 0) {
    return;
  }
  uVar6 = *(uint *)((int)this + 0xc);
  param_2 = (uint)*(ushort *)((int)this + 0x20);
  local_40 = (uint)*(ushort *)((int)this + 0x24);
  param_1 = (uint)*(ushort *)((int)this + 0x22);
  local_38 = (uint)*(ushort *)((int)this + 0x28);
  local_3c = (uint)*(ushort *)((int)this + 0x26);
  local_34 = (uint)*(ushort *)((int)this + 0x2a);
  iVar9 = *(int *)(uVar13 + 0x18);
  puVar21 = (uint *)(*(int *)this + (int)lVar25 * 4);
  iVar19 = *(int *)(uVar13 + 0x1c);
  iVar16 = *(int *)(uVar13 + 0x20);
  iVar7 = ((*(int *)(uVar18 + 0x18) - iVar9) / (int)uVar15) * 8;
  iVar8 = ((*(int *)(uVar18 + 0x1c) - iVar19) / (int)uVar15) * 8;
  puVar1 = puVar21 + (uVar15 & 0xfffffff8);
  iVar22 = ((*(int *)(uVar18 + 0x20) - iVar16) / (int)uVar15) * 8;
  bVar14 = (byte)uVar5;
  iVar23 = iVar9 / (iVar16 >> 9) << 0x12;
  iVar24 = iVar19 / (iVar16 >> 9) << 0x12;
  while( true ) {
    if (puVar21 == puVar1) break;
    iVar9 = iVar9 + iVar7;
    iVar16 = iVar16 + iVar22;
    iVar19 = iVar19 + iVar8;
    iVar10 = (iVar9 / (iVar16 >> 9)) * 0x40000;
    iVar20 = iVar10 - iVar23 >> 3;
    iVar11 = (iVar19 / (iVar16 >> 9)) * 0x40000;
    iVar12 = iVar11 - iVar24 >> 3;
    uVar13 = *(uint *)((iVar23 >> 0x12 & iVar3 * 4 | (iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                      iVar2);
    if (uVar13 != uVar6) {
      uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      uVar17 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      *puVar21 = ((uVar18 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar13 & 0xffff;
    }
    uVar13 = *(uint *)((iVar23 + iVar20 >> 0x12 & iVar3 * 4 |
                       (iVar24 + iVar12 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
    if (uVar13 != uVar6) {
      uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      uVar17 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      puVar21[1] = ((uVar18 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar13 & 0xffff;
    }
    iVar23 = iVar23 + iVar20 + iVar20;
    iVar24 = iVar24 + iVar12 + iVar12;
    uVar13 = *(uint *)((iVar23 >> 0x12 & iVar3 * 4 | (iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                      iVar2);
    if (uVar13 != uVar6) {
      uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      uVar17 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      puVar21[2] = ((uVar18 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar13 & 0xffff;
    }
    iVar23 = iVar23 + iVar20;
    iVar24 = iVar24 + iVar12;
    uVar13 = *(uint *)((iVar23 >> 0x12 & iVar3 * 4 | (iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                      iVar2);
    if (uVar13 != uVar6) {
      uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      uVar17 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      puVar21[3] = ((uVar18 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar13 & 0xffff;
    }
    iVar23 = iVar23 + iVar20;
    iVar24 = iVar24 + iVar12;
    uVar13 = *(uint *)((iVar23 >> 0x12 & iVar3 * 4 | (iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                      iVar2);
    if (uVar13 != uVar6) {
      uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      uVar17 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      puVar21[4] = ((uVar18 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar13 & 0xffff;
    }
    iVar23 = iVar23 + iVar20;
    iVar24 = iVar24 + iVar12;
    uVar13 = *(uint *)((iVar23 >> 0x12 & iVar3 * 4 | (iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                      iVar2);
    if (uVar13 != uVar6) {
      uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      uVar17 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      puVar21[5] = ((uVar18 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar13 & 0xffff;
    }
    iVar23 = iVar23 + iVar20;
    iVar24 = iVar24 + iVar12;
    uVar13 = *(uint *)((iVar23 >> 0x12 & iVar3 * 4 | (iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                      iVar2);
    if (uVar13 != uVar6) {
      uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      uVar17 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      puVar21[6] = ((uVar18 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar13 & 0xffff;
    }
    uVar13 = *(uint *)((iVar20 + iVar23 >> 0x12 & iVar3 * 4 |
                       (iVar12 + iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) + iVar2);
    if (uVar13 != uVar6) {
      uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      uVar17 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
      if (0xff < (ushort)uVar17) {
        uVar17 = 0xff;
      }
      uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      puVar21[7] = ((uVar18 & 0xffff) << 8 | uVar17 & 0xffff) << 8 | uVar13 & 0xffff;
    }
    puVar21 = puVar21 + 8;
    iVar23 = iVar10;
    iVar24 = iVar11;
  }
  uVar15 = uVar15 & 7;
  if (uVar15 == 0) {
    return;
  }
  iVar16 = (int)(iVar16 + (iVar22 >> 3) * uVar15) >> 9;
  iVar9 = (((int)((iVar7 >> 3) * uVar15 + iVar9) / iVar16) * 0x40000 - iVar23) / (int)uVar15;
  iVar19 = (((int)((iVar8 >> 3) * uVar15 + iVar19) / iVar16) * 0x40000 - iVar24) / (int)uVar15;
  switch(uVar15) {
  case 1:
    goto LAB_007acda9;
  case 2:
    goto LAB_007accae;
  case 3:
    goto LAB_007acbc3;
  case 4:
    goto LAB_007acad8;
  case 5:
    goto LAB_007ac9ed;
  case 6:
    break;
  case 7:
    uVar13 = *(uint *)((iVar23 >> 0x12 & iVar3 * 4 | (iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                      iVar2);
    if (uVar13 != uVar6) {
      uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
      if (0xff < (ushort)uVar18) {
        uVar18 = 0xff;
      }
      uVar15 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
      if (0xff < (ushort)uVar15) {
        uVar15 = 0xff;
      }
      uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
      if (0xff < (ushort)uVar13) {
        uVar13 = 0xff;
      }
      *puVar21 = ((uVar18 & 0xffff) << 8 | uVar15 & 0xffff) << 8 | uVar13 & 0xffff;
    }
    iVar24 = iVar24 + iVar19;
    puVar21 = puVar21 + 1;
    iVar23 = iVar9 + iVar23;
    break;
  default:
    goto switchD_007ac80f_default;
  }
  uVar13 = *(uint *)((iVar23 >> 0x12 & iVar3 * 4 | (iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                    iVar2);
  if (uVar13 != uVar6) {
    uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    uVar15 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    *puVar21 = ((uVar18 & 0xffff) << 8 | uVar15 & 0xffff) << 8 | uVar13 & 0xffff;
  }
  iVar23 = iVar23 + iVar9;
  iVar24 = iVar24 + iVar19;
  puVar21 = puVar21 + 1;
LAB_007ac9ed:
  uVar13 = *(uint *)((iVar23 >> 0x12 & iVar3 * 4 | (iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                    iVar2);
  if (uVar13 != uVar6) {
    uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    uVar15 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    *puVar21 = ((uVar18 & 0xffff) << 8 | uVar15 & 0xffff) << 8 | uVar13 & 0xffff;
  }
  iVar23 = iVar23 + iVar9;
  iVar24 = iVar24 + iVar19;
  puVar21 = puVar21 + 1;
LAB_007acad8:
  uVar13 = *(uint *)((iVar23 >> 0x12 & iVar3 * 4 | (iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                    iVar2);
  if (uVar13 != uVar6) {
    uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    uVar15 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    *puVar21 = ((uVar18 & 0xffff) << 8 | uVar15 & 0xffff) << 8 | uVar13 & 0xffff;
  }
  iVar23 = iVar23 + iVar9;
  iVar24 = iVar24 + iVar19;
  puVar21 = puVar21 + 1;
LAB_007acbc3:
  uVar13 = *(uint *)((iVar23 >> 0x12 & iVar3 * 4 | (iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                    iVar2);
  if (uVar13 != uVar6) {
    uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    uVar15 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    *puVar21 = ((uVar18 & 0xffff) << 8 | uVar15 & 0xffff) << 8 | uVar13 & 0xffff;
  }
  iVar23 = iVar23 + iVar9;
  iVar24 = iVar24 + iVar19;
  puVar21 = puVar21 + 1;
LAB_007accae:
  uVar13 = *(uint *)((iVar23 >> 0x12 & iVar3 * 4 | (iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                    iVar2);
  if (uVar13 != uVar6) {
    uVar18 = ((int)((uVar13 >> 0x10) * param_2) >> 8) + local_3c;
    if (0xff < (ushort)uVar18) {
      uVar18 = 0xff;
    }
    uVar15 = ((int)((uVar13 >> 8 & 0xff) * param_1) >> 8) + local_38;
    if (0xff < (ushort)uVar15) {
      uVar15 = 0xff;
    }
    uVar13 = ((int)((uVar13 & 0xff) * local_40) >> 8) + local_34;
    if (0xff < (ushort)uVar13) {
      uVar13 = 0xff;
    }
    *puVar21 = ((uVar18 & 0xffff) << 8 | uVar15 & 0xffff) << 8 | uVar13 & 0xffff;
  }
  iVar23 = iVar23 + iVar9;
  iVar24 = iVar24 + iVar19;
  puVar21 = puVar21 + 1;
LAB_007acda9:
  uVar4 = *(uint *)((iVar23 >> 0x12 & iVar3 * 4 | (iVar24 >> 0x14 & uVar4) << (bVar14 & 0x1f)) +
                   iVar2);
  if (uVar4 != uVar6) {
    local_3c = ((int)((uVar4 >> 0x10) * param_2) >> 8) + local_3c;
    if (0xff < (ushort)local_3c) {
      local_3c = 0xff;
    }
    local_38 = ((int)((uVar4 >> 8 & 0xff) * param_1) >> 8) + local_38;
    if (0xff < (ushort)local_38) {
      local_38 = 0xff;
    }
    local_34 = ((int)((uVar4 & 0xff) * local_40) >> 8) + local_34;
    if (0xff < (ushort)local_34) {
      local_34 = 0xff;
    }
    *puVar21 = ((local_3c & 0xffff) << 8 | local_38 & 0xffff) << 8 | local_34 & 0xffff;
  }
switchD_007ac80f_default:
  return;
}


