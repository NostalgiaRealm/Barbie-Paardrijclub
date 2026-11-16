
/* ==== FUN_566763f0 @ 566763f0 ==== 
 * signature: int __cdecl FUN_566763f0(int param_1, undefined4 param_2, int param_3, int * param_4, undefined4 * param_5, undefined4 param_6, uint param_7, ushort * param_8, ushort * param_9)
 * body: 566763f0-5667690e
 */

int __cdecl
FUN_566763f0(int param_1,undefined4 param_2,int param_3,int *param_4,undefined4 *param_5,
            undefined4 param_6,uint param_7,ushort *param_8,ushort *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  int *piVar12;
  uint uVar13;
  ushort *puVar14;
  int *piVar15;
  uint local_44;
  int local_3c;
  int local_20 [8];
  
  puVar6 = param_5;
  piVar5 = param_4;
  switch(param_2) {
  case 2:
    if (param_9 != (ushort *)0x0) {
      iVar9 = FUN_56679020(param_1,(int)param_4,(int)param_5,param_9,param_7,param_3,param_6);
      return iVar9;
    }
    uVar13 = 0;
    if (param_7 != 0) {
      do {
        uVar8 = param_7 - uVar13;
        if (DAT_56687450 <= param_7 - uVar13) {
          uVar8 = DAT_56687450;
        }
        iVar9 = FUN_56679020(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_566815e0,uVar8,param_3
                             ,uVar8 * 2);
        param_5 = param_5 + uVar8 * 8;
        param_4 = param_4 + uVar8 * 0x10;
        if (iVar9 != 0) {
          return iVar9;
        }
        uVar13 = uVar13 + DAT_56687450;
      } while (uVar13 < param_7);
    }
    break;
  case 3:
    uVar13 = 0;
    if (param_7 != 0) {
      while( true ) {
        uVar8 = param_7 - uVar13;
        if (DAT_56687450 <= param_7 - uVar13) {
          uVar8 = DAT_56687450;
        }
        if (param_9 == (ushort *)0x0) {
          iVar9 = FUN_56679020(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_56681de0,uVar8,
                               param_3,uVar8 + 1);
          param_5 = param_5 + uVar8 * 4;
          param_4 = param_4 + uVar8 * 8;
        }
        else {
          FUN_566741b0(param_2,param_8,param_9,uVar8);
          iVar9 = FUN_56679020(param_1,(int)param_4,(int)param_5,param_8,uVar8,param_3,param_6);
          param_9 = param_9 + uVar8;
        }
        if (iVar9 != 0) break;
        uVar13 = uVar13 + DAT_56687450;
        if (param_7 <= uVar13) {
          return 0;
        }
      }
      return iVar9;
    }
    break;
  case 4:
    if (param_9 != (ushort *)0x0) {
      iVar9 = FUN_56677d50(param_1,(int)param_4,(int)param_5,param_9,param_7,3,param_3,param_6);
      return iVar9;
    }
    uVar13 = 0;
    if (param_7 != 0) {
      do {
        uVar8 = param_7 - uVar13;
        if (DAT_5668745c <= param_7 - uVar13) {
          uVar8 = DAT_5668745c;
        }
        local_20[0] = FUN_56677d50(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_56683de0,uVar8,3
                                   ,param_3,uVar8 * 3);
        uVar13 = uVar13 + DAT_5668745c;
        param_5 = param_5 + uVar8 * 0xc;
        param_4 = param_4 + uVar8 * 0x18;
      } while (uVar13 < param_7);
    }
    if (local_20[0] != 0) {
      return local_20[0];
    }
    break;
  case 5:
    iVar9 = 0;
    local_44 = 0;
    if (param_7 != 0) {
      while( true ) {
        uVar13 = param_7 - local_44;
        if (DAT_5668745c <= param_7 - local_44) {
          uVar13 = DAT_5668745c;
        }
        if (param_9 == (ushort *)0x0) {
          iVar10 = FUN_56677d50(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_566843e0,uVar13,3,
                                param_3,uVar13 + 2);
          param_5 = param_5 + uVar13 * 4;
          param_4 = param_4 + uVar13 * 8;
        }
        else {
          uVar7 = 0;
          uVar8 = uVar13 * 3;
          iVar10 = iVar9;
          if (uVar8 != 0) {
            do {
              param_8[uVar7] = param_9[iVar10];
              iVar9 = iVar10 + 3;
              param_8[uVar7 + 1] = param_9[iVar10 + 1];
              param_8[uVar7 + 2] = param_9[iVar10 + 2];
              if (uVar7 + 3 < uVar8) {
                iVar9 = iVar10 + 2;
                param_8[uVar7 + 3] = param_8[uVar7 + 2];
                param_8[uVar7 + 4] = param_8[uVar7 + 1];
                param_8[uVar7 + 5] = param_9[iVar10 + 3];
              }
              uVar7 = uVar7 + 6;
              iVar10 = iVar9;
            } while (uVar7 < uVar8);
          }
          iVar10 = FUN_56677d50(param_1,(int)param_4,(int)param_5,param_8,uVar13,3,param_3,param_6);
        }
        if (iVar10 != 0) break;
        local_44 = local_44 + DAT_5668745c;
        if (param_7 <= local_44) {
          return 0;
        }
      }
      return iVar10;
    }
    break;
  case 6:
    local_3c = 1;
    local_44 = 0;
    if (param_7 != 0) {
      while( true ) {
        uVar13 = param_7 - local_44;
        if (DAT_5668745c <= param_7 - local_44) {
          uVar13 = DAT_5668745c;
        }
        if (param_9 == (ushort *)0x0) {
          piVar12 = param_4;
          piVar15 = local_20;
          for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
            *piVar15 = *piVar12;
            piVar12 = piVar12 + 1;
            piVar15 = piVar15 + 1;
          }
          uVar1 = *param_5;
          uVar2 = param_5[1];
          uVar3 = param_5[2];
          uVar4 = param_5[3];
          piVar12 = piVar5;
          piVar15 = param_4;
          for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
            *piVar15 = *piVar12;
            piVar12 = piVar12 + 1;
            piVar15 = piVar15 + 1;
          }
          *param_5 = *puVar6;
          param_5[1] = puVar6[1];
          param_5[2] = puVar6[2];
          param_5[3] = puVar6[3];
          iVar9 = FUN_56677d50(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_566849e0,uVar13,3,
                               param_3,uVar13 + 2);
          piVar12 = local_20;
          piVar15 = param_4;
          for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
            *piVar15 = *piVar12;
            piVar12 = piVar12 + 1;
            piVar15 = piVar15 + 1;
          }
          *param_5 = uVar1;
          param_5[1] = uVar2;
          param_5[2] = uVar3;
          param_5[3] = uVar4;
          param_5 = param_5 + uVar13 * 4;
          param_4 = param_4 + uVar13 * 8;
        }
        else {
          if (uVar13 * 3 != 0) {
            puVar14 = param_9 + local_3c;
            uVar8 = (uVar13 * 3 + 2) / 3;
            local_3c = local_3c + uVar8;
            puVar11 = param_8;
            do {
              *puVar11 = *param_9;
              uVar8 = uVar8 - 1;
              puVar11[1] = *puVar14;
              puVar11[2] = puVar14[1];
              puVar11 = puVar11 + 3;
              puVar14 = puVar14 + 1;
            } while (uVar8 != 0);
          }
          iVar9 = FUN_56677d50(param_1,(int)param_4,(int)param_5,param_8,uVar13,3,param_3,param_6);
        }
        if (iVar9 != 0) break;
        local_44 = local_44 + DAT_5668745c;
        if (param_7 <= local_44) {
          return 0;
        }
      }
      return iVar9;
    }
  }
  return 0;
}


