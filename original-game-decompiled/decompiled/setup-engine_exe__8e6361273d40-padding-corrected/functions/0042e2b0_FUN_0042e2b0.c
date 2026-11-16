
/* ==== FUN_0042e2b0 @ 0042e2b0 ==== 
 * signature: undefined __register FUN_0042e2b0(undefined4 * param_1)
 * body: 0042e2b0-0042e2bd
 */

void FUN_0042e2b0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *param_1 = 0;
  TObject_Free(piVar1);
  return;
}


