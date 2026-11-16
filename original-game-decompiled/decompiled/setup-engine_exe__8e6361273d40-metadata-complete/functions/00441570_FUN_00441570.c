
/* ==== FUN_00441570 @ 00441570 ==== 
 * signature: undefined __register FUN_00441570(int * param_1, undefined1 param_2, int * param_3)
 * body: 00441570-004415a4
 */

void FUN_00441570(int *param_1,undefined1 param_2,int *param_3)

{
  *(undefined1 *)(param_3 + 2) = param_2;
  if (param_1 == (int *)0x0) {
    param_3[1] = 0;
    *param_3 = 0;
    return;
  }
  param_3[1] = *param_1;
  *param_3 = (int)(param_1 + 1);
  if (*(char *)(param_3[1] + 0xc) == '\r') {
    param_3[1] = *(int *)(*param_3 + 4);
    *param_3 = *(int *)*param_3;
  }
  return;
}


