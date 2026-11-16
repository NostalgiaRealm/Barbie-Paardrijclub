
/* ==== FUN_00498740 @ 00498740 ==== 
 * signature: int __cdecl FUN_00498740(uint param_1)
 * body: 00498740-00498769
 */

int __cdecl FUN_00498740(uint param_1)

{
  int iVar1;
  
  iVar1 = 0x1f;
  if ((param_1 & 0x80000000) == 0) {
    while (iVar1 != 0) {
      iVar1 = iVar1 + -1;
      if ((param_1 & 1 << ((byte)iVar1 & 0x1f)) != 0) {
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


