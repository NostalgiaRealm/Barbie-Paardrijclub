
/* ==== AfxCallWndProc @ 0041776e ==== 
 * signature: long __stdcall AfxCallWndProc(CWnd * param_1, HWND__ * param_2, uint param_3, uint param_4, long param_5)
 * body: 0041776e-0041783c
 * note: Library Function - Single Match  long __stdcall AfxCallWndProc(class CWnd *,struct HWND__ *,unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    long __stdcall AfxCallWndProc(class CWnd *,struct HWND__ *,unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long AfxCallWndProc(CWnd *param_1,HWND__ *param_2,uint param_3,uint param_4,long param_5)

{
  undefined4 uVar1;
  CWnd *pCVar2;
  long lVar3;
  CNoTrackObject *pCVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EBP;
  CNoTrackObject *pCVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb4;
  pCVar4 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_0043ff10,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  *(CNoTrackObject **)(unaff_EBP + -0x14) = pCVar4 + 0x34;
  pCVar7 = pCVar4 + 0x34;
  puVar8 = (undefined4 *)(unaff_EBP + -0x4c);
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *(undefined4 *)pCVar7;
    pCVar7 = pCVar7 + 4;
    puVar8 = puVar8 + 1;
  }
  iVar6 = *(int *)(unaff_EBP + 0x10);
  uVar5 = *(undefined4 *)(unaff_EBP + 0x18);
  **(undefined4 **)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  *(int *)(pCVar4 + 0x38) = iVar6;
  *(undefined4 *)(pCVar4 + 0x3c) = uVar1;
  *(undefined4 *)(pCVar4 + 0x40) = uVar5;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pCVar2 = *(CWnd **)(unaff_EBP + 8);
  if ((iVar6 == 2) && (*(int **)(pCVar2 + 0x34) != (int *)0x0)) {
    (**(code **)(**(int **)(pCVar2 + 0x34) + 100))(0);
  }
  if (iVar6 == 0x110) {
    _AfxPreInitDialog(pCVar2,(tagRECT *)(unaff_EBP + -0x30),(ulong *)(unaff_EBP + -0x20));
  }
  uVar5 = (**(code **)(*(int *)pCVar2 + 0xa0))(iVar6,uVar1,*(undefined4 *)(unaff_EBP + 0x18));
  *(undefined4 *)(unaff_EBP + -0x18) = uVar5;
  if (iVar6 == 0x110) {
    _AfxPostInitDialog(pCVar2,(tagRECT *)(unaff_EBP + -0x30),*(ulong *)(unaff_EBP + -0x20));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  puVar8 = (undefined4 *)(unaff_EBP + -0x4c);
  puVar9 = *(undefined4 **)(unaff_EBP + -0x14);
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  lVar3 = *(long *)(unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return lVar3;
}


