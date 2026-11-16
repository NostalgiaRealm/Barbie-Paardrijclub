
/* ==== FUN_0042602f @ 0042602f ==== 
 * signature: undefined __cdecl FUN_0042602f(LPRECT param_1, int param_2, int param_3)
 * body: 0042602f-0042606d
 */

void __cdecl FUN_0042602f(LPRECT param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1->left;
  if ((param_2 < iVar2) || (iVar2 = param_1->right, iVar2 < param_2)) {
    iVar2 = param_2 - iVar2;
  }
  else {
    iVar2 = 0;
  }
  iVar1 = param_1->top;
  if ((param_3 < iVar1) || (iVar1 = param_1->bottom, iVar1 < param_3)) {
    iVar1 = param_3 - iVar1;
  }
  else {
    iVar1 = 0;
  }
  OffsetRect(param_1,iVar2,iVar1);
  return;
}


