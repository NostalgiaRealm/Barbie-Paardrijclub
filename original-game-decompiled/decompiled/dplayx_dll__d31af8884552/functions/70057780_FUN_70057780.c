
/* ==== FUN_70057780 @ 70057780 ==== 
 * signature: undefined __cdecl FUN_70057780(short * param_1, short * param_2)
 * body: 70057780-700577a1
 */

void __cdecl FUN_70057780(short *param_1,short *param_2)

{
  short sVar1;
  
  sVar1 = *param_1;
  while (sVar1 != 0) {
    param_1 = param_1 + 1;
    sVar1 = *param_1;
  }
  FUN_70057740(param_1,param_2);
  return;
}


