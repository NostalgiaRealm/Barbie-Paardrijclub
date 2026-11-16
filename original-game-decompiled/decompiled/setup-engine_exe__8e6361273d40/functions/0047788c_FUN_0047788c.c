
/* ==== FUN_0047788c @ 0047788c ==== 
 * signature: undefined __register FUN_0047788c(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0047788c-004778f3
 */

void FUN_0047788c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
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
  uVar1 = *(int *)(param_4 + 0xc) - 1;
  bVar2 = uVar1 == 0;
  local_8 = param_2;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00477906 + 10));
  if (bVar2) {
    FUN_00444dd4(param_4,uVar1,(int *)&local_c);
    FUN_0047169c(local_c);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004778fb;
  pcStack_20 = (code *)0x4778f3;
  FUN_00403484((int *)&local_c);
  return;
}


