
/* ==== FUN_004669e5 @ 004669e5 ==== 
 * signature: undefined __fastcall FUN_004669e5(int * param_1)
 * body: 004669e5-004669ef
 */

void __fastcall FUN_004669e5(int *param_1)

{
  if (DAT_0080e97c != param_1) {
    if (DAT_0080e97c != (int *)0x0) {
      (**(code **)(*DAT_0080e97c + 0xa0))();
    }
    *(undefined2 *)(param_1 + 0x3b) = 0;
    *(undefined2 *)(param_1 + 0x4a) = 1;
    param_1[0x4b] = -0x40800000;
    *(undefined2 *)(param_1 + 0x1f) = 1;
    if (param_1 != (int *)0x0) {
      *(int **)(DAT_0080a500 + 0x24) = param_1 + 0x35;
      DAT_0080e97c = param_1;
      return;
    }
    *(undefined4 *)(DAT_0080a500 + 0x24) = 0;
    DAT_0080e97c = (int *)0x0;
  }
  return;
}


