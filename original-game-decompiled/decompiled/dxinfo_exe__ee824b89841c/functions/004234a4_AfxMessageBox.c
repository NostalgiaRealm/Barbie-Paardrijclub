
/* ==== AfxMessageBox @ 004234a4 ==== 
 * signature: int __stdcall AfxMessageBox(uint param_1, uint param_2, uint param_3)
 * body: 004234a4-00423510
 * note: Library Function - Single Match  int __stdcall AfxMessageBox(unsigned int,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxMessageBox(unsigned int,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int AfxMessageBox(uint param_1,uint param_2,uint param_3)

{
  AFX_MODULE_STATE *pAVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CString::LoadStringA((CString *)(unaff_EBP + -0x10),*(uint *)(unaff_EBP + 8));
  iVar3 = *(int *)(unaff_EBP + 0x10);
  if (iVar3 == -1) {
    iVar3 = *(int *)(unaff_EBP + 8);
  }
  pAVar1 = AfxGetModuleState();
  uVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 0x94))
                    (*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 0xc),iVar3);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  FUN_0042351b();
  iVar3 = *(int *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar3;
}


