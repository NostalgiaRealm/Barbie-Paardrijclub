
/* ==== FUN_00406efc @ 00406efc ==== 
 * signature: int __register FUN_00406efc(undefined * param_1, undefined * param_2)
 * body: 00406efc-00406f33
 */

int FUN_00406efc(undefined *param_1,undefined *param_2)

{
  int iVar1;
  PCNZCH lpString2;
  int cchCount1;
  PCNZCH lpString1;
  
  iVar1 = FUN_004035f8((int)param_2);
  lpString2 = FUN_004037bc(param_2);
  cchCount1 = FUN_004035f8((int)param_1);
  lpString1 = FUN_004037bc(param_1);
  iVar1 = CompareStringA(0x400,1,lpString1,cchCount1,lpString2,iVar1);
  return iVar1 + -2;
}


