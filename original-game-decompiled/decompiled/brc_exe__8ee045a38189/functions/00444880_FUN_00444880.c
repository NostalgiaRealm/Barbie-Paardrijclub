
/* ==== FUN_00444880 @ 00444880 ==== 
 * signature: undefined __fastcall FUN_00444880(int param_1)
 * body: 00444880-004448e8
 */

void __fastcall FUN_00444880(int param_1)

{
  int *piVar1;
  
  FUN_00437260(param_1);
  *(undefined2 *)(param_1 + 0x78e) = 0;
  if (*(int *)(param_1 + 0x7ec) == *(int *)(param_1 + 0x7f0)) {
    if (*(undefined4 **)(param_1 + 0x794) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x794))(1);
    }
    if (*(int *)(param_1 + 0x790) != 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x790) + 0x100);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar1);
    }
    *(undefined4 *)(param_1 + 0x794) = 0;
    *(undefined4 *)(param_1 + 0x790) = 0;
  }
  return;
}


