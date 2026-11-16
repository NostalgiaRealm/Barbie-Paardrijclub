
/* ==== CWnd::ReflectLastMsg @ 00419ba2 ==== 
 * signature: int __stdcall ReflectLastMsg(HWND__ * param_1, long * param_2)
 * body: 00419ba2-00419c35;00419c48-00419c66
 * note: Library Function - Single Match  protected: static int __stdcall CWnd::ReflectLastMsg(struct HWND__ *,long *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: static int __stdcall CWnd::ReflectLastMsg(struct HWND__ *,long *)
   
   Library: Visual Studio 1998 Release */

int CWnd::ReflectLastMsg(HWND__ *param_1,long *param_2)

{
  HWND hWnd;
  CHandleMap *this;
  int iVar1;
  CWnd *this_00;
  HWND pHVar2;
  void *pvVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  this = afxMapHIMAGELIST(0);
  if (this == (CHandleMap *)0x0) {
    iVar1 = 0;
  }
  else {
    hWnd = *(HWND *)(unaff_EBP + 8);
    this_00 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)this,hWnd);
    if (this_00 == (CWnd *)0x0) {
      pHVar2 = GetParent(hWnd);
      pvVar3 = CMapPtrToPtr::GetValueAt((CMapPtrToPtr *)this,pHVar2);
      if ((pvVar3 != (void *)0x0) && (*(int *)((int)pvVar3 + 0x34) != 0)) {
        pvVar3 = CMapPtrToPtr::GetValueAt
                           ((CMapPtrToPtr *)(*(int *)((int)pvVar3 + 0x34) + 0x20),hWnd);
        if (pvVar3 != (void *)0x0) {
          FUN_00417683();
          *(undefined4 *)(unaff_EBP + -4) = 0;
          *(void **)(unaff_EBP + -0x14) = pvVar3;
          iVar1 = SendChildNotifyLastMsg((CWnd *)(unaff_EBP + -0x4c),*(long **)(unaff_EBP + 0xc));
          *(int *)(unaff_EBP + -0x10) = iVar1;
          *(undefined4 *)(unaff_EBP + -0x30) = 0;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          FUN_00419c40();
          iVar1 = *(int *)(unaff_EBP + -0x10);
          goto LAB_00419c54;
        }
      }
      iVar1 = 0;
    }
    else {
      iVar1 = SendChildNotifyLastMsg(this_00,*(long **)(unaff_EBP + 0xc));
    }
  }
LAB_00419c54:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar1;
}


