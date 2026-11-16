
/* ==== FUN_0041c03c @ 0041c03c ==== 
 * signature: int __register FUN_0041c03c(int param_1)
 * body: 0041c03c-0041c04c
 */

int FUN_0041c03c(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0x1f;
  if (iVar1 < 0) {
    iVar1 = param_1 + 0x3e;
  }
  return (iVar1 >> 5) << 2;
}


