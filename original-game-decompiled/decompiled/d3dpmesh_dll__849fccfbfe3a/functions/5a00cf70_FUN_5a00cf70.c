
/* ==== FUN_5a00cf70 @ 5a00cf70 ==== 
 * signature: short __stdcall FUN_5a00cf70(short param_1, short param_2, short param_3)
 * body: 5a00cf70-5a00cfd9
 */

short FUN_5a00cf70(short param_1,short param_2,short param_3)

{
  short sVar1;
  
  if (param_3 == 0) {
    sVar1 = param_1;
    if (param_2 != -1) {
      sVar1 = param_2;
    }
  }
  else {
    sVar1 = param_2;
    if (param_1 != -1) {
      sVar1 = param_1;
    }
  }
  return sVar1;
}


