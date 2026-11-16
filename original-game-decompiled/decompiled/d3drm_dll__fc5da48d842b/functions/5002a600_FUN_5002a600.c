
/* ==== FUN_5002a600 @ 5002a600 ==== 
 * signature: undefined4 __cdecl FUN_5002a600(int * param_1, int * param_2)
 * body: 5002a600-5002a6a8
 */

undefined4 __cdecl FUN_5002a600(int *param_1,int *param_2)

{
  if (*param_1 == 0) {
    if (*param_2 == 0) {
      return 1;
    }
    if ((((uint)(param_2[0x11] == param_2[0x12]) == param_2[0x13]) == true) && (param_2[0x14] == 0))
    {
      return 1;
    }
    return 0;
  }
  if (*param_2 == 0) {
    if ((((uint)(param_1[0x12] == param_1[0x11]) == param_1[0x13]) == true) && (param_1[0x14] == 0))
    {
      return 1;
    }
    return 0;
  }
  if (((param_2[0x11] == param_1[0x11]) && (param_1[0x12] == param_2[0x12])) &&
     (param_2[0x13] == param_1[0x13])) {
    return 1;
  }
  return 0;
}


