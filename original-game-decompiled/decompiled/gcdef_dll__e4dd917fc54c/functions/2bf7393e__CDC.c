
/* ==== CDC::~CDC @ 2bf7393e ==== 
 * signature: void __thiscall ~CDC(CDC * this)
 * body: 2bf7393e-2bf73987
 * note: Library Function - Single Match  public: virtual __thiscall CDC::~CDC(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CDC::~CDC(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDC::~CDC(CDC *this)

{
  HDC hdc;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bf68ff0();
  *extraout_ECX = &PTR_FUN_2bf76f44;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((*(int **)(unaff_EBP + -0x10))[1] != 0) {
    hdc = (HDC)FUN_2bf73906(*(int **)(unaff_EBP + -0x10));
    DeleteDC(hdc);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_2bf73992();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


