
/* ==== FUN_baaa1070 @ baaa1070 ==== 
 * signature: int __cdecl FUN_baaa1070(int param_1)
 * body: baaa1070-baaa10bf
 */

int __cdecl FUN_baaa1070(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined3 extraout_var;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 0xc);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = *(int *)(iVar2 + 0xc);
    iVar4 = *(int *)(iVar3 + 4);
    if (((*(uint *)(iVar4 + 0x20) & 0x10) != 0) &&
       (bVar5 = FUN_baaa1000(iVar1,iVar4), CONCAT31(extraout_var,bVar5) != 0)) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return iVar3;
}


