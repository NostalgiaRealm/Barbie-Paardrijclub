
/* ==== FUN_00454cec @ 00454cec ==== 
 * signature: undefined __register FUN_00454cec(undefined4 param_1)
 * body: 00454cec-00454d83
 */

void FUN_00454cec(undefined4 param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_18 = 0;
  local_1c = 0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  DVar1 = GetLastError();
  ppuVar3 = &local_8;
  local_14 = param_1;
  FUN_004070ec(DVar1,&local_18);
  local_10 = local_18;
  FUN_00408b98(DVar1,&local_1c);
  local_c = local_1c;
  FUN_00454a28(0x2f,(int)&local_14,2,(int *)ppuVar3);
  iVar2 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_8);
  FUN_004031a0(iVar2);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00454d8b;
  pcStack_30 = (code *)0x454d7b;
  FUN_004034a4(&local_1c,2);
  pcStack_30 = (code *)0x454d83;
  FUN_00403484((int *)&local_8);
  return;
}


