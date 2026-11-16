
/* ==== FUN_20018920 @ 20018920 ==== 
 * signature: int __stdcall FUN_20018920(int param_1)
 * body: 20018920-20018943
 */

int FUN_20018920(int param_1)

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


