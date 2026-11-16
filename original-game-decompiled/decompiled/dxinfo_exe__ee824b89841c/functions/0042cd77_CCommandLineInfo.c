
/* ==== CCommandLineInfo::CCommandLineInfo @ 0042cd77 ==== 
 * signature: undefined __thiscall CCommandLineInfo(CCommandLineInfo * this)
 * body: 0042cd77-0042cdf4
 * note: Library Function - Single Match  public: __thiscall CCommandLineInfo::CCommandLineInfo(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CCommandLineInfo::CCommandLineInfo(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CCommandLineInfo::CCommandLineInfo(CCommandLineInfo *this)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0043114c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0041b386(extraout_ECX + 5);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0041b386(extraout_ECX + 6);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0041b386(extraout_ECX + 7);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_0041b386(extraout_ECX + 8);
  *(undefined1 *)(unaff_EBP + -4) = 4;
  *extraout_ECX = &PTR_FUN_00431b7c;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[1] = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  extraout_ECX[4] = 0;
  *unaff_FS_OFFSET = uVar1;
  return extraout_ECX;
}


