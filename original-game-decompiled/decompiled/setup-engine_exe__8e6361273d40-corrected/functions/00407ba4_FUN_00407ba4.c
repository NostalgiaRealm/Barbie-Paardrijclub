
/* ==== FUN_00407ba4 @ 00407ba4 ==== 
 * signature: int * __register FUN_00407ba4(int param_1)
 * body: 00407ba4-00407bb7
 */

int * FUN_00407ba4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402650(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}


