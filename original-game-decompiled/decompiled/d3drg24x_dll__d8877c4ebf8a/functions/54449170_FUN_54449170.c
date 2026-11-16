
/* ==== FUN_54449170 @ 54449170 ==== 
 * signature: int __cdecl FUN_54449170(int param_1)
 * body: 54449170-54449189
 */

int __cdecl FUN_54449170(int param_1)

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


