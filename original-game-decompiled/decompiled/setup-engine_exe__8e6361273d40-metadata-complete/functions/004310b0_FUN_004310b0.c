
/* ==== FUN_004310b0 @ 004310b0 ==== 
 * signature: int __register FUN_004310b0(int param_1, int param_2)
 * body: 004310b0-004310d3
 */

int FUN_004310b0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_1 / param_2) * param_2;
  if (iVar1 < param_1) {
    iVar1 = (param_1 / param_2 + 1) * param_2;
  }
  return iVar1;
}


