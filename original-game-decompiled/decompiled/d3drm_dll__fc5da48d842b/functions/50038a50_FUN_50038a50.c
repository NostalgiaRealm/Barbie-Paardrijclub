
/* ==== FUN_50038a50 @ 50038a50 ==== 
 * signature: undefined __cdecl FUN_50038a50(undefined4 param_1, int param_2)
 * body: 50038a50-50038aac
 */

void __cdecl FUN_50038a50(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  piVar1 = *(int **)(param_2 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  piVar1 = *(int **)(param_2 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  piVar1 = *(int **)(param_2 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  FUN_50010ea0(param_2);
  return;
}


