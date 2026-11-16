
/* ==== FUN_00419005 @ 00419005 ==== 
 * signature: int __register FUN_00419005(uint param_1)
 * body: 00419005-00419007
 */

int FUN_00419005(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041a52c(param_1);
  if (iVar1 == 0x1fffffff) {
    return -1;
  }
  if (iVar1 == 0x20000000) {
    iVar1 = -0x1000000;
  }
  return iVar1;
}


