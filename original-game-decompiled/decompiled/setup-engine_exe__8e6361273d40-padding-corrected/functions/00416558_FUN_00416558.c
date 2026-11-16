
/* ==== FUN_00416558 @ 00416558 ==== 
 * signature: undefined __register FUN_00416558(int param_1, int * param_2)
 * body: 00416558-004165a0
 */

void FUN_00416558(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00402c24(param_2,0x4135e4);
    if ((char)uVar1 == '\0') {
      FUN_00414644((int *)(param_1 + 0xb0),param_2,extraout_ECX);
    }
    else {
      FUN_00414644((int *)(param_1 + 0xb4),param_2,extraout_ECX);
      FUN_00414644((int *)(param_1 + 0xb8),param_2,extraout_ECX_00);
    }
    param_2[8] = param_1;
  }
  return;
}


