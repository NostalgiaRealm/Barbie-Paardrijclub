
/* ==== CDocManager::CDocManager @ 0042e717 ==== 
 * signature: undefined __thiscall CDocManager(CDocManager * this)
 * body: 0042e717-0042e762
 * note: Library Function - Single Match  public: __thiscall CDocManager::CDocManager(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CDocManager::CDocManager(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CDocManager::CDocManager(CDocManager *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0043114c;
  CPtrList::CPtrList((CPtrList *)(extraout_ECX + 1),10);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *extraout_ECX = &PTR_FUN_00432df4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


