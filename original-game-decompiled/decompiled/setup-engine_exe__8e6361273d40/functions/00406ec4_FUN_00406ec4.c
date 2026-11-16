
/* ==== FUN_00406ec4 @ 00406ec4 ==== 
 * signature: int __register FUN_00406ec4(undefined * param_1, undefined * param_2)
 * body: 00406ec4-00406efb
 */

int FUN_00406ec4(undefined *param_1,undefined *param_2)

{
  int iVar1;
  PCNZCH lpString2;
  int cchCount1;
  PCNZCH lpString1;
  
  iVar1 = FUN_004035f8((int)param_2);
  lpString2 = FUN_004037bc(param_2);
  cchCount1 = FUN_004035f8((int)param_1);
  lpString1 = FUN_004037bc(param_1);
  iVar1 = CompareStringA(0x400,0,lpString1,cchCount1,lpString2,iVar1);
  return iVar1 + -2;
}


