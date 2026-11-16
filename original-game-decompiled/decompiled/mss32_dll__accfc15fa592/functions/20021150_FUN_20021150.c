
/* ==== FUN_20021150 @ 20021150 ==== 
 * signature: undefined4 __fastcall FUN_20021150(int param_1, int param_2)
 * body: 20021150-20021324
 */

undefined4 __fastcall FUN_20021150(int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined3 extraout_var;
  uint uVar6;
  undefined3 extraout_var_00;
  uint uVar7;
  uint uVar8;
  
  uVar5 = FUN_20020d60(param_1,param_2);
  if (0x7f < CONCAT31(extraout_var,uVar5)) {
    uVar5 = FUN_20020d40(param_1,param_2);
    *(undefined1 *)(param_2 + 0x728 + param_1) = uVar5;
  }
  pbVar1 = (byte *)(param_2 + 0x728 + param_1);
  if (0x7f < *(byte *)(param_2 + 0x728 + param_1)) {
    *(undefined4 *)(param_1 + 0x618) = 0;
    *(byte *)(param_1 + 0x18) = *pbVar1;
    iVar3 = *(int *)(param_1 + 0x618);
    *(int *)(param_1 + 0x618) = iVar3 + 1;
    bVar2 = *pbVar1;
    switch(bVar2 & 0xf0) {
    case 0x80:
    case 0x90:
    case 0xa0:
    case 0xb0:
    case 0xe0:
      uVar5 = FUN_20020d40(param_1,param_2);
      *(undefined1 *)(iVar3 + 0x19 + param_1) = uVar5;
      *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x618) + 1;
    case 0xc0:
    case 0xd0:
      uVar5 = FUN_20020d40(param_1,param_2);
      *(undefined1 *)(*(int *)(param_1 + 0x618) + 0x18 + param_1) = uVar5;
      *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x618) + 1;
      break;
    case 0xf0:
      if ((bVar2 != 0xf0) && (bVar2 != 0xf7)) {
        if (bVar2 != 0xff) {
          return 4;
        }
        uVar5 = FUN_20020d40(param_1,param_2);
        *(undefined1 *)(*(int *)(param_1 + 0x618) + 0x18 + param_1) = uVar5;
        *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x618) + 1;
        if (CONCAT31(extraout_var_00,uVar5) == 0x2f) {
          *(undefined1 *)(param_2 + 0x768 + param_1) = 0;
        }
        else if (CONCAT31(extraout_var_00,uVar5) == 0x51) {
          uVar4 = *(undefined4 *)(param_1 + 0x628 + param_2 * 4);
          FUN_20020d70(param_1,param_2);
          uVar6 = FUN_20020e90(param_1,param_2);
          *(uint *)(param_1 + 0x14) = (uVar6 * 100) / *(uint *)(param_1 + 0x10);
          *(undefined4 *)(param_1 + 0x628 + param_2 * 4) = uVar4;
        }
      }
      uVar6 = FUN_20020d70(param_1,param_2);
      iVar3 = *(int *)(param_1 + 0x618);
      uVar7 = FUN_20020dc0(uVar6,(byte *)(iVar3 + 0x18 + param_1));
      uVar8 = 0;
      *(uint *)(param_1 + 0x618) = uVar7 + iVar3;
      if (uVar6 != 0) {
        do {
          if (0x5ff < *(uint *)(param_1 + 0x618)) {
            return 3;
          }
          uVar8 = uVar8 + 1;
          uVar5 = FUN_20020d40(param_1,param_2);
          *(undefined1 *)(*(int *)(param_1 + 0x618) + 0x18 + param_1) = uVar5;
          *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x618) + 1;
        } while (uVar8 < uVar6);
      }
    }
    uVar6 = FUN_20020d70(param_1,param_2);
    *(uint *)(param_1 + 0x7a8 + param_2 * 4) = uVar6;
    *(uint *)(param_1 + 0x620) = *(byte *)(param_1 + 0x18) & 0xf;
    return 0;
  }
  return 5;
}


