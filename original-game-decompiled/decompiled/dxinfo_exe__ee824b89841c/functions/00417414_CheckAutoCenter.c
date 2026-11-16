
/* ==== CDialog::CheckAutoCenter @ 00417414 ==== 
 * signature: int __thiscall CheckAutoCenter(CDialog * this)
 * body: 00417414-00417491
 * note: Library Function - Single Match  public: virtual int __thiscall CDialog::CheckAutoCenter(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CDialog::CheckAutoCenter(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDialog::CheckAutoCenter(CDialog *this)

{
  HMODULE hModule;
  AFX_MODULE_STATE *pAVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  
  puVar2 = *(uint **)(this + 0x48);
  hResData = *(HGLOBAL *)(this + 0x44);
  if (*(int *)(this + 0x40) != 0) {
    pAVar1 = AfxGetModuleState();
    hModule = *(HMODULE *)(pAVar1 + 0xc);
    hResInfo = FindResourceA(hModule,*(LPCSTR *)(this + 0x40),(LPCSTR)0x5);
    hResData = LoadResource(hModule,hResInfo);
  }
  if (hResData != (HGLOBAL)0x0) {
    puVar2 = LockResource(hResData);
  }
  iVar3 = 1;
  if (puVar2 != (uint *)0x0) {
    uVar4 = *puVar2;
    if (*(short *)((int)puVar2 + 2) == -1) {
      sVar5 = *(short *)((int)puVar2 + 0x12);
      uVar4 = puVar2[3];
      sVar6 = (short)puVar2[5];
    }
    else {
      sVar5 = *(short *)((int)puVar2 + 10);
      sVar6 = (short)puVar2[3];
    }
    if ((((uVar4 & 0x1801) != 0) || (sVar5 != 0)) || (iVar3 = 1, sVar6 != 0)) {
      iVar3 = 0;
    }
  }
  return iVar3;
}


