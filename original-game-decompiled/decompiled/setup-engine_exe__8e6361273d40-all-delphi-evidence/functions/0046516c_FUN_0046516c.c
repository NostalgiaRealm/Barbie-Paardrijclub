
/* ==== FUN_0046516c @ 0046516c ==== 
 * signature: undefined __register FUN_0046516c(uint param_1)
 * body: 0046516c-00465212
 */

void FUN_0046516c(uint param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  DWORD local_14;
  undefined1 local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_3c = &stack0xfffffffc;
  local_28 = 0;
  local_2c = 0;
  pcStack_40 = thunk_FUN_004030e8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  local_14 = GetLastError();
  puVar3 = (undefined *)0x0;
  uVar2 = 2;
  uVar1 = 5;
  local_24 = DAT_0047ef90;
  local_20 = 0xb;
  local_1c = (&DAT_0047eb6c)[param_1 & 0xff];
  local_18 = 0xb;
  local_10 = 0;
  FUN_00408b98(local_14,&local_2c);
  FUN_0042e5d8(local_2c,&local_28);
  local_c = local_28;
  local_8 = 0xb;
  FUN_0042cd48(DelphiKnownData_00465224 + 8,&local_24,3,(ushort)uVar1,uVar2,puVar3);
  *in_FS_OFFSET = uVar1;
  FUN_004034a4(&local_2c,2);
  return;
}


