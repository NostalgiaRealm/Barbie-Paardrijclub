
/* ==== FUN_2bfd5500 @ 2bfd5500 ==== 
 * signature: undefined4 __stdcall FUN_2bfd5500(void)
 * body: 2bfd5500-2bfd550a
 */

undefined4 FUN_2bfd5500(void)

{
  uint uVar1;
  HRESULT HVar2;
  int iVar3;
  byte bVar4;
  int *unaff_EDI;
  int *piStack_4;
  
  if (DAT_2bfe61d0 == (int *)0x0) {
    HVar2 = CoCreateInstance((IID *)&DAT_2bfe2650,(LPUNKNOWN)0x0,1,(IID *)&DAT_2bfe2a28,&piStack_4);
    if (HVar2 < 0) {
      return 0;
    }
    iVar3 = (**(code **)*piStack_4)(piStack_4,&DAT_2bfe28b0,&DAT_2bfe61d0);
    if (iVar3 < 0) {
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
      return 0;
    }
    (**(code **)(*DAT_2bfe61d0 + 0x1c))(DAT_2bfe61d0,FUN_2bfd53c0,0);
    (**(code **)(*piStack_4 + 8))(piStack_4);
  }
  else {
    uVar1 = 0;
    iVar3 = DAT_2bfe61d8;
    while (iVar3 != 0) {
      bVar4 = (char)uVar1 + 1;
      FUN_2bfdeb75((LPVOID)(&DAT_2bfe61d8)[uVar1]);
      (&DAT_2bfe61d8)[uVar1] = 0;
      uVar1 = (uint)bVar4;
      iVar3 = (&DAT_2bfe61d8)[bVar4];
    }
    (**(code **)(*DAT_2bfe61d0 + 0x1c))(DAT_2bfe61d0,FUN_2bfd53c0,0);
  }
  DAT_2bfe62d0 = 0;
  DAT_2bfe62cc = 0;
  return 1;
}


