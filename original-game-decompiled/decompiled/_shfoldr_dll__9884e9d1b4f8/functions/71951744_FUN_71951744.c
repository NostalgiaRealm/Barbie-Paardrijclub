
/* ==== FUN_71951744 @ 71951744 ==== 
 * signature: short * __stdcall FUN_71951744(short * param_1, short * param_2)
 * body: 71951744-7195176c
 */

short * FUN_71951744(short *param_1,short *param_2)

{
  short sVar1;
  
  if ((param_1 == (short *)0x0) || (param_2 == (short *)0x0)) {
    param_1 = (short *)0x0;
  }
  else {
    do {
      *param_1 = *param_2;
      sVar1 = *param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (sVar1 != 0);
  }
  return param_1;
}


