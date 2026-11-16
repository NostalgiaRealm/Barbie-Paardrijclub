
/* ==== FUN_00415be9 @ 00415be9 ==== 
 * signature: undefined __register FUN_00415be9(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00415be9-00415beb
 */

void FUN_00415be9(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (*(short *)(param_1 + 0x72) != 0) {
    (**(code **)(param_1 + 0x70))
              (*(undefined4 *)(param_1 + 0x74),param_1,param_2,param_4,param_5,param_3);
  }
  return;
}


