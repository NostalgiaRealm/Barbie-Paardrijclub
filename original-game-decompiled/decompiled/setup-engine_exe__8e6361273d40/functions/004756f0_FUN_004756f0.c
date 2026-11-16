
/* ==== FUN_004756f0 @ 004756f0 ==== 
 * signature: undefined __register FUN_004756f0(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 004756f0-00475763
 */

void FUN_004756f0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  char *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (char *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = *(int *)(param_4 + 0xc);
  uVar3 = iVar1 - 1;
  bVar4 = uVar3 == 0;
  local_8 = param_2;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00475776 + 10));
  if (bVar4) {
    FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_c);
    uVar2 = FUN_00465adc(local_c);
    FUN_00444ec4(param_4,uVar3,uVar2);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0047576b;
  pcStack_20 = (code *)0x475763;
  FUN_00403484((int *)&local_c);
  return;
}


