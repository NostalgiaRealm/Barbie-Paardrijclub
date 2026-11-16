
/* ==== FUN_54448600 @ 54448600 ==== 
 * signature: int __cdecl FUN_54448600(int param_1)
 * body: 54448600-54448619
 */

int __cdecl FUN_54448600(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (1 < param_1) {
    do {
      iVar1 = iVar1 + 1;
    } while (1 << ((byte)iVar1 & 0x1f) < param_1);
  }
  return iVar1;
}


