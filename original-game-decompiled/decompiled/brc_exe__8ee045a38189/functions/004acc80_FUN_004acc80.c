
/* ==== FUN_004acc80 @ 004acc80 ==== 
 * signature: undefined __fastcall FUN_004acc80(int param_1)
 * body: 004acc80-004accac
 */

void __fastcall FUN_004acc80(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x24))(1);
  }
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x28))(1);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}


