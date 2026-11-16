
/* ==== FUN_0049a560 @ 0049a560 ==== 
 * signature: bool __cdecl FUN_0049a560(undefined4 * param_1, undefined4 * param_2, short param_3, short param_4, int param_5)
 * body: 0049a560-0049a77b
 */

bool __cdecl
FUN_0049a560(undefined4 *param_1,undefined4 *param_2,short param_3,short param_4,int param_5)

{
  char cVar1;
  short sVar2;
  int iVar3;
  bool bVar4;
  char *pcVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  char *pcVar12;
  short sVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  
  if (param_5 == 0) {
    bVar4 = true;
    pcVar12 = (char *)*param_2;
    pcVar15 = (char *)*param_1;
    while (sVar13 = param_3, pcVar5 = pcVar15, pcVar15 = pcVar5, 0 < param_4) {
      param_3 = sVar13 + -1;
      if (param_3 < 0) goto LAB_0049a763;
      pcVar15 = pcVar5 + 1;
      sVar7 = (short)*pcVar5;
      if (sVar7 < 0) {
        if (sVar7 != -0x80) {
          sVar7 = 1 - sVar7;
          param_3 = sVar13 + -2;
          if ((param_3 < 0) || (param_4 = param_4 - sVar7, param_4 < 0)) goto LAB_0049a763;
          cVar1 = *pcVar15;
          do {
            *pcVar12 = cVar1;
            pcVar12 = pcVar12 + 1;
            sVar7 = sVar7 + -1;
            pcVar15 = pcVar5 + 2;
          } while (0 < sVar7);
        }
      }
      else {
        sVar7 = sVar7 + 1;
        param_3 = param_3 - sVar7;
        if ((param_3 < 0) || (param_4 = param_4 - sVar7, param_4 < 0)) goto LAB_0049a763;
        do {
          cVar1 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          *pcVar12 = cVar1;
          pcVar12 = pcVar12 + 1;
          sVar7 = sVar7 + -1;
        } while (0 < sVar7);
      }
    }
    bVar4 = false;
LAB_0049a763:
    *param_1 = pcVar15;
    *param_2 = pcVar12;
    return !bVar4;
  }
  if (param_5 == 1) {
    sVar13 = param_4 >> 1;
    piVar9 = (int *)*param_2;
    bVar4 = true;
    piVar11 = (int *)*param_1;
    sVar7 = param_3 >> 1;
    while (sVar2 = sVar7, piVar10 = piVar11, 0 < sVar13) {
      sVar7 = sVar2 + -1;
      piVar11 = piVar10;
      if (sVar7 < 0) goto LAB_0049a6ce;
      sVar6 = (short)*piVar10;
      piVar11 = (int *)((int)piVar10 + 2);
      if (sVar6 < 0) {
        if (sVar6 != -0x80) {
          sVar6 = 1 - sVar6;
          sVar7 = sVar2 + -2;
          if ((sVar7 < 0) || (sVar13 = sVar13 - sVar6, sVar13 < 0)) goto LAB_0049a6ce;
          sVar2 = *(short *)piVar11;
          do {
            *(short *)piVar9 = sVar2;
            piVar9 = (int *)((int)piVar9 + 2);
            sVar6 = sVar6 + -1;
            piVar11 = piVar10 + 1;
          } while (0 < sVar6);
        }
      }
      else {
        sVar6 = sVar6 + 1;
        sVar7 = sVar7 - sVar6;
        if ((sVar7 < 0) || (sVar13 = sVar13 - sVar6, sVar13 < 0)) goto LAB_0049a6ce;
        do {
          iVar8 = *piVar11;
          piVar11 = (int *)((int)piVar11 + 2);
          *(short *)piVar9 = (short)iVar8;
          piVar9 = (int *)((int)piVar9 + 2);
          sVar6 = sVar6 + -1;
        } while (0 < sVar6);
      }
    }
  }
  else {
    if (param_5 != 2) {
      return false;
    }
    uVar14 = (uint)(ushort)(param_4 >> 2);
    piVar10 = (int *)*param_1;
    piVar9 = (int *)*param_2;
    bVar4 = true;
    uVar17 = (uint)(ushort)(param_3 >> 2);
    if (0 < param_4 >> 2) {
      while (uVar16 = uVar17 - 1, piVar11 = piVar10, -1 < (short)uVar16) {
        iVar8 = *piVar10;
        piVar11 = piVar10 + 1;
        if ((short)iVar8 < 0) {
          if ((short)iVar8 != -0x80) {
            iVar8 = 1 - iVar8;
            uVar16 = uVar17 - 2;
            if (((short)uVar16 < 0) || (uVar14 = uVar14 - iVar8, (short)uVar14 < 0)) break;
            iVar3 = *piVar11;
            piVar11 = piVar10 + 2;
            do {
              *piVar9 = iVar3;
              piVar9 = piVar9 + 1;
              iVar8 = iVar8 + -1;
            } while (0 < (short)iVar8);
          }
        }
        else {
          iVar8 = iVar8 + 1;
          uVar16 = uVar16 - iVar8;
          if (((short)uVar16 < 0) || (uVar14 = uVar14 - iVar8, (short)uVar14 < 0)) break;
          do {
            iVar3 = *piVar11;
            piVar11 = piVar11 + 1;
            *piVar9 = iVar3;
            piVar9 = piVar9 + 1;
            iVar8 = iVar8 + -1;
          } while (0 < (short)iVar8);
        }
        piVar10 = piVar11;
        uVar17 = uVar16;
        if ((short)uVar14 < 1) {
          *param_1 = piVar11;
          *param_2 = piVar9;
          return true;
        }
      }
      goto LAB_0049a6ce;
    }
  }
  bVar4 = false;
  piVar11 = piVar10;
LAB_0049a6ce:
  *param_1 = piVar11;
  *param_2 = piVar9;
  return !bVar4;
}


