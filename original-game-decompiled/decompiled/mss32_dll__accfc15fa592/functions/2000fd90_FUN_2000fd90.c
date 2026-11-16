
/* ==== FUN_2000fd90 @ 2000fd90 ==== 
 * signature: undefined __fastcall FUN_2000fd90(int param_1)
 * body: 2000fd90-2000fdbb
 */

void __fastcall FUN_2000fd90(int param_1)

{
  if (*(code **)(param_1 + 0x888) != (code *)0x0) {
    (**(code **)(param_1 + 0x888))(param_1);
  }
  if (0 < *(int *)(param_1 + 0x8a0)) {
    _AIL_release_sample_handle_4(param_1);
  }
  *(undefined4 *)(param_1 + 0x8a0) = 0xffffffff;
  return;
}


