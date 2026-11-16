/* Supplemental reconstructed pseudocode for FUN_004656c0 at 004656c0.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[004656c0, 00465a53]]
 */

/* WARNING: Type propagation algorithm not settling */

int * __thiscall FUN_004656c0(void *this,undefined4 param_1,int *param_2,undefined2 param_3)

{
  short sVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  short sVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_20 = param_2;
  local_1c = CONCAT22(local_1c._2_2_,param_3);
  puVar3 = *(undefined4 **)((int)this + 8);
  local_24 = param_1;
  if (puVar3 == *(undefined4 **)((int)this + 0xc)) {
    FUN_0046bb00((undefined4 *)((int)this + 4),puVar3,&local_24);
  }
  else {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = param_1;
      puVar3[1] = param_2;
      puVar3[2] = local_1c;
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 0xc;
  }
  piVar4 = *(int **)((int)this + 8);
  piVar14 = *(int **)((int)this + 4);
  iVar5 = ((int)piVar4 - (int)piVar14) / 0xc;
  piVar9 = (int *)-((int)piVar4 - (int)piVar14 >> 0x1f);
  piVar12 = piVar4;
  piVar15 = piVar14;
  param_2 = piVar4;
  if (0x10 < iVar5) {
    do {
      iVar10 = ((int)piVar12 - (int)piVar15) / 0x18;
      sVar2 = (short)piVar15[iVar10 * 3 + 2];
      sVar1 = (short)piVar15[2];
      sVar8 = sVar2;
      piVar9 = piVar15 + iVar10 * 3;
      piVar11 = piVar15;
      if (sVar2 < sVar1) {
        sVar8 = sVar1;
        piVar9 = piVar15;
        piVar11 = piVar15 + iVar10 * 3;
        sVar1 = sVar2;
      }
      if ((sVar1 <= (short)piVar12[-1]) && (piVar11 = piVar9, (short)piVar12[-1] < sVar8)) {
        piVar11 = piVar12 + -3;
      }
      local_c = *piVar11;
      local_8 = piVar11[1];
      iVar10 = piVar11[2];
      piVar11 = piVar12;
      piVar9 = piVar15;
      while( true ) {
        sVar2 = (short)piVar9[2];
        piVar7 = piVar9;
        while ((short)iVar10 < sVar2) {
          sVar2 = (short)piVar7[5];
          piVar7 = piVar7 + 3;
        }
        sVar2 = (short)piVar12[-1];
        piVar13 = piVar12;
        while (piVar12 = piVar13 + -3, sVar2 < (short)iVar10) {
          sVar2 = (short)piVar13[-4];
          piVar13 = piVar12;
        }
        if (piVar12 <= piVar7) break;
        local_18 = *piVar7;
        local_14 = piVar7[1];
        local_10 = piVar7[2];
        piVar9 = piVar7 + 3;
        *piVar7 = *piVar12;
        piVar7[1] = piVar13[-2];
        piVar7[2] = piVar13[-1];
        *piVar12 = local_18;
        piVar13[-2] = local_14;
        piVar13[-1] = local_10;
        piVar11 = param_2;
      }
      if (((int)piVar7 - (int)piVar15) / 0xc < ((int)piVar11 - (int)piVar7) / 0xc) {
        FUN_00465ca0(piVar15,piVar7);
        piVar15 = piVar7;
      }
      else {
        FUN_00465ca0(piVar7,piVar11);
        piVar11 = piVar7;
        param_2 = piVar7;
      }
      piVar9 = (int *)(((int)piVar11 - (int)piVar15) * 0x2aaaaaab);
      piVar12 = piVar11;
    } while (0x10 < ((int)piVar11 - (int)piVar15) / 0xc);
    if (0x10 < iVar5) {
      if ((piVar14 != piVar14 + 0x30) && (piVar12 = piVar14 + 3, piVar12 != piVar14 + 0x30)) {
        do {
          iVar5 = *piVar12;
          iVar10 = piVar12[1];
          iVar6 = piVar12[2];
          piVar9 = piVar12;
          if ((short)piVar14[2] < (short)iVar6) {
            while (piVar14 != piVar9) {
              *piVar9 = piVar9[-3];
              piVar9[1] = piVar9[-2];
              piVar9[2] = piVar9[-1];
              piVar9 = piVar9 + -3;
            }
            *piVar14 = iVar5;
            piVar14[1] = iVar10;
            piVar14[2] = iVar6;
            piVar9 = piVar14;
          }
          else {
            piVar9 = (int *)*piVar12;
            iVar5 = piVar12[1];
            iVar10 = piVar12[2];
            sVar2 = (short)piVar12[-1];
            piVar15 = piVar12;
            while (sVar2 < (short)iVar10) {
              *piVar15 = piVar15[-3];
              piVar15[1] = piVar15[-2];
              piVar15[2] = piVar15[-1];
              sVar2 = (short)piVar15[-4];
              piVar15 = piVar15 + -3;
            }
            *piVar15 = (int)piVar9;
            piVar15[1] = iVar5;
            piVar15[2] = iVar10;
          }
          piVar12 = piVar12 + 3;
        } while (piVar12 != piVar14 + 0x30);
      }
      piVar14 = piVar14 + 0x30;
      if (piVar14 == piVar4) {
        return piVar9;
      }
      do {
        iVar5 = *piVar14;
        iVar10 = piVar14[1];
        iVar6 = piVar14[2];
        sVar2 = (short)piVar14[-1];
        piVar9 = piVar14;
        while (sVar2 < (short)iVar6) {
          *piVar9 = piVar9[-3];
          piVar9[1] = piVar9[-2];
          piVar9[2] = piVar9[-1];
          sVar2 = (short)piVar9[-4];
          piVar9 = piVar9 + -3;
        }
        *piVar9 = iVar5;
        piVar9[1] = iVar10;
        piVar14 = piVar14 + 3;
        piVar9[2] = iVar6;
      } while (piVar14 != piVar4);
      return piVar4;
    }
  }
  piVar12 = piVar14;
  if (piVar14 != piVar4) {
    while (piVar15 = piVar12 + 3, piVar15 != piVar4) {
      local_c = *piVar15;
      local_8 = piVar12[4];
      iVar5 = piVar12[5];
      piVar9 = piVar15;
      if ((short)piVar14[2] < (short)iVar5) {
        while (piVar14 != piVar9) {
          *piVar9 = piVar9[-3];
          piVar9[1] = piVar9[-2];
          piVar9[2] = piVar9[-1];
          piVar9 = piVar9 + -3;
        }
        *piVar14 = local_c;
        piVar14[1] = local_8;
        piVar14[2] = iVar5;
        piVar9 = piVar14;
        piVar12 = piVar15;
      }
      else {
        piVar9 = (int *)FUN_00465e20(piVar15,*piVar15,piVar12[4],piVar12[5]);
        piVar12 = piVar15;
      }
    }
  }
  return piVar9;
}

