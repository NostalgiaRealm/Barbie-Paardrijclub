
/* ==== FUN_566749e0 @ 566749e0 ==== 
 * signature: int __cdecl FUN_566749e0(int param_1, undefined4 param_2, int param_3, undefined4 * param_4, undefined4 * param_5, int param_6, uint param_7, ushort * param_8, undefined2 * param_9)
 * body: 566749e0-56674ec7
 */

int __cdecl
FUN_566749e0(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
            int param_6,uint param_7,ushort *param_8,undefined2 *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint local_3c;
  undefined4 local_20 [8];
  
  puVar5 = param_4;
  switch(param_2) {
  case 2:
    uVar10 = 0;
    if (param_7 != 0) {
      do {
        uVar8 = param_7 - uVar10;
        if (DAT_56687450 <= param_7 - uVar10) {
          uVar8 = DAT_56687450;
        }
        if (param_9 == (undefined2 *)0x0) {
          iVar6 = FUN_56679020(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_566815e0,uVar8,
                               param_3,param_6);
          param_5 = param_5 + uVar8 * 8;
          param_4 = param_4 + uVar8 * 0x10;
          param_6 = param_6 + uVar8 * -2;
        }
        else {
          FUN_566741b0(param_2,param_8,param_9,uVar8);
          iVar6 = FUN_56679020(param_1,(int)param_4,(int)param_5,param_8,uVar8,param_3,param_6);
          param_9 = param_9 + uVar8 * 2;
        }
        if (iVar6 != 0) {
          return iVar6;
        }
        uVar10 = uVar10 + DAT_56687450;
      } while (uVar10 < param_7);
    }
    break;
  case 3:
    uVar10 = 0;
    if (param_7 != 0) {
      while( true ) {
        uVar8 = param_7 - uVar10;
        if (DAT_56687450 <= param_7 - uVar10) {
          uVar8 = DAT_56687450;
        }
        if (param_9 == (undefined2 *)0x0) {
          iVar6 = FUN_56679020(param_1,(int)param_4,(int)param_5,(ushort *)&DAT_56681de0,uVar8,
                               param_3,param_6);
          param_5 = param_5 + uVar8 * 4;
          param_4 = param_4 + uVar8 * 8;
          param_6 = param_6 - uVar8;
        }
        else {
          FUN_566741b0(param_2,param_8,param_9,uVar8);
          iVar6 = FUN_56679020(param_1,(int)param_4,(int)param_5,param_8,uVar8,param_3,param_6);
          param_9 = param_9 + uVar8;
        }
        if (iVar6 != 0) break;
        uVar10 = uVar10 + DAT_56687450;
        if (param_7 <= uVar10) {
          return 0;
        }
      }
      return iVar6;
    }
    break;
  case 4:
    uVar10 = 0;
    if (param_7 != 0) {
      while( true ) {
        uVar8 = param_7 - uVar10;
        if (DAT_5668745c <= param_7 - uVar10) {
          uVar8 = DAT_5668745c;
        }
        if (param_9 == (undefined2 *)0x0) {
          iVar6 = FUN_56677d50(param_1,(int)param_4,(int)param_5,&DAT_566825e0,uVar8,4,param_3,
                               param_6);
          param_5 = param_5 + uVar8 * 0xc;
          param_4 = param_4 + uVar8 * 0x18;
          param_6 = param_6 + uVar8 * -3;
        }
        else {
          FUN_566741b0(param_2,param_8,param_9,uVar8);
          iVar6 = FUN_56677d50(param_1,(int)param_4,(int)param_5,param_8,uVar8,4,param_3,param_6);
          param_9 = param_9 + uVar8 * 3;
        }
        if (iVar6 != 0) break;
        uVar10 = uVar10 + DAT_5668745c;
        if (param_7 <= uVar10) {
          return 0;
        }
      }
      return iVar6;
    }
    break;
  case 5:
    uVar10 = 0;
    if (param_7 != 0) {
      while( true ) {
        uVar8 = param_7 - uVar10;
        if (DAT_5668745c <= param_7 - uVar10) {
          uVar8 = DAT_5668745c;
        }
        if (param_9 == (undefined2 *)0x0) {
          iVar6 = FUN_56677d50(param_1,(int)param_4,(int)param_5,&DAT_56682de0,uVar8,4,param_3,
                               param_6);
          param_5 = param_5 + uVar8 * 4;
          param_4 = param_4 + uVar8 * 8;
          param_6 = param_6 - uVar8;
        }
        else {
          FUN_566741b0(param_2,param_8,param_9,uVar8);
          iVar6 = FUN_56677d50(param_1,(int)param_4,(int)param_5,param_8,uVar8,4,param_3,param_6);
          param_9 = param_9 + uVar8;
        }
        if (iVar6 != 0) break;
        uVar10 = uVar10 + DAT_5668745c;
        if (param_7 <= uVar10) {
          return 0;
        }
      }
      return iVar6;
    }
    break;
  case 6:
    local_3c = 0;
    puVar7 = param_5;
    if (param_7 != 0) {
      while( true ) {
        uVar10 = param_7 - local_3c;
        if (DAT_5668745c <= param_7 - local_3c) {
          uVar10 = DAT_5668745c;
        }
        puVar9 = param_4;
        puVar11 = local_20;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        uVar1 = *puVar7;
        uVar2 = puVar7[1];
        uVar3 = puVar7[2];
        uVar4 = puVar7[3];
        puVar9 = puVar5;
        puVar11 = param_4;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        *puVar7 = *param_5;
        puVar7[1] = param_5[1];
        puVar7[2] = param_5[2];
        puVar7[3] = param_5[3];
        if (param_9 == (undefined2 *)0x0) {
          iVar6 = FUN_56677d50(param_1,(int)param_4,(int)puVar7,&DAT_566835e0,uVar10,4,param_3,
                               param_6);
          puVar7 = puVar7 + uVar10 * 4;
          param_4 = param_4 + uVar10 * 8;
          param_6 = param_6 - uVar10;
        }
        else {
          FUN_566741b0(param_2,param_8,param_9,uVar10);
          iVar6 = FUN_56677d50(param_1,(int)param_4,(int)puVar7,param_8,uVar10,4,param_3,param_6);
          param_9 = param_9 + uVar10;
        }
        if (iVar6 != 0) break;
        puVar9 = local_20;
        puVar11 = param_4;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        *puVar7 = uVar1;
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        puVar7[3] = uVar4;
        local_3c = local_3c + DAT_5668745c;
        if (param_7 <= local_3c) {
          return 0;
        }
      }
      return iVar6;
    }
  }
  return 0;
}


