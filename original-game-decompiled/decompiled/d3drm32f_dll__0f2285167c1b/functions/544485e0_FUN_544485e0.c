
/* ==== FUN_544485e0 @ 544485e0 ==== 
 * signature: int __cdecl FUN_544485e0(int param_1)
 * body: 544485e0-544485f9
 */

int __cdecl FUN_544485e0(int param_1)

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


