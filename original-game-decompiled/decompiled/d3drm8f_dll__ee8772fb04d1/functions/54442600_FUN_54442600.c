
/* ==== FUN_54442600 @ 54442600 ==== 
 * signature: int __stdcall FUN_54442600(void)
 * body: 54442600-54442661
 */

int FUN_54442600(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = __ftol();
  lVar7 = __ftol();
  uVar5 = (int)lVar6 - (int)lVar7;
  uVar4 = (int)uVar5 >> 0x1f;
  iVar1 = FUN_544425a0();
  iVar2 = FUN_544425a0();
  iVar3 = FUN_544425a0();
  return iVar3 + ((uVar5 ^ uVar4) - uVar4) + iVar1 + iVar2;
}


