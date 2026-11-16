
/* ==== FUN_2bfd550b @ 2bfd550b ==== 
 * signature: undefined4 __stdcall FUN_2bfd550b(void)
 * body: 2bfd550b-2bfd55e2
 */

undefined4 FUN_2bfd550b(void)

{
  uint uVar1;
  HRESULT HVar2;
  int iVar3;
  byte bVar4;
  int *unaff_EDI;
  bool in_ZF;
  int *unaff_retaddr;
  
  if (in_ZF) {
    HVar2 = CoCreateInstance((IID *)&DAT_2bfe2650,(LPUNKNOWN)0x0,1,(IID *)&DAT_2bfe2a28,
                             (LPVOID *)&stack0x00000000);
    if (HVar2 < 0) {
      return 0;
    }
    iVar3 = (**(code **)*unaff_retaddr)(unaff_retaddr,&DAT_2bfe28b0,&DAT_2bfe61d0);
    if (iVar3 < 0) {
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
      return 0;
    }
    (**(code **)(*DAT_2bfe61d0 + 0x1c))(DAT_2bfe61d0,FUN_2bfd53c0,0);
    (**(code **)(*unaff_retaddr + 8))(unaff_retaddr);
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


