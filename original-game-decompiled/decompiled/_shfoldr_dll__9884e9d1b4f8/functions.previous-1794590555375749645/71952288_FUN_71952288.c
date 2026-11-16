
/* ==== FUN_71952288 @ 71952288 ==== 
 * signature: undefined4 __stdcall FUN_71952288(short * param_1)
 * body: 71952288-719522b7
 */

undefined4 FUN_71952288(short *param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  if (((*param_1 == 0) || (sVar1 = param_1[1], sVar1 == 0)) ||
     ((sVar1 != 0x3a && ((*param_1 != 0x5c || (sVar1 != 0x5c)))))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


