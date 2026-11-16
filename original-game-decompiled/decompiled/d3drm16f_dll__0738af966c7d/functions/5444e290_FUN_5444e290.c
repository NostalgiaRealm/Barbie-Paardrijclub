
/* ==== FUN_5444e290 @ 5444e290 ==== 
 * signature: int __cdecl FUN_5444e290(int param_1)
 * body: 5444e290-5444e2a9
 */

int __cdecl FUN_5444e290(int param_1)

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


