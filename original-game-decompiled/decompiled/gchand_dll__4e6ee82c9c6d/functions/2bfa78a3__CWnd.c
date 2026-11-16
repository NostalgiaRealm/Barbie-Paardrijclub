
/* ==== CWnd::~CWnd @ 2bfa78a3 ==== 
 * signature: void __thiscall ~CWnd(CWnd * this)
 * body: 2bfa78a3-2bfa7925
 * note: Library Function - Single Match  public: virtual __thiscall CWnd::~CWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CWnd::~CWnd(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CWnd::~CWnd(CWnd *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad894;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((extraout_ECX[7] != 0) && (extraout_ECX != (undefined4 *)&DAT_2bfb1de8)) &&
      (extraout_ECX != (undefined4 *)&DAT_2bfb36b8)) &&
     ((extraout_ECX != (undefined4 *)&DAT_2bfb1e28 && (extraout_ECX != (undefined4 *)&DAT_2bfb3678))
     )) {
    FUN_2bfa7a6e((int)extraout_ECX);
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
  FUN_2bfa7930();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


