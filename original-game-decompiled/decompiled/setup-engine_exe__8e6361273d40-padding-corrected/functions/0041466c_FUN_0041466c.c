
/* ==== FUN_0041466c @ 0041466c ==== 
 * signature: undefined __register FUN_0041466c(int * param_1, int param_2)
 * body: 0041466c-0041468a
 */

void FUN_0041466c(int *param_1,int param_2)

{
  FUN_0040ba40((undefined4 *)*param_1,param_2);
  if (*(int *)(*param_1 + 8) == 0) {
    TObject_Free((int *)*param_1);
    *param_1 = 0;
  }
  return;
}


