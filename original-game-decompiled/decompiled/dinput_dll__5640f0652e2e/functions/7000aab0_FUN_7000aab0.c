
/* ==== FUN_7000aab0 @ 7000aab0 ==== 
 * signature: int __stdcall FUN_7000aab0(int * param_1)
 * body: 7000aab0-7000aaed
 */

int FUN_7000aab0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < iVar1) {
    FUN_70002050(param_1[1]);
    iVar1 = FUN_7000aa10((int)param_1,(int)(param_1 + 0xe),0);
    FUN_70002070(param_1[1]);
  }
  return iVar1;
}


