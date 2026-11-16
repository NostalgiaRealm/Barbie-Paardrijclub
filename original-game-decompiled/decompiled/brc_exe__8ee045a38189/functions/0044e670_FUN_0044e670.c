
/* ==== FUN_0044e670 @ 0044e670 ==== 
 * signature: undefined __fastcall FUN_0044e670(int param_1)
 * body: 0044e670-0044e681
 */

void __fastcall FUN_0044e670(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x58))(piVar1,1,0);
  }
  return;
}


