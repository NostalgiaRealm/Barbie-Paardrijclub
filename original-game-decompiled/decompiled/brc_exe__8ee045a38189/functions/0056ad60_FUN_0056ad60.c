
/* ==== FUN_0056ad60 @ 0056ad60 ==== 
 * signature: undefined __thiscall FUN_0056ad60(void * this, int param_1, int param_2)
 * body: 0056ad60-0056be6d
 */

void __thiscall FUN_0056ad60(void *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  byte bVar25;
  ushort uVar26;
  int iVar27;
  ushort uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined1 *puVar33;
  int iVar34;
  undefined1 *puVar35;
  int iVar36;
  longlong lVar37;
  longlong lVar38;
  uint local_64;
  
  iVar7 = *(int *)((int)this + 0x10);
  uVar8 = *(uint *)((int)this + 0x14);
  uVar9 = *(uint *)((int)this + 0x18);
  uVar10 = *(undefined4 *)((int)this + 0x1c);
  lVar37 = __ftol();
  lVar38 = __ftol();
  uVar18 = (int)lVar38 - (int)lVar37;
  if (uVar18 == 0) {
    return;
  }
  iVar11 = *(int *)((int)this + 0x24);
  iVar12 = *(int *)((int)this + 0x20);
  bVar2 = *(byte *)((int)this + 0xc);
  sVar4 = *(short *)((int)this + 0x2e);
  sVar5 = *(short *)((int)this + 0x2c);
  iVar13 = *(int *)((int)this + 0x38);
  iVar14 = *(int *)((int)this + 0x34);
  iVar15 = *(int *)((int)this + 0x28);
  iVar22 = *(int *)(param_1 + 0x18);
  puVar35 = (undefined1 *)((int)lVar37 + *(int *)this);
  sVar6 = *(short *)((int)this + 0x30);
  iVar16 = *(int *)((int)this + 0x3c);
  iVar30 = *(int *)(param_1 + 0x1c);
  iVar27 = *(int *)(param_1 + 0x20);
  iVar19 = ((*(int *)(param_2 + 0x18) - iVar22) / (int)uVar18) * 8;
  iVar20 = ((*(int *)(param_2 + 0x1c) - iVar30) / (int)uVar18) * 8;
  puVar33 = puVar35 + (uVar18 & 0xfffffff8);
  iVar21 = ((*(int *)(param_2 + 0x20) - iVar27) / (int)uVar18) * 8;
  bVar25 = (byte)uVar10;
  iVar32 = iVar22 / (iVar27 >> 9) << 0x12;
  iVar34 = iVar30 / (iVar27 >> 9) << 0x12;
  while( true ) {
    if (puVar35 == puVar33) break;
    iVar22 = iVar22 + iVar19;
    iVar27 = iVar27 + iVar21;
    iVar30 = iVar30 + iVar20;
    iVar23 = (iVar22 / (iVar27 >> 9)) * 0x40000;
    iVar29 = iVar23 - iVar32 >> 3;
    iVar24 = (iVar30 / (iVar27 >> 9)) * 0x40000;
    bVar3 = *(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar25 & 0x1f) | iVar32 >> 0x14 & uVar8) + iVar7
                     );
    iVar31 = iVar24 - iVar34 >> 3;
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4) + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      *puVar35 = *(undefined1 *)
                  ((uint)*(byte *)((uint)uVar26 + iVar16) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                  (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
    }
    bVar3 = *(byte *)(((iVar34 + iVar31 >> 0x14 & uVar9) << (bVar25 & 0x1f) |
                      iVar32 + iVar29 >> 0x14 & uVar8) + iVar7);
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4) + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar35[1] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar26 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                    (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
    }
    iVar36 = iVar34 + iVar31 + iVar31;
    iVar34 = iVar32 + iVar29 + iVar29;
    bVar3 = *(byte *)(((iVar36 >> 0x14 & uVar9) << (bVar25 & 0x1f) | iVar34 >> 0x14 & uVar8) + iVar7
                     );
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4) + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar35[2] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar26 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                    (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
    }
    iVar36 = iVar36 + iVar31;
    iVar34 = iVar34 + iVar29;
    bVar3 = *(byte *)(((iVar36 >> 0x14 & uVar9) << (bVar25 & 0x1f) | iVar34 >> 0x14 & uVar8) + iVar7
                     );
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4) + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar35[3] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar26 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                    (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
    }
    iVar36 = iVar36 + iVar31;
    iVar34 = iVar34 + iVar29;
    bVar3 = *(byte *)(((iVar36 >> 0x14 & uVar9) << (bVar25 & 0x1f) | iVar34 >> 0x14 & uVar8) + iVar7
                     );
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4) + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar35[4] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar26 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                    (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
    }
    iVar36 = iVar36 + iVar31;
    iVar34 = iVar34 + iVar29;
    bVar3 = *(byte *)(((iVar36 >> 0x14 & uVar9) << (bVar25 & 0x1f) | iVar34 >> 0x14 & uVar8) + iVar7
                     );
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4) + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar35[5] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar26 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                    (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
    }
    iVar36 = iVar36 + iVar31;
    iVar34 = iVar34 + iVar29;
    bVar3 = *(byte *)(((iVar36 >> 0x14 & uVar9) << (bVar25 & 0x1f) | iVar34 >> 0x14 & uVar8) + iVar7
                     );
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4) + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar35[6] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar26 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                    (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
    }
    bVar3 = *(byte *)(((iVar31 + iVar36 >> 0x14 & uVar9) << (bVar25 & 0x1f) |
                      iVar29 + iVar34 >> 0x14 & uVar8) + iVar7);
    local_64 = (uint)bVar3;
    if (bVar3 != bVar2) {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4) + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      puVar35[7] = *(undefined1 *)
                    ((uint)*(byte *)((uint)uVar26 + iVar16) +
                    DAT_0081d358 +
                    ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                    (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
    }
    puVar35 = puVar35 + 8;
    iVar32 = iVar23;
    iVar34 = iVar24;
  }
  uVar18 = uVar18 & 7;
  if (uVar18 == 0) {
    return;
  }
  iVar27 = (int)(iVar27 + (iVar21 >> 3) * uVar18) >> 9;
  iVar22 = (((int)((iVar19 >> 3) * uVar18 + iVar22) / iVar27) * 0x40000 - iVar32) / (int)uVar18;
  iVar30 = (((int)((iVar20 >> 3) * uVar18 + iVar30) / iVar27) * 0x40000 - iVar34) / (int)uVar18;
  switch(uVar18) {
  case 1:
    goto LAB_0056bd76;
  case 2:
    goto LAB_0056bc73;
  case 3:
    goto LAB_0056bb70;
  case 4:
    goto LAB_0056ba6d;
  case 5:
    goto LAB_0056b96a;
  case 6:
    break;
  case 7:
    bVar3 = *(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar25 & 0x1f) | iVar32 >> 0x14 & uVar8) + iVar7
                     );
    local_64 = (uint)bVar3;
    if (bVar3 == bVar2) {
      iVar32 = iVar32 + iVar22;
      iVar34 = iVar30 + iVar34;
      puVar35 = puVar35 + 1;
    }
    else {
      pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
      uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
      if (0x1f < uVar17) {
        uVar17 = 0x1f;
      }
      uVar28 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar4;
      if (0x1f < uVar28) {
        uVar28 = 0x1f;
      }
      uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
      if (0x1f < uVar26) {
        uVar26 = 0x1f;
      }
      iVar34 = iVar30 + iVar34;
      *puVar35 = *(undefined1 *)
                  ((uint)*(byte *)((uint)uVar26 + iVar16) +
                  DAT_0081d358 +
                  ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                  (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
      iVar32 = iVar32 + iVar22;
      puVar35 = puVar35 + 1;
    }
    break;
  default:
    goto switchD_0056b742_default;
  }
  bVar3 = *(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar25 & 0x1f) | iVar32 >> 0x14 & uVar8) + iVar7);
  local_64 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar35 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar26 + iVar16) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
  }
  iVar34 = iVar34 + iVar30;
  iVar32 = iVar32 + iVar22;
  puVar35 = puVar35 + 1;
