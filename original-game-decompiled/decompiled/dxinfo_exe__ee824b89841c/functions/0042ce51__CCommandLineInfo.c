
/* ==== CCommandLineInfo::~CCommandLineInfo @ 0042ce51 ==== 
 * signature: void __thiscall ~CCommandLineInfo(CCommandLineInfo * this)
 * body: 0042ce51-0042cea6
 * note: Library Function - Single Match  public: virtual __thiscall CCommandLineInfo::~CCommandLineInfo(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CCommandLineInfo::~CCommandLineInfo(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCommandLineInfo::~CCommandLineInfo(CCommandLineInfo *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR_FUN_00431b7c;
  *(undefined4 *)(unaff_EBP + -4) = 3;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_0042cea7();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0042ceb2();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0042cebd();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0042cec8();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0042cedd();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


