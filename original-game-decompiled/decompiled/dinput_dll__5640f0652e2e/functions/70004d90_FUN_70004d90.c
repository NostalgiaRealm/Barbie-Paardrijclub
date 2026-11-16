
/* ==== FUN_70004d90 @ 70004d90 ==== 
 * signature: undefined4 __stdcall FUN_70004d90(int param_1)
 * body: 70004d90-70004dbb
 */

undefined4 FUN_70004d90(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 0xa4);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_1 + 0x8c,*(undefined4 *)(param_1 + 0xb8));
    return uVar2;
  }
  return 0;
}


