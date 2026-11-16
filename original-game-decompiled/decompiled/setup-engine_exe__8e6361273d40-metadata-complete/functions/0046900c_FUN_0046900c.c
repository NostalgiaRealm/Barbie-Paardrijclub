
/* ==== FUN_0046900c @ 0046900c ==== 
 * signature: undefined __register FUN_0046900c(int * param_1)
 * body: 0046900c-004690d7
 */

void FUN_0046900c(int *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  LPCSTR *ppCVar4;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  LPCSTR local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_8 = (LPCSTR)0x0;
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  FUN_0042da0c((int *)&local_8);
  FUN_00454e08(local_8,0x4690f0,param_1);
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpPathName = FUN_004037bc((undefined *)*param_1);
  BVar1 = CreateDirectoryA(lpPathName,lpSecurityAttributes);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    ppCVar4 = &local_8;
    FUN_00454a58(0x2a,*param_1,&local_18);
    local_14 = local_18;
    FUN_004070ec(DVar2,&local_1c);
    local_10 = local_1c;
    FUN_00408b98(DVar2,&local_20);
    local_c = local_20;
    FUN_00454a28(0x58,(int)&local_14,2,(int *)ppCVar4);
    iVar3 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),(undefined4 *)local_8)
    ;
    FUN_004031a0(iVar3);
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004690df;
  pcStack_34 = (code *)0x4690cf;
  FUN_004034a4(&local_20,3);
  pcStack_34 = (code *)0x4690d7;
  FUN_00403484((int *)&local_8);
  return;
}


