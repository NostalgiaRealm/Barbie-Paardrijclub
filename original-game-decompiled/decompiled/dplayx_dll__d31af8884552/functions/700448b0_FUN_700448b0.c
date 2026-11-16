
/* ==== FUN_700448b0 @ 700448b0 ==== 
 * signature: int __cdecl FUN_700448b0(short * param_1)
 * body: 700448b0-700448d7
 */

int __cdecl FUN_700448b0(short *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    while (sVar1 != 0) {
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
      sVar1 = *param_1;
    }
    return iVar2;
  }
  return 0;
}


