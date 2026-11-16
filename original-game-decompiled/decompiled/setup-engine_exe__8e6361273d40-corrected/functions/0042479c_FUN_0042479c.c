
/* ==== FUN_0042479c @ 0042479c ==== 
 * signature: undefined4 __register FUN_0042479c(int param_1, undefined4 param_2)
 * body: 0042479c-004247ca
 */

undefined4 FUN_0042479c(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0x60);
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 0x84))(piVar1,param_2);
    if (cVar2 != '\0') {
      FUN_00425078(param_1);
    }
  }
  return 0;
}


