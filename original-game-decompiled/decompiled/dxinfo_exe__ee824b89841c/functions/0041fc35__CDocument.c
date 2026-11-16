
/* ==== CDocument::~CDocument @ 0041fc35 ==== 
 * signature: void __thiscall ~CDocument(CDocument * this)
 * body: 0041fc35-0041fc9c
 * note: Library Function - Single Match  public: virtual __thiscall CDocument::~CDocument(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CDocument::~CDocument(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDocument::~CDocument(CDocument *this)

{
  int *piVar1;
  CDocument *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined ***)this_00 = &PTR_FUN_004316e4;
  *(undefined4 *)(unaff_EBP + -4) = 3;
  *(CDocument **)(unaff_EBP + -0x10) = this_00;
  DisconnectViews(this_00);
  piVar1 = *(int **)(*(int *)(unaff_EBP + -0x10) + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x68))(*(int *)(unaff_EBP + -0x10));
  }
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0041fc9d();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0041fca8();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0041fcb3();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0041fcc8();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


