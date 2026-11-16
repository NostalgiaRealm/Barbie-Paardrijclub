
/* ==== FUN_004098c6 @ 004098c6 ==== 
 * signature: undefined __register FUN_004098c6(undefined * param_1)
 * body: 004098c6-004098c7
 */

void FUN_004098c6(undefined *param_1)

{
  TLIBATTR *pTLibAttr;
  bool bVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  HRESULT HVar3;
  int iVar4;
  TLIBATTR **ppTLibAttr;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  LPCSTR pCStack_1c;
  TLIBATTR *pTStack_18;
  ITypeLib *pIStack_14;
  BSTR pOStack_10;
  undefined1 uStack_9;
  undefined *puStack_8;
  
  puStack_2c = &stack0xfffffffc;
  puStack_38 = &stack0xfffffffc;
  pCStack_1c = (LPCSTR)0x0;
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  uStack_9 = 0;
  pOStack_10 = (BSTR)0x0;
  pIStack_14 = (ITypeLib *)0x0;
  pTStack_18 = (TLIBATTR *)0x0;
  pcStack_3c = thunk_FUN_00402ddc;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_8 = param_1;
  hModule = GetModuleHandleA("OLEAUT32.DLL");
  if (hModule == (HMODULE)0x0) {
    FUN_00402f34();
    FUN_00409a04();
    return;
  }
  pFVar2 = GetProcAddress(hModule,"UnRegisterTypeLib");
  if (pFVar2 == (FARPROC)0x0) {
    FUN_00402f34();
    FUN_00409a04();
    return;
  }
  FUN_004055a8(puStack_8,(int *)&pCStack_1c);
  pOStack_10 = FUN_00403924(pCStack_1c);
  HVar3 = LoadTypeLib(pOStack_10,&pIStack_14);
  bVar1 = FUN_0040720c(HVar3);
  if (bVar1) {
    FUN_00402f34();
    FUN_00409a04();
    return;
  }
  HVar3 = (*pIStack_14->lpVtbl->GetLibAttr)((ITypeLib *)pIStack_14->lpVtbl,ppTLibAttr);
  bVar1 = FUN_0040720c(HVar3);
  pTLibAttr = pTStack_18;
  if (bVar1) {
    FUN_00402f34();
    FUN_00409a04();
    return;
  }
  iVar4 = (*pFVar2)();
  bVar1 = FUN_0040720c(iVar4);
  if (bVar1) {
    FUN_00402f34();
    FUN_00409a04();
    return;
  }
  *in_FS_OFFSET = pTLibAttr;
  if (pIStack_14 != (ITypeLib *)0x0) {
    if (pTStack_18 != (TLIBATTR *)0x0) {
      (*pIStack_14->lpVtbl->ReleaseTLibAttr)((ITypeLib *)pIStack_14->lpVtbl,pTLibAttr);
    }
    (*pIStack_14->lpVtbl->Release)((ITypeLib *)pIStack_14->lpVtbl);
  }
  if (pOStack_10 != (BSTR)0x0) {
    SysFreeString(pOStack_10);
  }
  return;
}


