
/* ==== CRecentFileList::~CRecentFileList @ 0041e7b8 ==== 
 * signature: void __thiscall ~CRecentFileList(CRecentFileList * this)
 * body: 0041e7b8-0041e823
 * note: Library Function - Single Match  public: virtual __thiscall CRecentFileList::~CRecentFileList(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CRecentFileList::~CRecentFileList(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CRecentFileList::~CRecentFileList(CRecentFileList *this)

{
  void *pvVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR_FUN_00432c64;
  *(undefined4 *)(unaff_EBP + -4) = 2;
  pvVar1 = (void *)extraout_ECX[2];
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),CString::~CString);
    FUN_0041baa4((int *)((int)pvVar1 + -4));
  }
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0041e824();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0041e82f();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0041e844();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


