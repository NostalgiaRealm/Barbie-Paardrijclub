
/* ==== FUN_baac9270 @ baac9270 ==== 
 * signature: int __cdecl FUN_baac9270(int param_1, int param_2)
 * body: baac9270-baac929c
 */

int __cdecl FUN_baac9270(int param_1,int param_2)

{
  HLOCAL pvVar1;
  int iVar2;
  int iVar3;
  
  pvVar1 = LocalAlloc(0x40,param_1 + param_2);
  if (pvVar1 == (HLOCAL)0x0) {
    return 0;
  }
  iVar3 = param_2 - (param_2 - 1U & (uint)pvVar1);
  iVar2 = (int)pvVar1 + iVar3;
  *(int *)(iVar2 + -4) = iVar3;
  return iVar2;
}


