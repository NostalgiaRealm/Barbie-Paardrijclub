
/* ==== CDocument::CDocument @ 0041fb71 ==== 
 * signature: undefined __thiscall CDocument(CDocument * this)
 * body: 0041fb71-0041fbe3
 * note: Library Function - Single Match  public: __thiscall CDocument::CDocument(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CDocument::CDocument(void)
   
   Library: Visual Studio 1998 Release */

CCmdTarget * __thiscall CDocument::CDocument(CDocument *this)

{
  undefined4 uVar1;
  CCmdTarget *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CCmdTarget **)(unaff_EBP + -0x10) = this_00;
  CCmdTarget::CCmdTarget(this_00);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0041b386((undefined4 *)(this_00 + 0x1c));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0041b386((undefined4 *)(this_00 + 0x20));
  *(undefined1 *)(unaff_EBP + -4) = 2;
  CPtrList::CPtrList((CPtrList *)(this_00 + 0x28),10);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  *(undefined ***)this_00 = &PTR_FUN_004316e4;
  *(undefined4 *)(this_00 + 0x24) = 0;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x48) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined4 *)(this_00 + 0x4c) = 0;
  *unaff_FS_OFFSET = uVar1;
  return this_00;
}


