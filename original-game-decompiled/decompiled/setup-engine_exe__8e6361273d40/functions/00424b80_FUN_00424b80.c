
/* ==== FUN_00424b80 @ 00424b80 ==== 
 * signature: undefined __register FUN_00424b80(int param_1, int param_2)
 * body: 00424b80-00424bf5
 */

void FUN_00424b80(int param_1,int param_2)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined *local_c;
  undefined *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar3 = 0x10;
  FUN_0042464c(param_1,(int *)&local_8);
  pCVar1 = FUN_004037bc(local_8);
  FUN_00403518((int *)&local_c,*(int *)(param_2 + 4));
  FUN_00403600((int *)&local_c,(undefined4 *)(DelphiKnownData_00424c04 + 8));
  pCVar2 = FUN_004037bc(local_c);
  FUN_00424b0c(param_1,pCVar2,pCVar1,(ushort)uVar3);
  *in_FS_OFFSET = uVar3;
  pcStack_20 = FUN_00424bfd;
  uStack_24 = 0x424bf5;
  FUN_004034a4((int *)&local_c,2);
  return;
}


