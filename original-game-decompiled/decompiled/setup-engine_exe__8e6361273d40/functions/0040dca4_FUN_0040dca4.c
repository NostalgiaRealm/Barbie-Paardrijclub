
/* ==== FUN_0040dca4 @ 0040dca4 ==== 
 * signature: bool __register FUN_0040dca4(int param_1, undefined4 param_2, uint param_3)
 * body: 0040dca4-0040dcb7
 */

bool FUN_0040dca4(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0040f0cc(param_1,param_2,param_3);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return (char)uVar1 == '\0';
}


