
/* ==== FUN_0046afa4 @ 0046afa4 ==== 
 * signature: undefined __register FUN_0046afa4(void)
 * body: 0046afa4-0046b119
 */

void FUN_0046afa4(void)

{
  undefined1 *puVar1;
  int iVar2;
  LPCSTR lpPathName;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd0;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  puVar1 = &stack0xfffffffc;
  if (DAT_0047f178 != (int *)0x0) {
    in_stack_ffffffd0 = 0;
    local_c = 0;
    local_8 = 0xb;
    FUN_004798b4((int)DAT_0047f178,DelphiKnownData_0046b128 + 8,(int)&local_c,'\0',0);
    TObject_Free(DAT_0047f178);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  iVar2 = (**(code **)(*DAT_0047f160 + 0x10))();
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      (**(code **)(*DAT_0047f160 + 0xc))(DAT_0047f160,iVar3,&local_10);
      FUN_00407430(local_10);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(*DAT_0047f160 + 0x38))();
  iVar2 = (**(code **)(*DAT_0047f164 + 0x10))();
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    do {
      (**(code **)(*DAT_0047f164 + 0xc))(DAT_0047f164,iVar2,&local_10);
      lpPathName = FUN_004037bc(local_10);
      RemoveDirectoryA(lpPathName);
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  (**(code **)(*DAT_0047f164 + 0x38))();
  FUN_00459c24();
  if (DAT_0047f1f8 != (HMODULE)0x0) {
    FreeLibrary(DAT_0047f1f8);
  }
  if (DAT_0047f1ec != (HMODULE)0x0) {
    DAT_0047f1f4 = 0;
    FreeLibrary(DAT_0047f1ec);
  }
  if (DAT_0047f1f0 != (HMODULE)0x0) {
    FreeLibrary(DAT_0047f1f0);
  }
  if (DAT_0047ef64 != (LPCSTR)0x0) {
    FUN_00455374(DAT_0047ef64,'\x01','\x01',0,(undefined *)0x0,'\x01');
  }
  FUN_00460028();
  if (DAT_0047f14a != '\0') {
    if (DAT_0047eeec == '\0') {
      FUN_00456148();
    }
    else {
      SendMessageA(DAT_0047eef0,0x496,10000,0);
    }
  }
  *in_FS_OFFSET = in_stack_ffffffd0;
  pcStack_28 = FUN_0046b121;
  FUN_00403484((int *)&local_10);
  return;
}


