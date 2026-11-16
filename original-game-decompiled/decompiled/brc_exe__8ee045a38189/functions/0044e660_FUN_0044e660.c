
/* ==== FUN_0044e660 @ 0044e660 ==== 
 * signature: undefined __fastcall FUN_0044e660(int param_1)
 * body: 0044e660-0044e66d
 */

void __fastcall FUN_0044e660(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))(piVar1);
  }
  return;
}


