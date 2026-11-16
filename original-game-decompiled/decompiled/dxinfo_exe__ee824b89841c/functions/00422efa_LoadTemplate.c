
/* ==== CDocTemplate::LoadTemplate @ 00422efa ==== 
 * signature: void __thiscall LoadTemplate(CDocTemplate * this)
 * body: 00422efa-00422fab
 * note: Library Function - Single Match  public: virtual void __thiscall CDocTemplate::LoadTemplate(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CDocTemplate::LoadTemplate(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDocTemplate::LoadTemplate(CDocTemplate *this)

{
  CDocTemplate *pCVar1;
  HINSTANCE pHVar2;
  AFX_MODULE_STATE *pAVar3;
  HMENU pHVar4;
  HACCEL pHVar5;
  
  if (*(int *)(*(int *)(this + 0x60) + -8) == 0) {
    CString::LoadStringA((CString *)(this + 0x60),*(uint *)(this + 0x3c));
  }
  pCVar1 = this + 0x44;
  if ((*(int *)pCVar1 != 0) && (*(int *)(this + 0x2c) == 0)) {
    pAVar3 = AfxGetModuleState();
    pHVar2 = *(HINSTANCE *)(pAVar3 + 0xc);
    pHVar4 = LoadMenuA(pHVar2,(LPCSTR)(uint)*(ushort *)pCVar1);
    *(HMENU *)(this + 0x2c) = pHVar4;
    pHVar5 = LoadAcceleratorsA(pHVar2,(LPCSTR)(uint)*(ushort *)pCVar1);
    *(HACCEL *)(this + 0x30) = pHVar5;
  }
  pCVar1 = this + 0x40;
  if ((*(int *)pCVar1 != 0) && (*(int *)(this + 0x34) == 0)) {
    pAVar3 = AfxGetModuleState();
    pHVar2 = *(HINSTANCE *)(pAVar3 + 0xc);
    pHVar4 = LoadMenuA(pHVar2,(LPCSTR)(uint)*(ushort *)pCVar1);
    *(HMENU *)(this + 0x34) = pHVar4;
    pHVar5 = LoadAcceleratorsA(pHVar2,(LPCSTR)(uint)*(ushort *)pCVar1);
    *(HACCEL *)(this + 0x38) = pHVar5;
  }
  pCVar1 = this + 0x48;
  if ((*(int *)pCVar1 != 0) && (*(int *)(this + 0x24) == 0)) {
    pAVar3 = AfxGetModuleState();
    pHVar2 = *(HINSTANCE *)(pAVar3 + 0xc);
    pHVar4 = LoadMenuA(pHVar2,(LPCSTR)(uint)*(ushort *)pCVar1);
    *(HMENU *)(this + 0x24) = pHVar4;
    pHVar5 = LoadAcceleratorsA(pHVar2,(LPCSTR)(uint)*(ushort *)pCVar1);
    *(HACCEL *)(this + 0x28) = pHVar5;
  }
  return;
}


