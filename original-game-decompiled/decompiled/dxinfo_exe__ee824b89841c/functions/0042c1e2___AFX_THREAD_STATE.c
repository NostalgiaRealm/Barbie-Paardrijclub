
/* ==== _AFX_THREAD_STATE::~_AFX_THREAD_STATE @ 0042c1e2 ==== 
 * signature: void __thiscall ~_AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
 * body: 0042c1e2-0042c26c
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_THREAD_STATE::~_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)

{
  int *piVar1;
  HHOOK pHVar2;
  void *_Memory;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR__scalar_deleting_destructor__004315f4;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  piVar1 = (int *)extraout_ECX[0x33];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x60))();
    piVar1 = (int *)extraout_ECX[0x33];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(1);
    }
  }
  pHVar2 = *(HHOOK *)(*(int *)(unaff_EBP + -0x10) + 0x30);
  if (pHVar2 != (HHOOK)0x0) {
    UnhookWindowsHookEx(pHVar2);
  }
  pHVar2 = *(HHOOK *)(*(int *)(unaff_EBP + -0x10) + 0x2c);
  if (pHVar2 != (HHOOK)0x0) {
    UnhookWindowsHookEx(pHVar2);
  }
  _Memory = *(void **)(*(int *)(unaff_EBP + -0x10) + 0xc);
  if (_Memory != (void *)0x0) {
    _free(_Memory);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0042c277();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


