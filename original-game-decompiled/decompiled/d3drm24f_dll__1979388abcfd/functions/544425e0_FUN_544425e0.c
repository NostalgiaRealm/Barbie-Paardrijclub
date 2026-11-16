
/* ==== FUN_544425e0 @ 544425e0 ==== 
 * signature: int __stdcall FUN_544425e0(void)
 * body: 544425e0-54442641
 */

int FUN_544425e0(void)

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
  iVar1 = FUN_54442580();
  iVar2 = FUN_54442580();
  iVar3 = FUN_54442580();
  return iVar3 + ((uVar5 ^ uVar4) - uVar4) + iVar1 + iVar2;
}


