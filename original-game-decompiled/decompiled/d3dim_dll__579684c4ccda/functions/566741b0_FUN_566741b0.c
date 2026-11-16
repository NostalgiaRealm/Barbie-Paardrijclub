
/* ==== FUN_566741b0 @ 566741b0 ==== 
 * signature: undefined __cdecl FUN_566741b0(undefined4 param_1, undefined2 * param_2, undefined2 * param_3, uint param_4)
 * body: 566741b0-566743a3
 */

void __cdecl FUN_566741b0(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  
  uVar5 = 0;
  switch(param_1) {
  case 2:
    if (param_4 != 0) {
      do {
        uVar4 = uVar5 + 1;
        *param_2 = param_3[uVar5];
        uVar5 = uVar5 + 2;
        param_4 = param_4 - 1;
        param_2[1] = param_3[uVar4];
        param_2 = param_2 + 2;
      } while (param_4 != 0);
      return;
    }
    break;
  case 3:
    if (param_4 != 0) {
      do {
        *param_2 = param_3[uVar5];
        param_4 = param_4 - 1;
        param_2[1] = param_3[(ushort)(uVar5 + 1)];
        param_2 = param_2 + 2;
        uVar5 = uVar5 + 1;
      } while (param_4 != 0);
      return;
    }
    break;
  case 4:
    if (param_4 != 0) {
      do {
        *param_2 = param_3[uVar5];
        uVar4 = uVar5 + 2;
        param_2[1] = param_3[(ushort)(uVar5 + 1)];
        uVar5 = uVar5 + 3;
        param_4 = param_4 - 1;
        param_2[2] = param_3[uVar4];
        param_2[3] = 0x700;
        param_2 = param_2 + 4;
      } while (param_4 != 0);
      return;
    }
    break;
  case 5:
    uVar1 = 0;
    if (param_4 != 0) {
      do {
        uVar2 = uVar1 + 1;
        param_2[uVar2 * 4 + -4] = param_3[uVar5];
        param_2[uVar2 * 4 + -3] = param_3[(ushort)(uVar5 + 1)];
        param_2[uVar2 * 4 + -2] = param_3[(ushort)(uVar5 + 2)];
        param_2[uVar2 * 4 + -1] = 0x700;
        uVar4 = uVar5 + 3;
        if (uVar2 < param_4) {
          param_2[uVar2 * 4] = param_2[uVar2 * 4 + -3];
          param_2[uVar2 * 4 + 1] = param_3[(ushort)(uVar5 + 3)];
          param_2[uVar2 * 4 + 2] = param_2[uVar2 * 4 + -2];
          param_2[uVar2 * 4 + 3] = 0x700;
          uVar4 = uVar5 + 2;
        }
        uVar5 = uVar4;
        uVar1 = uVar1 + 2;
      } while (uVar1 < param_4);
      return;
    }
    break;
  case 6:
    param_2[2] = *param_3;
    *param_2 = param_3[1];
    param_2[1] = param_3[2];
    param_2[3] = 0x700;
    if (1 < param_4) {
      iVar3 = param_4 - 1;
      uVar5 = 3;
      do {
        param_2[4] = param_2[1];
        iVar3 = iVar3 + -1;
        param_2[5] = param_3[uVar5];
        param_2[6] = param_2[2];
        param_2[7] = 0x700;
        uVar5 = uVar5 + 1;
        param_2 = param_2 + 4;
      } while (iVar3 != 0);
    }
  }
  return;
}


