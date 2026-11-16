
/* ==== AFX_MODULE_THREAD_STATE::~AFX_MODULE_THREAD_STATE @ 0042c586 ==== 
 * signature: void __thiscall ~AFX_MODULE_THREAD_STATE(AFX_MODULE_THREAD_STATE * this)
 * body: 0042c586-0042c700
 * note: Library Function - Single Match  public: virtual __thiscall AFX_MODULE_THREAD_STATE::~AFX_MODULE_THREAD_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall AFX_MODULE_THREAD_STATE::~AFX_MODULE_THREAD_STATE(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall AFX_MODULE_THREAD_STATE::~AFX_MODULE_THREAD_STATE(AFX_MODULE_THREAD_STATE *this)

{
  CHandleMap *pCVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR__scalar_deleting_destructor__00431604;
  *(undefined4 **)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  pCVar1 = *(CHandleMap **)(*(int *)(unaff_EBP + -0x14) + 0x14);
  *(CHandleMap **)(unaff_EBP + -0x10) = pCVar1;
  if (pCVar1 != (CHandleMap *)0x0) {
    *(undefined1 *)(unaff_EBP + -4) = 5;
    CHandleMap::DeleteTemp(pCVar1);
    *(undefined1 *)(unaff_EBP + -4) = 4;
    FUN_0042c701();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_0042c70c();
    FUN_0041baa4(*(void **)(unaff_EBP + -0x10));
  }
  pCVar1 = *(CHandleMap **)(*(int *)(unaff_EBP + -0x14) + 0x18);
  *(CHandleMap **)(unaff_EBP + -0x10) = pCVar1;
  if (pCVar1 != (CHandleMap *)0x0) {
    *(undefined1 *)(unaff_EBP + -4) = 7;
    CHandleMap::DeleteTemp(pCVar1);
    *(undefined1 *)(unaff_EBP + -4) = 6;
    FUN_0042c714();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_0042c71f();
    FUN_0041baa4(*(void **)(unaff_EBP + -0x10));
  }
  pCVar1 = *(CHandleMap **)(*(int *)(unaff_EBP + -0x14) + 0x1c);
  *(CHandleMap **)(unaff_EBP + -0x10) = pCVar1;
  if (pCVar1 != (CHandleMap *)0x0) {
    *(undefined1 *)(unaff_EBP + -4) = 9;
    CHandleMap::DeleteTemp(pCVar1);
    *(undefined1 *)(unaff_EBP + -4) = 8;
    FUN_0042c727();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_0042c732();
    FUN_0041baa4(*(void **)(unaff_EBP + -0x10));
  }
  pCVar1 = *(CHandleMap **)(*(int *)(unaff_EBP + -0x14) + 0x20);
  *(CHandleMap **)(unaff_EBP + -0x10) = pCVar1;
  if (pCVar1 != (CHandleMap *)0x0) {
    *(undefined1 *)(unaff_EBP + -4) = 0xb;
    CHandleMap::DeleteTemp(pCVar1);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_0042c73a();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_0042c745();
    FUN_0041baa4(*(void **)(unaff_EBP + -0x10));
  }
  pCVar1 = *(CHandleMap **)(*(int *)(unaff_EBP + -0x14) + 0x24);
  *(CHandleMap **)(unaff_EBP + -0x10) = pCVar1;
  if (pCVar1 != (CHandleMap *)0x0) {
    *(undefined1 *)(unaff_EBP + -4) = 0xd;
    CHandleMap::DeleteTemp(pCVar1);
    *(undefined1 *)(unaff_EBP + -4) = 0xc;
    FUN_0042c74d();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_0042c758();
    FUN_0041baa4(*(void **)(unaff_EBP + -0x10));
  }
  iVar2 = *(int *)(unaff_EBP + -0x14);
  if (*(int *)(iVar2 + 0x74) != 0) {
    do {
      pvVar3 = CPtrList::RemoveHead((CPtrList *)(iVar2 + 0x68));
      FUN_0041baa4(pvVar3);
    } while (*(int *)(*(int *)(unaff_EBP + -0x14) + 0x74) != 0);
  }
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0042c760();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0042c76b();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0042c776();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0042c78b();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


