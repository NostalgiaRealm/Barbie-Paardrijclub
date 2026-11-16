
/* ==== FUN_58885280 @ 58885280 ==== 
 * signature: int __cdecl FUN_58885280(int param_1, uint * param_2)
 * body: 58885280-588852b0
 */

int __cdecl FUN_58885280(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_588852c0(param_1,param_2);
  if (iVar1 != -1) {
    iVar2 = FUN_588852c0(param_1,param_2 + 1);
    iVar1 = iVar1 + iVar2;
  }
  return iVar1;
}


