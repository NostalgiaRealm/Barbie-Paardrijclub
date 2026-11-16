
/* ==== FUN_2001891d @ 2001891d ==== 
 * signature: int __stdcall FUN_2001891d(int param_1)
 * body: 2001891d-2001891f
 */

int FUN_2001891d(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 == 1) && (*(int *)(param_1 + 0x24) != 0)) {
      return 3;
    }
  }
  return iVar1;
}


