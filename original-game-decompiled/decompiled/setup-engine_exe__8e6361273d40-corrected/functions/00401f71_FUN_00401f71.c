
/* ==== FUN_00401f71 @ 00401f71 ==== 
 * signature: int __register FUN_00401f71(uint param_1)
 * body: 00401f71-00401f73
 */

int FUN_00401f71(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 >> 2;
  if (uVar2 < 0x401) {
    do {
      iVar1 = *(int *)(DAT_0047e474 + -0xc + uVar2 * 4);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x401);
  }
  return 0;
}


