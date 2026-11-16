
/* ==== FUN_544537c0 @ 544537c0 ==== 
 * signature: int __cdecl FUN_544537c0(int param_1)
 * body: 544537c0-544537d9
 */

int __cdecl FUN_544537c0(int param_1)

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


