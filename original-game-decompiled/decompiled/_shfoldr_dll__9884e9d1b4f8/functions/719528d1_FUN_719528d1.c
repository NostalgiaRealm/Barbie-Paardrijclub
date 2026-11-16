
/* ==== FUN_719528d1 @ 719528d1 ==== 
 * signature: PACL __stdcall FUN_719528d1(int param_1)
 * body: 719528d1-71952900
 */

PACL FUN_719528d1(int param_1)

{
  int iVar1;
  PACL pAVar2;
  
  iVar1 = param_1 * 0x18 + 8;
  pAVar2 = (PACL)(*(code *)0x2cc6)(0x40,iVar1);
  if (pAVar2 != (PACL)0x0) {
    (*(code *)0x2d9e)(pAVar2,iVar1,2);
  }
  return pAVar2;
}