LAB_0056b96a:
  bVar3 = *(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar25 & 0x1f) | iVar32 >> 0x14 & uVar8) + iVar7);
  local_64 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar35 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar26 + iVar16) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
  }
  iVar34 = iVar34 + iVar30;
  iVar32 = iVar32 + iVar22;
  puVar35 = puVar35 + 1;
LAB_0056ba6d:
  bVar3 = *(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar25 & 0x1f) | iVar32 >> 0x14 & uVar8) + iVar7);
  local_64 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar35 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar26 + iVar16) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
  }
  iVar34 = iVar34 + iVar30;
  iVar32 = iVar32 + iVar22;
  puVar35 = puVar35 + 1;
LAB_0056bb70:
  bVar3 = *(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar25 & 0x1f) | iVar32 >> 0x14 & uVar8) + iVar7);
  local_64 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar35 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar26 + iVar16) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
  }
  iVar34 = iVar34 + iVar30;
  iVar32 = iVar32 + iVar22;
  puVar35 = puVar35 + 1;
LAB_0056bc73:
  bVar3 = *(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar25 & 0x1f) | iVar32 >> 0x14 & uVar8) + iVar7);
  local_64 = (uint)bVar3;
  if (bVar3 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)pbVar1[1] + iVar11) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar35 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar26 + iVar16) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
  }
  iVar34 = iVar34 + iVar30;
  iVar32 = iVar32 + iVar22;
  puVar35 = puVar35 + 1;
LAB_0056bd76:
  bVar25 = *(byte *)(((iVar34 >> 0x14 & uVar9) << (bVar25 & 0x1f) | iVar32 >> 0x14 & uVar8) + iVar7)
  ;
  local_64 = (uint)bVar25;
  if (bVar25 != bVar2) {
    pbVar1 = (byte *)(DAT_00825364 + local_64 * 4);
    uVar17 = (ushort)*(byte *)((uint)*pbVar1 + iVar12) + sVar5;
    if (0x1f < uVar17) {
      uVar17 = 0x1f;
    }
    uVar28 = (ushort)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + local_64 * 4) + iVar11) + sVar4;
    if (0x1f < uVar28) {
      uVar28 = 0x1f;
    }
    uVar26 = (ushort)*(byte *)((uint)pbVar1[2] + iVar15) + sVar6;
    if (0x1f < uVar26) {
      uVar26 = 0x1f;
    }
    *puVar35 = *(undefined1 *)
                ((uint)*(byte *)((uint)uVar26 + iVar16) +
                DAT_0081d358 +
                ((uint)*(byte *)((uint)uVar17 + iVar14) * 0x20 +
                (uint)*(byte *)((uint)uVar28 + iVar13)) * 0x20);
  }
switchD_0056b742_default:
  return;
}


