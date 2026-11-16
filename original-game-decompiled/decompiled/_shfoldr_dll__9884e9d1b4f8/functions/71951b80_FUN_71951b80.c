
/* ==== FUN_71951b80 @ 71951b80 ==== 
 * signature: short * __stdcall FUN_71951b80(short * param_1)
 * body: 71951b80-71951bce
 */

short * FUN_71951b80(short *param_1)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar2 = (short *)0x0;
  sVar1 = *param_1;
  psVar3 = param_1;
  while (sVar1 != 0) {
    if (((sVar1 == 0x5c) || (sVar1 == 0x3a)) || (sVar1 == 0x2f)) {
      sVar1 = param_1[1];
      if (((sVar1 != 0) && (sVar1 != 0x5c)) && (sVar1 != 0x2f)) {
        psVar2 = psVar3;
        psVar3 = param_1 + 1;
      }
    }
    param_1 = param_1 + 1;
    sVar1 = *param_1;
  }
  return psVar2;
}


