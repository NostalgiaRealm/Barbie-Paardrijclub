
/* ==== FUN_00415631 @ 00415631 ==== 
 * signature: undefined __register FUN_00415631(int param_1, undefined4 param_2)
 * body: 00415631-00415633
 */

void FUN_00415631(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x8a) != 0) {
    (**(code **)(param_1 + 0x88))(*(undefined4 *)(param_1 + 0x8c),param_1,param_2);
  }
  return;
}


