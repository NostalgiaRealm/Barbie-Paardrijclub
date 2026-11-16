
/* ==== FUN_5222a530 @ 5222a530 ==== 
 * signature: int __cdecl FUN_5222a530(int param_1, undefined4 param_2, int param_3, int * param_4)
 * body: 5222a530-5222a6c0
 */

int __cdecl FUN_5222a530(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  
  switch(param_2) {
  case 0:
    *param_4 = (int)FUN_5222a530;
    param_4[2] = (int)FUN_5222a530;
    param_4[0x20] = (int)FUN_5222a530;
    param_4[0x22] = (int)FUN_5222a530;
    param_4[0x21] = (int)FUN_5222a530;
    param_4[0x23] = (int)FUN_5222a530;
    param_4[0x29] = (int)FUN_5222a530;
    param_4[0x24] = (int)FUN_5222a530;
    param_4[0x25] = (int)FUN_5222a530;
    param_4[0x26] = (int)FUN_5222a530;
    param_4[0x27] = (int)FUN_5222a530;
    param_4[0x2e] = (int)FUN_5222a530;
    param_4[0x4c] = (int)FUN_5222a530;
    param_4[0x32] = (int)FUN_5222a530;
    return 0;
  case 2:
    return 0;
  case 0x20:
    *param_4 = *(int *)(param_1 + 0x44c);
    return 0;
  case 0x21:
    *param_4 = *(int *)(param_1 + 0x450);
    return 0;
  case 0x22:
    return 0;
  case 0x23:
    return 0;
  case 0x24:
    FUN_5222a750(param_1,param_4);
    return 0;
  case 0x25:
    iVar1 = FUN_5222a780(param_1,param_4);
    return iVar1;
  case 0x26:
    FUN_5222a800(param_1,param_4);
    return 0;
  case 0x27:
    *param_4 = *(int *)(param_1 + 0x44);
    return 0;
  case 0x29:
    iVar1 = FUN_5222a830(param_1);
    return iVar1;
  case 0x2e:
    iVar1 = FUN_5222a8c0(param_1,param_4);
    return iVar1;
  case 0x32:
    *(undefined4 *)(param_1 + 0x448) = 1;
    return 0;
  case 0x4c:
    if (param_3 != 0x1234) {
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x18))
                        (*(int *)(param_1 + 4),param_2,param_3,param_4);
      return iVar1;
    }
    *param_4 = param_1 + 0x20;
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return -0x7789ff01;
  }
  iVar1 = (**(code **)(iVar1 + 0x18))(iVar1,param_2,param_3,param_4);
  return iVar1;
}


