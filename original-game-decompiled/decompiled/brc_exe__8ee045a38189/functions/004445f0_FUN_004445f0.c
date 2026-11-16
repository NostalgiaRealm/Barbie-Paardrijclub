
/* ==== FUN_004445f0 @ 004445f0 ==== 
 * signature: undefined __fastcall FUN_004445f0(int param_1)
 * body: 004445f0-00444668
 */

void __fastcall FUN_004445f0(int param_1)

{
  int *piVar1;
  
  *(undefined2 *)(param_1 + 0x78c) = 0;
  if (((*(int *)(param_1 + 0x7ec) == *(int *)(param_1 + 0x7f0)) && (*(int *)(param_1 + 0x7ec) == 2))
     && (*(int *)(param_1 + 0x6b8) == 0)) {
    if (*(undefined4 **)(param_1 + 0x788) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x788))(1);
    }
    *(undefined4 *)(param_1 + 0x788) = 0;
    if (*(int *)(param_1 + 0x784) != 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x784) + 0x100);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar1);
    }
    *(undefined4 *)(param_1 + 0x784) = 0;
  }
  return;
}


