
/* ==== FUN_00424eb1 @ 00424eb1 ==== 
 * signature: undefined __register FUN_00424eb1(int param_1, uint * param_2)
 * body: 00424eb1-00424eb3
 */

void FUN_00424eb1(int param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_00403708(*(uint **)(param_1 + 0x34),param_2);
  if (!(bool)in_ZF) {
    FUN_004034d4((int *)(param_1 + 0x34),param_2);
    if (*(short *)(param_1 + 0xa6) != 0) {
      (**(code **)(param_1 + 0xa4))(*(undefined4 *)(param_1 + 0xa8),param_1);
    }
  }
  return;
}


