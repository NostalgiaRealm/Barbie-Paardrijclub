
/* ==== FUN_5a001280 @ 5a001280 ==== 
 * signature: int __fastcall FUN_5a001280(int * param_1)
 * body: 5a001280-5a0012d7
 */

int __fastcall FUN_5a001280(int *param_1)

{
  int iVar1;
  
  *param_1 = *param_1 + -1;
  if (*param_1 == 0) {
    if (param_1 != (int *)0x0) {
      FUN_5a0012e0(param_1,1);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
  }
  return iVar1;
}


