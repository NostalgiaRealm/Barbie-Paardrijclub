
/* ==== FUN_baaca420 @ baaca420 ==== 
 * signature: int __cdecl FUN_baaca420(uint param_1)
 * body: baaca420-baaca433
 */

int __cdecl FUN_baaca420(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; (param_1 & 1) == 0; param_1 = param_1 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


