
/* ==== FUN_00414669 @ 00414669 ==== 
 * signature: undefined __register FUN_00414669(int * param_1, int param_2)
 * body: 00414669-0041466b
 */

void FUN_00414669(int *param_1,int param_2)

{
  FUN_0040ba40((undefined4 *)*param_1,param_2);
  if (*(int *)(*param_1 + 8) == 0) {
    TObject_Free((int *)*param_1);
    *param_1 = 0;
  }
  return;
}


