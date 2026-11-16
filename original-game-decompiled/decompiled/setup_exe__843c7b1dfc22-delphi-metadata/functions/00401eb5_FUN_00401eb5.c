
/* ==== FUN_00401eb5 @ 00401eb5 ==== 
 * signature: int __register FUN_00401eb5(uint param_1)
 * body: 00401eb5-00401eb7
 */

int FUN_00401eb5(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 >> 2;
  if (uVar2 < 0x401) {
    do {
      iVar1 = *(int *)(DAT_0040f474 + -0xc + uVar2 * 4);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x401);
  }
  return 0;
}


