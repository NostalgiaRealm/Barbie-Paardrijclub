
/* ==== CWnd::ExecuteDlgInit @ 0041a431 ==== 
 * signature: int __thiscall ExecuteDlgInit(CWnd * this, char * param_1)
 * body: 0041a431-0041a481
 * note: Library Function - Single Match  public: int __thiscall CWnd::ExecuteDlgInit(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::ExecuteDlgInit(char const *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::ExecuteDlgInit(CWnd *this,char *param_1)

{
  HMODULE hModule;
  AFX_MODULE_STATE *pAVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  int iVar2;
  LPVOID pvVar3;
  
  pvVar3 = (void *)0x0;
  if (param_1 != (char *)0x0) {
    pAVar1 = AfxGetModuleState();
    hModule = *(HMODULE *)(pAVar1 + 0xc);
    hResInfo = FindResourceA(hModule,param_1,(LPCSTR)0xf0);
    if (hResInfo != (HRSRC)0x0) {
      hResData = LoadResource(hModule,hResInfo);
      if (hResData == (HGLOBAL)0x0) {
        return 0;
      }
      pvVar3 = LockResource(hResData);
    }
  }
  iVar2 = ExecuteDlgInit(this,pvVar3);
  return iVar2;
}


