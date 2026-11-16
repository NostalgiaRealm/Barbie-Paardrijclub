
/* ==== FUN_00494510 @ 00494510 ==== 
 * signature: int __fastcall FUN_00494510(int * param_1)
 * body: 00494510-0049452b
 */

int __fastcall FUN_00494510(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x9c))();
  if (*(int *)(iVar1 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + 8);
    if (iVar1 < 0) {
      return -iVar1;
    }
  }
  return iVar1;
}


