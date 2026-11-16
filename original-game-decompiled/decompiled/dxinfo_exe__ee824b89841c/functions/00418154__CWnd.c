
/* ==== CWnd::~CWnd @ 00418154 ==== 
 * signature: void __thiscall ~CWnd(CWnd * this)
 * body: 00418154-004181d6
 * note: Library Function - Single Match  public: virtual __thiscall CWnd::~CWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CWnd::~CWnd(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::~CWnd(CWnd *this)

{
  int *piVar1;
  int iVar2;
  CWnd *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CWnd **)(unaff_EBP + -0x10) = this_00;
  *(undefined ***)this_00 = &PTR_FUN_00430ec4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((*(int *)(this_00 + 0x1c) != 0) && (this_00 != (CWnd *)&DAT_0043fce0)) &&
      (this_00 != (CWnd *)&DAT_0043fda0)) &&
     ((this_00 != (CWnd *)&DAT_0043fd20 && (this_00 != (CWnd *)&DAT_0043fd60)))) {
    DestroyWindow(this_00);
  }
  piVar1 = *(int **)(*(int *)(unaff_EBP + -0x10) + 0x34);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(1);
  }
  iVar2 = *(int *)(*(int *)(unaff_EBP + -0x10) + 0x38);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x24) == *(int *)(unaff_EBP + -0x10))) {
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004181e1();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


