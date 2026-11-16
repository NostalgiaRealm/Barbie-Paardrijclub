
/* ==== FUN_0042a267 @ 0042a267 ==== 
 * signature: undefined __stdcall FUN_0042a267(void)
 * body: 0042a267-0042a569
 */

void FUN_0042a267(void)

{
  RECT *pRVar1;
  HRGN pHVar2;
  CBrush *pCVar3;
  CPen *pCVar4;
  int iVar5;
  CDC *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined ***)(unaff_EBP + -0x24) = &PTR_FUN_0043114c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)(unaff_EBP + -0x24) = &PTR_FUN_00431544;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined ***)(unaff_EBP + -0x24) = &PTR_FUN_0043359c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -4) = 2;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  *(undefined ***)(unaff_EBP + -0x2c) = &PTR_FUN_0043114c;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 4;
  *(undefined1 *)(unaff_EBP + -4) = 5;
  *(undefined ***)(unaff_EBP + -0x2c) = &PTR_FUN_00431544;
  *(undefined ***)(unaff_EBP + -0x34) = &PTR_FUN_0043114c;
  *(undefined1 *)(unaff_EBP + -4) = 6;
  *(undefined ***)(unaff_EBP + -0x2c) = &PTR_FUN_0043359c;
  *(undefined ***)(unaff_EBP + -0x34) = &PTR_FUN_00431544;
  *(undefined1 *)(unaff_EBP + -4) = 7;
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  *(undefined ***)(unaff_EBP + -0x34) = &PTR_FUN_0043359c;
  *(undefined1 *)(unaff_EBP + -4) = 8;
  pRVar1 = *(RECT **)(unaff_EBP + 8);
  pHVar2 = CreateRectRgnIndirect(pRVar1);
  Attach((void *)(unaff_EBP + -0x2c),pHVar2);
  CopyRect((LPRECT)(unaff_EBP + -0x1c),pRVar1);
  InflateRect((LPRECT)(unaff_EBP + -0x1c),-*(int *)(unaff_EBP + 0xc),-*(int *)(unaff_EBP + 0x10));
  IntersectRect((LPRECT)(unaff_EBP + -0x1c),(LPRECT)(unaff_EBP + -0x1c),pRVar1);
  pHVar2 = CreateRectRgnIndirect((RECT *)(unaff_EBP + -0x1c));
  Attach((void *)(unaff_EBP + -0x34),pHVar2);
  pHVar2 = CreateRectRgn(0,0,0,0);
  Attach((void *)(unaff_EBP + -0x24),pHVar2);
  CombineRgn(*(HRGN *)(unaff_EBP + -0x20),*(HRGN *)(unaff_EBP + -0x28),*(HRGN *)(unaff_EBP + -0x30),
             3);
  if (*(int *)(unaff_EBP + 0x20) == 0) {
    pCVar3 = CDC::GetHalftoneBrush();
    *(CBrush **)(unaff_EBP + 0x20) = pCVar3;
  }
  if (*(int *)(unaff_EBP + 0x24) == 0) {
    *(undefined4 *)(unaff_EBP + 0x24) = *(undefined4 *)(unaff_EBP + 0x20);
  }
  *(undefined1 *)(unaff_EBP + -4) = 9;
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_0043114c;
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 10;
  *(undefined1 *)(unaff_EBP + -4) = 0xb;
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_00431544;
  *(undefined ***)(unaff_EBP + -0x44) = &PTR_FUN_0043114c;
  *(undefined1 *)(unaff_EBP + -4) = 0xc;
  pRVar1 = *(RECT **)(unaff_EBP + 0x14);
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_0043359c;
  *(undefined ***)(unaff_EBP + -0x44) = &PTR_FUN_00431544;
  *(undefined4 *)(unaff_EBP + -0x40) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 0xd;
  *(undefined ***)(unaff_EBP + -0x44) = &PTR_FUN_0043359c;
  *(undefined1 *)(unaff_EBP + -4) = 0xe;
  if (pRVar1 != (RECT *)0x0) {
    pHVar2 = CreateRectRgn(0,0,0,0);
    Attach((void *)(unaff_EBP + -0x3c),pHVar2);
    SetRectRgn(*(HRGN *)(unaff_EBP + -0x28),pRVar1->left,pRVar1->top,pRVar1->right,pRVar1->bottom);
    CopyRect((LPRECT)(unaff_EBP + -0x1c),pRVar1);
    InflateRect((LPRECT)(unaff_EBP + -0x1c),-*(int *)(unaff_EBP + 0x18),-*(int *)(unaff_EBP + 0x1c))
    ;
    IntersectRect((LPRECT)(unaff_EBP + -0x1c),(LPRECT)(unaff_EBP + -0x1c),pRVar1);
    SetRectRgn(*(HRGN *)(unaff_EBP + -0x30),*(int *)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18),
               *(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x10));
    CombineRgn(*(HRGN *)(unaff_EBP + -0x38),*(HRGN *)(unaff_EBP + -0x28),
               *(HRGN *)(unaff_EBP + -0x30),3);
    if (*(int *)(*(int *)(unaff_EBP + 0x24) + 4) == *(int *)(*(int *)(unaff_EBP + 0x20) + 4)) {
      pHVar2 = CreateRectRgn(0,0,0,0);
      Attach((void *)(unaff_EBP + -0x44),pHVar2);
      CombineRgn(*(HRGN *)(unaff_EBP + -0x40),*(HRGN *)(unaff_EBP + -0x38),
                 *(HRGN *)(unaff_EBP + -0x20),3);
    }
  }
  if ((*(int *)(*(int *)(unaff_EBP + 0x24) + 4) != *(int *)(*(int *)(unaff_EBP + 0x20) + 4)) &&
     (pRVar1 != (RECT *)0x0)) {
    FUN_0041f610(this,unaff_EBP + -0x3c);
    (**(code **)(*(int *)this + 0x58))(unaff_EBP + -0x1c);
    pCVar4 = CDC::SelectObject(this,*(CPen **)(unaff_EBP + 0x24));
    PatBlt(*(HDC *)(this + 4),*(int *)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18),
           *(int *)(unaff_EBP + -0x14) - *(int *)(unaff_EBP + -0x1c),
           *(int *)(unaff_EBP + -0x10) - *(int *)(unaff_EBP + -0x18),0x5a0049);
    CDC::SelectObject(this,pCVar4);
  }
  iVar5 = unaff_EBP + -0x44;
  if (*(int *)(unaff_EBP + -0x40) == 0) {
    iVar5 = unaff_EBP + -0x24;
  }
  FUN_0041f610(this,iVar5);
  (**(code **)(*(int *)this + 0x58))(unaff_EBP + -0x1c);
  pCVar4 = CDC::SelectObject(this,*(CPen **)(unaff_EBP + 0x20));
  PatBlt(*(HDC *)(this + 4),*(int *)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + -0x18),
         *(int *)(unaff_EBP + -0x14) - *(int *)(unaff_EBP + -0x1c),
         *(int *)(unaff_EBP + -0x10) - *(int *)(unaff_EBP + -0x18),0x5a0049);
  if (pCVar4 != (CPen *)0x0) {
    CDC::SelectObject(this,pCVar4);
  }
  FUN_0041f610(this,0);
  *(undefined1 *)(unaff_EBP + -4) = 0xb;
  FUN_0042a57a();
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_0042a592();
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0042a5aa();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0042a5c2();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0042a5e4();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


