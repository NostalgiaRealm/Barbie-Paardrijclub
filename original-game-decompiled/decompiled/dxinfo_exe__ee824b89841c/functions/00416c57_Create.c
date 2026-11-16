
/* ==== CDialog::Create @ 00416c57 ==== 
 * signature: int __thiscall Create(CDialog * this, char * param_1, CWnd * param_2)
 * body: 00416c57-00416ca5
 * note: Library Function - Single Match  public: int __thiscall CDialog::Create(char const *,class CWnd *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CDialog::Create(char const *,class CWnd *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDialog::Create(CDialog *this,char *param_1,CWnd *param_2)

{
  HMODULE hModule;
  AFX_MODULE_STATE *pAVar1;
  HRSRC hResInfo;
  HGLOBAL pvVar2;
  int iVar3;
  
  *(char **)(this + 0x40) = param_1;
  if (((short)((uint)param_1 >> 0x10) == 0) && (*(int *)(this + 0x3c) == 0)) {
    *(uint *)(this + 0x3c) = (uint)param_1 & 0xffff;
  }
  pAVar1 = AfxGetModuleState();
  hModule = *(HMODULE *)(pAVar1 + 0xc);
  hResInfo = FindResourceA(hModule,param_1,(LPCSTR)0x5);
  pvVar2 = LoadResource(hModule,hResInfo);
  iVar3 = CreateIndirect(this,pvVar2,param_2,hModule);
  return iVar3;
}


