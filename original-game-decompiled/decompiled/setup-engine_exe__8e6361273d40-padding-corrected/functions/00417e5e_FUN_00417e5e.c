
/* ==== FUN_00417e5e @ 00417e5e ==== 
 * signature: undefined __register FUN_00417e5e(int * param_1)
 * body: 00417e5e-00417e5f
 */

void FUN_00417e5e(int *param_1)

{
  if (*(char *)((int)param_1 + 0xc6) != '\0') {
    TForm_set_Ctl3D(param_1,*(char *)(param_1[8] + 0xc5));
    *(undefined1 *)((int)param_1 + 0xc6) = 1;
  }
  return;
}


