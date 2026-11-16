
/* ==== FUN_00407ba2 @ 00407ba2 ==== 
 * signature: int * __register FUN_00407ba2(int param_1)
 * body: 00407ba2-00407ba3
 */

int * FUN_00407ba2(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402650(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}


