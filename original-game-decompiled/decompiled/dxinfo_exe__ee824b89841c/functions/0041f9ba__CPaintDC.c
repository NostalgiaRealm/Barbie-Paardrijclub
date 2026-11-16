
/* ==== CPaintDC::~CPaintDC @ 0041f9ba ==== 
 * signature: void __thiscall ~CPaintDC(CPaintDC * this)
 * body: 0041f9ba-0041fa04
 * note: Library Function - Single Match  public: virtual __thiscall CPaintDC::~CPaintDC(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CPaintDC::~CPaintDC(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CPaintDC::~CPaintDC(CPaintDC *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_004314c4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  EndPaint((HWND)extraout_ECX[4],(PAINTSTRUCT *)(extraout_ECX + 5));
  FUN_0041f0e0(*(int **)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0041fa0f();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


