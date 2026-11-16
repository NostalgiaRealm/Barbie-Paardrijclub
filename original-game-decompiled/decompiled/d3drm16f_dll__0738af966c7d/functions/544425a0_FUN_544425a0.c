
/* ==== FUN_544425a0 @ 544425a0 ==== 
 * signature: int __stdcall FUN_544425a0(void)
 * body: 544425a0-544425f4
 */

int FUN_544425a0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar4 = __ftol();
  uVar1 = (int)(uint)lVar4 >> 0x1f;
  lVar5 = __ftol();
  uVar2 = (int)(uint)lVar5 >> 0x1f;
  lVar6 = __ftol();
  uVar3 = (int)(uint)lVar6 >> 0x1f;
  return (((uint)lVar6 ^ uVar3) - uVar3) +
         ((((uint)lVar4 ^ uVar1) - uVar1) - uVar2) + ((uint)lVar5 ^ uVar2);
}


