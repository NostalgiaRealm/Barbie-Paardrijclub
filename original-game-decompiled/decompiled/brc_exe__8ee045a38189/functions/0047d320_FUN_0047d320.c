
/* ==== FUN_0047d320 @ 0047d320 ==== 
 * signature: undefined __fastcall FUN_0047d320(int param_1)
 * body: 0047d320-0047d37d
 */

void __fastcall FUN_0047d320(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    if (piVar1[4] == param_1) {
      (**(code **)(*piVar1 + 0xc))(0);
      (**(code **)(**(int **)(param_1 + 4) + 0x28))();
    }
    iVar2 = FUN_0040edf0(*(void **)(param_1 + 4),*(int *)(param_1 + 0x20));
    piVar1 = *(int **)(param_1 + 0x24);
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *piVar1 = (int)DAT_00809a84;
    DAT_00809a84 = piVar1;
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


