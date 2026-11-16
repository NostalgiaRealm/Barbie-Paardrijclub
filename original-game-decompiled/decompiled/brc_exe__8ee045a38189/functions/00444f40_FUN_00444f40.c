
/* ==== FUN_00444f40 @ 00444f40 ==== 
 * signature: undefined __fastcall FUN_00444f40(int param_1)
 * body: 00444f40-00444fdb
 */

void __fastcall FUN_00444f40(int param_1)

{
  int *piVar1;
  
  *(undefined2 *)(param_1 + 0x7da) = 0;
  *(undefined2 *)(param_1 + 0x7d8) = 0;
  if ((((*(int *)(param_1 + 0x7ec) == *(int *)(param_1 + 0x7f0)) && (*(int *)(param_1 + 0x7ec) == 0)
       ) && (*(int *)(param_1 + 0x6b8) == 5)) && (*(int *)(param_1 + 0x7d4) != 0)) {
    if (*(undefined4 **)(param_1 + 2000) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 2000))(1);
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x7cc) + 0x100);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar1);
    piVar1 = *(int **)(*(int *)(param_1 + 0x7d4) + 0x100);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_008098d4;
    }
    FUN_00446c80(piVar1);
    *(undefined4 *)(param_1 + 2000) = 0;
    *(undefined4 *)(param_1 + 0x7d4) = 0;
    *(undefined4 *)(param_1 + 0x7cc) = 0;
  }
  return;
}


