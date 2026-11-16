
/* ==== FUN_1028_0332 @ 1028:0332 ==== 
 * signature: undefined __cdecl16far FUN_1028_0332(void)
 * body: 1028:0332-1028:035e
 */

int __cdecl16far FUN_1028_0332(undefined2 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 7;
  uVar1 = GETSTOCKOBJECT();
  iVar2 = FUN_1028_0020(param_1,uVar1,uVar3);
  if (iVar2 != 0) {
    FUN_1028_0020(param_1,iVar2,uVar3);
  }
  return iVar2;
}


