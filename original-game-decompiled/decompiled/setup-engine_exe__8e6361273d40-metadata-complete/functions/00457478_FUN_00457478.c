
/* ==== FUN_00457478 @ 00457478 ==== 
 * signature: undefined __register FUN_00457478(undefined * param_1)
 * body: 00457478-004575ad
 */

void FUN_00457478(undefined *param_1)

{
  bool bVar1;
  HRESULT HVar2;
  BSTR *extraout_ECX;
  BSTR *extraout_ECX_00;
  BSTR *pBstrName;
  INT extraout_EDX;
  INT extraout_EDX_00;
  INT index;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  LPCSTR local_18;
  LPCSTR local_14;
  LPCWSTR local_10;
  ITypeLib *local_c;
  BSTR local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = (LPCSTR)0x0;
  local_14 = (LPCSTR)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x4574a3;
  FUN_00407538(param_1,(int *)&local_18);
  puStack_34 = (undefined1 *)0x4574ab;
  local_8 = FUN_00403d60(local_18);
  local_c = (ITypeLib *)0x0;
  local_10 = (LPCWSTR)0x0;
  pcStack_38 = thunk_FUN_004030e8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_34 = &stack0xfffffffc;
  HVar2 = LoadTypeLib(local_8,&local_c);
  bVar1 = FUN_0042ce1c(HVar2);
  pBstrName = extraout_ECX;
  index = extraout_EDX;
  if (bVar1) {
    FUN_00457240(0x4575e8,HVar2);
    pBstrName = extraout_ECX_00;
    index = extraout_EDX_00;
  }
  uVar3 = 0;
  HVar2 = (*local_c->lpVtbl->GetDocumentation)
                    ((ITypeLib *)local_c->lpVtbl,index,pBstrName,(BSTR *)local_c,(DWORD *)0xffffffff
                     ,(BSTR *)0x0);
  bVar1 = FUN_0042ce1c(HVar2);
  if (bVar1) {
    FUN_00457240(0x4575fc,HVar2);
  }
  if (local_10 != (LPCWSTR)0x0) {
    FUN_00403d3c(local_10,(int *)&local_18);
    FUN_0042545c(local_18,(int *)&local_14);
    SysFreeString(local_10);
    local_10 = (LPCWSTR)0x0;
    local_10 = FUN_00403d60(local_14);
  }
  HVar2 = RegisterTypeLib(local_c,local_8,local_10);
  bVar1 = FUN_0042ce1c(HVar2);
  if (bVar1) {
    FUN_00457240(0x457620,HVar2);
  }
  *in_FS_OFFSET = uVar3;
  if (local_10 != (BSTR)0x0) {
    SysFreeString(local_10);
  }
  if (local_c != (ITypeLib *)0x0) {
    (*local_c->lpVtbl->Release)((ITypeLib *)local_c->lpVtbl);
  }
  SysFreeString(local_8);
  return;
}


