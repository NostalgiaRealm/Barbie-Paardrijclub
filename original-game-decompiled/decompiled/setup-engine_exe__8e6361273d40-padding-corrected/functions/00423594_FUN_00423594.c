
/* ==== FUN_00423594 @ 00423594 ==== 
 * signature: undefined __register FUN_00423594(int param_1)
 * body: 00423594-004235cc
 */

void FUN_00423594(int param_1)

{
  if ((*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x48)) &&
     (*(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x40), *(short *)(param_1 + 0x5a) != 0)) {
    (**(code **)(param_1 + 0x58))(*(undefined4 *)(param_1 + 0x5c),param_1);
  }
  if ((*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x44)) &&
     (*(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x3c), *(short *)(param_1 + 0x52) != 0)) {
    (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 0x54),param_1);
  }
  return;
}


