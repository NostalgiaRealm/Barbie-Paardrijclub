
/* ==== FUN_00444b50 @ 00444b50 ==== 
 * signature: undefined __fastcall FUN_00444b50(int param_1)
 * body: 00444b50-00444bc1
 */

void __fastcall FUN_00444b50(int param_1)

{
  int *piVar1;
  
  *(undefined2 *)(param_1 + 0x7c8) = 0;
  if (((*(int *)(param_1 + 0x7ec) == *(int *)(param_1 + 0x7f0)) && (*(int *)(param_1 + 0x7ec) == 3))
     && (*(int *)(param_1 + 0x6b8) == 5)) {
    if (*(int *)(param_1 + 0x7c0) != 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x7c0) + 0x100);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar1);
    }
    if (*(undefined4 **)(param_1 + 0x7c4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x7c4))(1);
    }
    *(undefined4 *)(param_1 + 0x7c0) = 0;
    *(undefined4 *)(param_1 + 0x7c4) = 0;
  }
  return;
}


