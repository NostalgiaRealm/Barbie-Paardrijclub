
/* ==== sub_003004bf @ 003004bf ==== 
 * signature: undefined sub_003004bf(void)
 * body: 003004bf-003009b2
 */

void sub_003004bf(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar10 = param_1 * 0x18;
  iVar8 = *(int *)(BYTE_ARRAY_00100000 + iVar10 + 0xec8);
  *(undefined4 *)(iVar8 + 0x18) = 1;
  puVar1 = (uint *)(iVar8 + 4);
  *(undefined4 *)(iVar8 + 0x1c) = 0;
  *(undefined4 *)(iVar8 + 0x20) = 0;
  if (((*puVar1 & 0x4000000) == 0) &&
     (((uVar9 = *(uint *)(iVar8 + 0xc), uVar9 != 0 || (*(int *)(iVar8 + 0x10) != 0)) ||
      ((*(int *)(iVar8 + 8) == 0 && (*puVar1 == 0)))))) {
    if ((((uVar9 == 0) && (piVar2 = (int *)(iVar8 + 0x10), *piVar2 == 0)) &&
        (*(int *)(iVar8 + 8) == 0)) && (*puVar1 == 0)) {
      if (((BYTE_ARRAY_00100000[iVar10 + 0xec0] & 0x80) == 0) ||
         (*(undefined **)(*(int *)(BYTE_ARRAY_00100000 + iVar10 + 0xecc) + 4) ==
          PTR_relocation_candidate_003004a1_00400134)) {
        *piVar2 = 2;
        *(undefined4 *)(iVar8 + 0xc) = 2;
      }
      else {
        *(undefined4 *)(iVar8 + 0x14) = 0;
        *piVar2 = 0;
        *(undefined4 *)(iVar8 + 0xc) = 0;
      }
    }
    else if (*(uint *)(iVar8 + 0x10) < uVar9) {
      *(uint *)(iVar8 + 0x10) = uVar9;
    }
    uVar9 = *(uint *)(iVar8 + 0xc);
    if (uVar9 == 0) {
      *(undefined4 *)(iVar8 + 0x18) = 6;
    }
    else if (uVar9 == 1) {
      *(undefined4 *)(iVar8 + 0x18) = 0;
    }
    else {
      if (uVar9 < 7) {
        *(uint *)(iVar8 + 0x1c) = (uint)(uVar9 - *(int *)(iVar8 + 0x10) == -1);
        *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0xc) + -1;
      }
      else {
        *(undefined4 *)(iVar8 + 0x18) = 5;
      }
      iVar5 = *(int *)(iVar8 + 0x18);
      if (iVar5 == 1) {
        *(undefined4 *)(iVar8 + 0x14) = 0x10403;
      }
      else if (iVar5 == 2) {
        if ((*(byte *)(iVar8 + 6) & 8) == 0) {
          *(undefined4 *)(iVar8 + 0x1c) = 0;
        }
        if (*(int *)(iVar8 + 0x1c) == 0) {
          *(undefined4 *)(iVar8 + 0x20) = 0x40000;
          *(undefined4 *)(iVar8 + 0x14) = 0x10407;
        }
        else {
          *(undefined4 *)(iVar8 + 0x20) = 0x80000;
          *(undefined4 *)(iVar8 + 0x14) = 0x1040b;
        }
      }
      else if (iVar5 == 3) {
        *(undefined4 *)(iVar8 + 0x20) = 0xc0000;
        *(undefined4 *)(iVar8 + 0x14) = 0x1040f;
      }
      else if (iVar5 == 4) {
        if ((*(byte *)(iVar8 + 6) & 0x80) == 0) {
          *(undefined4 *)(iVar8 + 0x1c) = 0;
        }
        if (*(int *)(iVar8 + 0x1c) == 0) {
          *(undefined4 *)(iVar8 + 0x20) = 0x4c0000;
          *(undefined4 *)(iVar8 + 0x14) = 0x1041f;
        }
        else {
          *(undefined4 *)(iVar8 + 0x20) = 0x8c0000;
          *(undefined4 *)(iVar8 + 0x14) = 0x1042f;
        }
      }
      else if (iVar5 == 5) {
        *(undefined4 *)(iVar8 + 0x20) = 0xcc0000;
        *(undefined4 *)(iVar8 + 0x14) = 0x1043f;
      }
    }
  }
  else if (((*puVar1 & 0x4000000) == 0) || ((BYTE_ARRAY_00100000[iVar10 + 0xec0] & 0x80) != 0)) {
    pbVar4 = (byte *)(iVar8 + 0x14);
    if (*(int *)(iVar8 + 8) == 0) {
      pbVar4[0] = 3;
      pbVar4[1] = 0;
      pbVar4[2] = 1;
      pbVar4[3] = 0;
    }
    else {
      pbVar4[0] = 3;
      pbVar4[1] = 4;
      pbVar4[2] = 1;
      pbVar4[3] = 0;
    }
    piVar2 = (int *)(iVar8 + 0x10);
    piVar3 = (int *)(iVar8 + 0xc);
    *piVar2 = 2;
    *piVar3 = 2;
    if ((*(byte *)puVar1 & 1) != 0) {
      *piVar3 = 3;
      *piVar2 = 3;
      *pbVar4 = *pbVar4 | 4;
      *(uint *)(iVar8 + 0x20) = *(uint *)(iVar8 + 0x20) | 2;
    }
    if ((*(byte *)(iVar8 + 6) & 8) != 0) {
      *piVar3 = *piVar3 + 1;
      *piVar2 = 4;
      *pbVar4 = *pbVar4 | 8;
      *(byte *)(iVar8 + 0x20) = *(byte *)(iVar8 + 0x20) | 3;
    }
    if ((*(byte *)(iVar8 + 6) & 0x80) != 0) {
      *piVar3 = *piVar3 + 1;
      *piVar2 = 5;
      *pbVar4 = *pbVar4 | 0x10;
      *(byte *)(iVar8 + 0x20) = *(byte *)(iVar8 + 0x20) | 4;
    }
    if ((*puVar1 & 0x1000000) != 0) {
      if ((*puVar1 & 0x800000) != 0) {
        *(undefined4 *)(iVar8 + 0x1c) = 1;
      }
      *piVar3 = *piVar3 + 1;
      *piVar2 = 6;
      *pbVar4 = *pbVar4 | 0x20;
      *(byte *)(iVar8 + 0x20) = *(byte *)(iVar8 + 0x20) | 5;
    }
    if ((*(byte *)(iVar8 + 7) & 4) != 0) {
      *piVar2 = 4;
      *(undefined4 *)(iVar8 + 0x20) = 0xc0000;
    }
    if (((*piVar2 == 4) && (*piVar3 == 3)) && ((*(byte *)puVar1 & 1) == 0)) {
      *(undefined4 *)(iVar8 + 0x1c) = 1;
    }
    uVar9 = *puVar1;
    if ((uVar9 & 2) != 0) {
      if ((uVar9 & 8) == 0) {
        if ((uVar9 & 0x4000000) == 0) {
          *pbVar4 = *pbVar4 | 0x40;
        }
      }
      else {
        *piVar3 = *piVar3 + 1;
        if ((*(byte *)puVar1 & 1) == 0) {
          *pbVar4 = *pbVar4 | 4;
          if ((*(byte *)(iVar8 + 6) & 8) == 0) {
            *(undefined4 *)(iVar8 + 0x18) = 2;
          }
          else {
            *(undefined4 *)(iVar8 + 0x18) = 3;
          }
        }
        else {
          *pbVar4 = *pbVar4 | 8;
          *(undefined4 *)(iVar8 + 0x18) = 3;
        }
      }
    }
    if (*(int *)(iVar8 + 0x18) == 1) {
      *(int *)(iVar8 + 0x18) = *piVar3 + -1;
    }
  }
  else {
    pbVar4 = (byte *)(iVar8 + 0x14);
    if (*(int *)(iVar8 + 8) == 0) {
      pbVar4[0] = 3;
      pbVar4[1] = 0;
      pbVar4[2] = 1;
      pbVar4[3] = 0;
    }
    else {
      pbVar4[0] = 3;
      pbVar4[1] = 4;
      pbVar4[2] = 1;
      pbVar4[3] = 0;
    }
    if ((*(byte *)puVar1 & 1) != 0) {
      *pbVar4 = *pbVar4 | 4;
    }
    if ((*(byte *)(iVar8 + 6) & 8) != 0) {
      *pbVar4 = *pbVar4 | 8;
    }
    if ((*(byte *)(iVar8 + 6) & 0x80) != 0) {
      *pbVar4 = *pbVar4 | 0x10;
    }
    if ((*(byte *)(iVar8 + 7) & 1) != 0) {
      *pbVar4 = *pbVar4 | 0x20;
    }
    uVar9 = *puVar1;
    if (((uVar9 & 2) != 0) && ((uVar9 & 8) != 0)) {
      if ((uVar9 & 1) == 0) {
        *pbVar4 = *pbVar4 | 4;
      }
      else {
        *pbVar4 = *pbVar4 | 8;
      }
    }
    uVar9 = *(uint *)(iVar8 + 0xc);
    if (((uVar9 == 0) && (*(int *)(iVar8 + 0x10) == 0)) &&
       ((*(int *)(iVar8 + 8) == 0 && (*puVar1 == 0)))) {
      *(int *)(iVar8 + 0x10) = 2;
      *(undefined4 *)(iVar8 + 0xc) = 2;
    }
    else if (*(uint *)(iVar8 + 0x10) < uVar9) {
      *(uint *)(iVar8 + 0x10) = uVar9;
    }
    uVar9 = *(uint *)(iVar8 + 0xc);
    if (uVar9 == 0) {
      *(undefined4 *)(iVar8 + 0x18) = 6;
    }
    else if (uVar9 == 1) {
      *(undefined4 *)(iVar8 + 0x18) = 0;
    }
    else {
      if (uVar9 < 7) {
        *(uint *)(iVar8 + 0x1c) = (uint)(uVar9 - *(int *)(iVar8 + 0x10) == -1);
        *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0xc) + -1;
      }
      else {
        *(undefined4 *)(iVar8 + 0x18) = 5;
      }
      iVar5 = *(int *)(iVar8 + 0x18);
      if (iVar5 == 2) {
        if ((*(byte *)(iVar8 + 6) & 8) == 0) {
          *(undefined4 *)(iVar8 + 0x1c) = 0;
        }
        if (*(int *)(iVar8 + 0x1c) == 0) {
          *(undefined4 *)(iVar8 + 0x20) = 0x40000;
          pbVar4[0] = 7;
          pbVar4[1] = 4;
          pbVar4[2] = 1;
          pbVar4[3] = 0;
        }
        else {
          *(undefined4 *)(iVar8 + 0x20) = 0x80000;
          pbVar4[0] = 0xb;
          pbVar4[1] = 4;
          pbVar4[2] = 1;
          pbVar4[3] = 0;
        }
      }
      else if (iVar5 == 3) {
        *(undefined4 *)(iVar8 + 0x20) = 0xc0000;
      }
      else if (iVar5 == 4) {
        if ((*(byte *)(iVar8 + 6) & 0x80) == 0) {
          *(undefined4 *)(iVar8 + 0x1c) = 0;
        }
        if (*(int *)(iVar8 + 0x1c) == 0) {
          *(undefined4 *)(iVar8 + 0x20) = 0x4c0000;
        }
        else {
          *(undefined4 *)(iVar8 + 0x20) = 0x8c0000;
        }
      }
      else if (iVar5 == 5) {
        *(undefined4 *)(iVar8 + 0x20) = 0xcc0000;
      }
    }
  }
  uVar7 = BYTE_ARRAY_00100000._176_4_;
  uVar6 = BYTE_ARRAY_00100000._172_4_;
  if (param_1 < 0x10) {
    if ((BYTE_ARRAY_00100000._172_4_ == 0) && (BYTE_ARRAY_00100000._176_4_ == 0)) {
      pbVar4 = BYTE_ARRAY_00100000 + iVar10 + 0xed4;
      if (*(int *)pbVar4 != 0) {
        relocation_candidate_00200008(*(int *)pbVar4,0);
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
      }
    }
    else {
      pbVar4 = BYTE_ARRAY_00100000 + iVar10 + 0xed4;
      if (*(int *)pbVar4 == 0) {
        iVar8 = relocation_candidate_00200000(0x10,0x200);
        *(int *)pbVar4 = iVar8;
        if (iVar8 == 0) {
          return;
        }
      }
      iVar8 = param_1 * 200;
      uVar9 = (uint)((*(int *)(BYTE_ARRAY_00100000 + iVar8 + 0x100) -
                     *(int *)(BYTE_ARRAY_00100000 + iVar8 + 0xe8)) * uVar6) / 100;
      **(int **)pbVar4 = *(int *)(BYTE_ARRAY_00100000 + iVar8 + 0x118) - uVar9;
      *(uint *)(*(int *)pbVar4 + 4) = *(int *)(BYTE_ARRAY_00100000 + iVar8 + 0x118) + uVar9;
      uVar9 = (uint)((*(int *)(BYTE_ARRAY_00100000 + iVar8 + 0x104) -
                     *(int *)(BYTE_ARRAY_00100000 + iVar8 + 0xec)) * uVar7) / 100;
      *(uint *)(*(int *)pbVar4 + 8) = *(int *)(BYTE_ARRAY_00100000 + iVar8 + 0x11c) - uVar9;
      *(uint *)(*(int *)pbVar4 + 0xc) = *(int *)(BYTE_ARRAY_00100000 + iVar8 + 0x11c) + uVar9;
    }
  }
  return;
}


