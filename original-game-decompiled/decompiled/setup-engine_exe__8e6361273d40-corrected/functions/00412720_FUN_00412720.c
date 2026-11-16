
/* ==== FUN_00412720 @ 00412720 ==== 
 * signature: bool __register FUN_00412720(int param_1)
 * body: 00412720-0041273b
 */

bool FUN_00412720(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004126bc(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))();
  }
  return piVar1 != (int *)0x0;
}


