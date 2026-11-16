
/* ==== FUN_00417c46 @ 00417c46 ==== 
 * signature: undefined __register FUN_00417c46(int * param_1, int param_2, undefined4 param_3)
 * body: 00417c46-00417c47
 */

void FUN_00417c46(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_00402c84(param_1,0,param_3);
  *(uint *)(param_2 + 0xc) = uVar1 & 0x7f;
  return;
}


