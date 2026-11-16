
/* ==== CMiniDockFrameWnd::Create @ 00427c58 ==== 
 * signature: int __thiscall Create(CMiniDockFrameWnd * this, CWnd * param_1, ulong param_2)
 * body: 00427c58-00427db3
 * note: Library Function - Single Match  public: virtual int __thiscall CMiniDockFrameWnd::Create(class CWnd *,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CMiniDockFrameWnd::Create(class CWnd *,unsigned long)
   
   Library: Visual Studio 1998 Release */

int __thiscall CMiniDockFrameWnd::Create(CMiniDockFrameWnd *this,CWnd *param_1,ulong param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  HMENU pHVar5;
  CMenu *pCVar6;
  HWND pHVar7;
  void *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  uVar3 = 0x80c83b00;
  bVar2 = *(byte *)(unaff_EBP + 0xc);
  puVar1 = (undefined4 *)((int)this_00 + 0xb0);
  *puVar1 = 1;
  if ((bVar2 & 4) != 0) {
    uVar3 = 0x80c83300;
  }
  iVar4 = FUN_0042a8eb(this_00,0,(char *)0x0,&DAT_0043bb10,uVar3,(int *)&DAT_00440050,
                       *(int *)(unaff_EBP + 8),(HMENU__ *)0x0);
  if (iVar4 == 0) {
    *puVar1 = 0;
  }
  else {
    pHVar7 = *(HWND *)((int)this_00 + 0x1c);
    *(uint *)(unaff_EBP + -0x14) =
         (-(uint)((*(uint *)(unaff_EBP + 0xc) & 0x5000) == 0) & 0x1000) + 0x1000 |
         *(uint *)(unaff_EBP + 0xc) & 0x40;
    pHVar5 = GetSystemMenu(pHVar7,0);
    pCVar6 = CMenu::FromHandle(pHVar5);
    DeleteMenu(*(HMENU *)(pCVar6 + 4),0xf000,0);
    FUN_0041b386((undefined4 *)(unaff_EBP + -0x10));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar4 = CString::LoadStringA((CString *)(unaff_EBP + -0x10),0xf011);
    if (iVar4 != 0) {
      DeleteMenu(*(HMENU *)(pCVar6 + 4),0xf060,0);
      AppendMenuA(*(HMENU *)(pCVar6 + 4),0,0xf060,*(LPCSTR *)(unaff_EBP + -0x10));
    }
    iVar4 = CDockBar::Create((CDockBar *)((int)this_00 + 0xcc),*(CWnd **)(unaff_EBP + 8),
                             *(uint *)(unaff_EBP + -0x14) | 0x50000000,0xe81f);
    if (iVar4 != 0) {
      pHVar7 = (HWND)0x0;
      if (this_00 != (void *)0x0) {
        pHVar7 = *(HWND *)((int)this_00 + 0x1c);
      }
      pHVar7 = SetParent(*(HWND *)((int)this_00 + 0xe8),pHVar7);
      CWnd::FromHandle(pHVar7);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *puVar1 = 0;
      FUN_00427dbe();
      iVar4 = 1;
      goto LAB_00427ca8;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *puVar1 = 0;
    FUN_00427dbe();
  }
  iVar4 = 0;
LAB_00427ca8:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar4;
}


