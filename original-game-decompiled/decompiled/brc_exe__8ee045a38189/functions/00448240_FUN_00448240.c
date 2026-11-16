
/* ==== FUN_00448240 @ 00448240 ==== 
 * signature: undefined __fastcall FUN_00448240(int param_1)
 * body: 00448240-004482be
 */

void __fastcall FUN_00448240(int param_1)

{
  if (*(int *)(param_1 + 0xa8) != 0) {
    if (*(undefined4 **)(param_1 + 0xb0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xb0))(1);
    }
    if (*(undefined4 **)(param_1 + 0xac) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xac))(1);
    }
    if (*(undefined4 **)(param_1 + 0xb4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xb4))(1);
    }
    if (*(undefined4 **)(param_1 + 0xa8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xa8))(1);
    }
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    FUN_0044d720(*(void **)(param_1 + 0x90),s_debug_omt_00806c18);
  }
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}


