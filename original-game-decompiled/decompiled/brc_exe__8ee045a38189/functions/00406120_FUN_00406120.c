
/* ==== FUN_00406120 @ 00406120 ==== 
 * signature: undefined __fastcall FUN_00406120(int param_1)
 * body: 00406120-00406171
 */

void __fastcall FUN_00406120(int param_1)

{
  if ((*(int **)(param_1 + 0x18))[0x12] == 0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(1);
    FUN_0040efc0(*(void **)(param_1 + 0x28),0);
    FUN_0040efc0(*(void **)(param_1 + 0x2c),0);
    FUN_0040efc0(*(void **)(param_1 + 0x30),0);
    FUN_0040efc0(*(void **)(param_1 + 0x34),0);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x30))(1);
    (**(code **)(**(int **)(param_1 + 0x20) + 0x30))(1);
  }
  return;
}


