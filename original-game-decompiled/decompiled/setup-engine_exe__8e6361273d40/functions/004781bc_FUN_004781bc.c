
/* ==== FUN_004781bc @ 004781bc ==== 
 * signature: undefined __register FUN_004781bc(undefined4 * param_1, int param_2, int * param_3)
 * body: 004781bc-0047828d;00478295-004782b4
 */

void FUN_004781bc(undefined4 *param_1,int param_2,int *param_3)

{
  LPCSTR pCVar1;
  LSTATUS LVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  DWORD ulOptions;
  undefined4 uVar5;
  REGSAM samDesired;
  HKEY *phkResult;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 local_20;
  undefined1 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined *local_10;
  HKEY local_c;
  undefined4 *local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_8 = param_1;
  FUN_00403518(param_3,param_2);
  iVar4 = 2;
  puVar3 = &DAT_0047d3f4;
  do {
    phkResult = &local_c;
    samDesired = 1;
    ulOptions = 0;
    local_20 = 0x4782cc;
    local_1c = 0xb;
    local_18 = DAT_0047f168;
    local_14 = 0xb;
    FUN_00407fa0(DelphiKnownData_004782c3 + 0x45,&local_20,1,(int *)&local_10);
    pCVar1 = FUN_004037bc(local_10);
    LVar2 = RegOpenKeyExA((HKEY)*puVar3,pCVar1,ulOptions,samDesired,phkResult);
    if (LVar2 == 0) {
      uVar5 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffbc;
      FUN_00403518((int *)&local_10,0x47831c);
      FUN_00403600((int *)&local_10,local_8);
      pCVar1 = FUN_004037bc(local_10);
      FUN_0042dcbc(local_c,pCVar1,param_3);
      *in_FS_OFFSET = uVar5;
      RegCloseKey(local_c);
      return;
    }
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004782bc;
  pcStack_34 = (code *)0x4782b4;
  FUN_00403484((int *)&local_10);
  return;
}


