
/* ==== FUN_0041273c @ 0041273c ==== 
 * signature: bool __register FUN_0041273c(int param_1)
 * body: 0041273c-00412754
 */

bool FUN_0041273c(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004126bc(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))();
  }
  return piVar1 != (int *)0x0;
}


