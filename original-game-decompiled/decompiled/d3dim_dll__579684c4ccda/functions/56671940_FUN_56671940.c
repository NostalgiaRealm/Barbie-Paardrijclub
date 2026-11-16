
/* ==== FUN_56671940 @ 56671940 ==== 
 * signature: undefined4 __cdecl FUN_56671940(undefined4 param_1, int param_2, int param_3, undefined4 param_4, int * param_5)
 * body: 56671940-566719a4
 */

undefined4 __cdecl
FUN_56671940(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  if (param_2 == 0) {
    *param_5 = 0;
    return 0;
  }
  if (param_3 == -1) {
    param_3 = param_2;
  }
  switch(param_1) {
  case 1:
    break;
  case 2:
    param_3 = param_3 / 2;
    break;
  case 3:
    param_3 = param_3 + -1;
    break;
  case 4:
    param_3 = param_3 / 3;
    break;
  case 5:
  case 6:
    param_3 = param_3 + -2;
    break;
  default:
    return 0x887602e0;
  }
  if (0 < param_3) {
    *param_5 = param_3;
    return 0;
  }
  *param_5 = 0;
  return 0;
}


