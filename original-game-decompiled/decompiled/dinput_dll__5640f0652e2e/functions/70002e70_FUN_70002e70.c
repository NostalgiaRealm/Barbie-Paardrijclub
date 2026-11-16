
/* ==== FUN_70002e70 @ 70002e70 ==== 
 * signature: int __stdcall FUN_70002e70(int param_1)
 * body: 70002e70-70002ecd
 */

int FUN_70002e70(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0xa4);
  if ((piVar1 == (int *)0x0) || ((*(uint *)(param_1 + 0x1c) & 1) == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1 + 0x8c,0x80000000);
    if (-1 < iVar2) {
      FUN_70004d90(param_1);
      if (*(int *)(param_1 + 0xbc) == 0) {
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x20))(*(int **)(param_1 + 0xa4),param_1 + 0x8c,2)
        ;
      }
      return 0;
    }
  }
  return iVar2;
}


