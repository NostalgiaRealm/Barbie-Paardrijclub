
/* ==== _AFX_CTL3D_THREAD::~_AFX_CTL3D_THREAD @ 0042df9d ==== 
 * signature: void __thiscall ~_AFX_CTL3D_THREAD(_AFX_CTL3D_THREAD * this)
 * body: 0042df9d-0042dfe2
 * note: Library Function - Single Match  public: virtual __thiscall _AFX_CTL3D_THREAD::~_AFX_CTL3D_THREAD(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall _AFX_CTL3D_THREAD::~_AFX_CTL3D_THREAD(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall _AFX_CTL3D_THREAD::~_AFX_CTL3D_THREAD(_AFX_CTL3D_THREAD *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR__scalar_deleting_destructor__00431c74;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((DAT_004400a0 != 0) && (*(code **)(DAT_004400a0 + 0x18) != (code *)0x0)) {
    (**(code **)(DAT_004400a0 + 0x18))();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0042dfed();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


