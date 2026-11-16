
/* ==== CArchive::~CArchive @ 00420e68 ==== 
 * signature: void __thiscall ~CArchive(CArchive * this)
 * body: 00420e68-00420eb2
 * note: Library Function - Single Match  public: __thiscall CArchive::~CArchive(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CArchive::~CArchive(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CArchive::~CArchive(CArchive *this)

{
  CArchive *this_00;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  this_00 = *(CArchive **)(unaff_EBP + -0x10);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((*(int *)(this_00 + 0x20) != 0) && (((byte)this_00[0x14] & 2) == 0)) {
    Close(this_00);
  }
  Abort(*(CArchive **)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00420ebd();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


