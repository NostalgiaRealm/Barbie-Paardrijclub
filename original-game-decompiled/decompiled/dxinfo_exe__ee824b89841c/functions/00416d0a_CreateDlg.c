
/* ==== CWnd::CreateDlg @ 00416d0a ==== 
 * signature: int __thiscall CreateDlg(CWnd * this, char * param_1, CWnd * param_2)
 * body: 00416d0a-00416d4d
 * note: Library Function - Single Match  protected: int __thiscall CWnd::CreateDlg(char const *,class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CWnd::CreateDlg(char const *,class CWnd *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::CreateDlg(CWnd *this,char *param_1,CWnd *param_2)

{
  HMODULE hModule;
  AFX_MODULE_STATE *pAVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  int iVar2;
  DLGTEMPLATE *pDVar3;
  
  pDVar3 = (DLGTEMPLATE *)0x0;
  pAVar1 = AfxGetModuleState();
  hModule = *(HMODULE *)(pAVar1 + 0xc);
  hResInfo = FindResourceA(hModule,param_1,(LPCSTR)0x5);
  hResData = LoadResource(hModule,hResInfo);
  if (hResData != (HGLOBAL)0x0) {
    pDVar3 = LockResource(hResData);
  }
  iVar2 = CreateDlgIndirect(this,pDVar3,param_2,hModule);
  return iVar2;
}


