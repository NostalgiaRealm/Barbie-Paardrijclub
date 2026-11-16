
/* ==== AfxResolveShortcut @ 0041c938 ==== 
 * signature: int __stdcall AfxResolveShortcut(CWnd * param_1, char * param_2, char * param_3, int param_4)
 * body: 0041c938-0041ca94
 * note: Library Function - Single Match  int __stdcall AfxResolveShortcut(class CWnd *,char const *,char *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxResolveShortcut(class CWnd *,char const *,char *,int)
   
   Library: Visual Studio 1998 Release */

int AfxResolveShortcut(CWnd *param_1,char *param_2,char *param_3,int param_4)

{
  undefined1 *puVar1;
  LPCSTR pszPath;
  DWORD_PTR DVar2;
  long lVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 uVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  puVar1 = *(undefined1 **)(unaff_EBP + 0x10);
  pszPath = *(LPCSTR *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *puVar1 = 0;
  DVar2 = SHGetFileInfoA(pszPath,0,(SHFILEINFOA *)(unaff_EBP + -0x178),0x160,0x800);
  if ((DVar2 != 0) && ((*(byte *)(unaff_EBP + -0x16e) & 1) != 0)) {
    lVar3 = AFX_COM::CreateInstance
                      ((AFX_COM *)(unaff_EBP + -0x18),(_GUID *)&DAT_00431848,(IUnknown *)0x0,
                       (_GUID *)&DAT_00431858,(void **)(unaff_EBP + -0x10));
    if (-1 < lVar3) {
      iVar4 = (**(code **)**(undefined4 **)(unaff_EBP + -0x10))();
      if (-1 < iVar4) {
        puVar5 = (ushort *)0x0;
        if (pszPath != (LPCSTR)0x0) {
          iVar4 = lstrlenA(pszPath);
          FUN_0040b4a0();
          puVar5 = AfxA2WHelper((ushort *)&stack0xfffffe7c,pszPath,iVar4 + 1);
        }
        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x14))
                          (*(undefined4 *)(unaff_EBP + -0x14),puVar5,0);
        if (-1 < iVar4) {
          if (*(int *)(unaff_EBP + 8) == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x1c);
          }
          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x4c))
                            (*(undefined4 *)(unaff_EBP + -0x10),uVar6,2);
          if (-1 < iVar4) {
            (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xc))
                      (*(undefined4 *)(unaff_EBP + -0x10),puVar1,*(undefined4 *)(unaff_EBP + 0x14),0
                       ,0);
            (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
            (**(code **)(**(int **)(unaff_EBP + -0x10) + 8))(*(undefined4 *)(unaff_EBP + -0x10));
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            FUN_0041ca9f();
            iVar4 = 1;
            goto LAB_0041c9aa;
          }
        }
        (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
      }
      (**(code **)(**(int **)(unaff_EBP + -0x10) + 8))(*(undefined4 *)(unaff_EBP + -0x10));
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0041ca9f();
  iVar4 = 0;
LAB_0041c9aa:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar4;
}


