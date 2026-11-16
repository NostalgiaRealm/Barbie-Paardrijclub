
/* ==== FUN_5444f190 @ 5444f190 ==== 
 * signature: int __cdecl FUN_5444f190(int param_1)
 * body: 5444f190-5444f1a9
 */

int __cdecl FUN_5444f190(int param_1)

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


