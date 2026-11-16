
/* ==== FUN_00473f5c @ 00473f5c ==== 
 * signature: undefined __register FUN_00473f5c(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00473f5c-00473ff2
 */

void FUN_00473f5c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = *(int *)(param_4 + 0xc);
  bVar6 = iVar1 - 1U == 0;
  local_8 = param_2;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00474005 + 0xb));
  if (bVar6) {
    uVar3 = FUN_00444d78(param_4,iVar1 - 4);
    FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_c);
    puVar2 = local_c;
    uVar4 = FUN_00444d78(param_4,iVar1 - 3);
    iVar5 = FUN_0042cd18(puVar2,DAT_0047ed90,uVar4,uVar3);
    FUN_00445008(param_4,iVar1 - 1U,iVar5);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00473ffa;
  pcStack_20 = (code *)0x473ff2;
  FUN_00403484((int *)&local_c);
  return;
}


