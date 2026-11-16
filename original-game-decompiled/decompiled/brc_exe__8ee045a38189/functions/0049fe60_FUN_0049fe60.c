
/* ==== FUN_0049fe60 @ 0049fe60 ==== 
 * signature: undefined __fastcall FUN_0049fe60(int param_1)
 * body: 0049fe60-0049feac
 */

void __fastcall FUN_0049fe60(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(short *)(param_1 + 0x42) == 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    FUN_0049d4b0();
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 4))(1);
    }
    piVar2 = *(int **)(param_1 + 0x44);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    piVar2 = *(int **)(iVar1 + 0xc);
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = *(int **)(iVar1 + 0x14);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(undefined2 *)(param_1 + 0x42) = 1;
  }
  return;
}


