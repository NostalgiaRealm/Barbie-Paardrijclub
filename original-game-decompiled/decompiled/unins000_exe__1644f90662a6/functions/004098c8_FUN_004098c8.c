
/* ==== FUN_004098c8 @ 004098c8 ==== 
 * signature: undefined __register FUN_004098c8(undefined * param_1)
 * body: 004098c8-004099f8
 */

void FUN_004098c8(undefined *param_1)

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
  LPCSTR local_1c;
  TLIBATTR *local_18;
  ITypeLib *local_14;
  BSTR local_10;
  undefined1 local_9;
  undefined *local_8;
  
  puStack_2c = &stack0xfffffffc;
  puStack_38 = &stack0xfffffffc;
  local_1c = (LPCSTR)0x0;
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_9 = 0;
  local_10 = (BSTR)0x0;
  local_14 = (ITypeLib *)0x0;
  local_18 = (TLIBATTR *)0x0;
  pcStack_3c = thunk_FUN_00402ddc;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_8 = param_1;
  hModule = ImportThunk_00404b2c((LPCSTR)(DelphiData_00409a2b + 1));
  if (hModule == (HMODULE)0x0) {
    FUN_00402f34();
    FUN_00409a04();
    return;
  }
  pFVar2 = ImportThunk_00404b3c(hModule,(LPCSTR)(DelphiData_00409a2b + 0x11));
  if (pFVar2 == (FARPROC)0x0) {
    FUN_00402f34();
    FUN_00409a04();
    return;
  }
  FUN_004055a8(local_8,(int *)&local_1c);
  local_10 = FUN_00403924(local_1c);
  HVar3 = ImportThunk_00407204(local_10,&local_14);
  bVar1 = FUN_0040720c(HVar3);
  if (bVar1) {
    FUN_00402f34();
    FUN_00409a04();
    return;
  }
  HVar3 = (*local_14->lpVtbl->GetLibAttr)((ITypeLib *)local_14->lpVtbl,ppTLibAttr);
  bVar1 = FUN_0040720c(HVar3);
  pTLibAttr = local_18;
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
  if (local_14 != (ITypeLib *)0x0) {
    if (local_18 != (TLIBATTR *)0x0) {
      (*local_14->lpVtbl->ReleaseTLibAttr)((ITypeLib *)local_14->lpVtbl,pTLibAttr);
    }
    (*local_14->lpVtbl->Release)((ITypeLib *)local_14->lpVtbl);
  }
  if (local_10 != (BSTR)0x0) {
    ImportThunk_004071fc(local_10);
  }
  return;
}


