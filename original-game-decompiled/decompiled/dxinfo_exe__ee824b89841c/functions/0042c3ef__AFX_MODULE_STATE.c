
/* ==== AFX_MODULE_STATE::~AFX_MODULE_STATE @ 0042c3ef ==== 
 * signature: void __thiscall ~AFX_MODULE_STATE(AFX_MODULE_STATE * this)
 * body: 0042c3ef-0042c49d
 * note: Library Function - Single Match  public: virtual __thiscall AFX_MODULE_STATE::~AFX_MODULE_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall AFX_MODULE_STATE::~AFX_MODULE_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall AFX_MODULE_STATE::~AFX_MODULE_STATE(AFX_MODULE_STATE *this)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR__scalar_deleting_destructor__004315fc;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  if ((undefined4 *)extraout_ECX[0x411] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)extraout_ECX[0x411])(1);
  }
  piVar2 = (int *)(*(int *)(unaff_EBP + -0x10) + 0x106c);
  if (*piVar2 != 0) {
    iVar1 = (*(int *)(*piVar2 + 0xc) == 0) - 1;
    *(int *)(unaff_EBP + -0x14) = iVar1;
    while (iVar1 != 0) {
      FUN_004166f5((void *)*piVar2,(int *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x1c),
                   (int *)(unaff_EBP + -0x18));
      if (*(int *)(unaff_EBP + -0x10) - *(int *)(unaff_EBP + -0x18) != -0x1048) {
        FUN_0041baa4(*(void **)(unaff_EBP + -0x18));
      }
      iVar1 = *(int *)(unaff_EBP + -0x14);
    }
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))(1);
    }
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0042c49e();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0042c4b6();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


