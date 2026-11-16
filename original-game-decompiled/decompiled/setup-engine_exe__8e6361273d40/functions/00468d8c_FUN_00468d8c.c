
/* ==== FUN_00468d8c @ 00468d8c ==== 
 * signature: undefined __register FUN_00468d8c(uint param_1, ushort param_2, int * param_3)
 * body: 00468d8c-00468eac
 */

void FUN_00468d8c(uint param_1,ushort param_2,int *param_3)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 *puStack_50;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  uint local_2c;
  undefined1 local_28;
  undefined4 *local_24;
  uint local_20;
  undefined1 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  uint local_10;
  undefined1 local_c;
  undefined4 local_8;
  
  puStack_3c = &stack0xfffffffc;
  local_24 = (undefined4 *)0x0;
  pcStack_40 = thunk_FUN_004030e8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  uVar1 = param_1 >> 0x10 & 0xff;
  local_18 = 2;
  local_8 = param_1;
  if (uVar1 % 10 == 0) {
    local_18 = 1;
    local_8._3_1_ = (undefined1)(param_1 >> 0x18);
    local_8._0_2_ = (short)param_1;
    local_8._0_3_ = CONCAT12((char)((ulonglong)uVar1 / 10),(short)local_8);
  }
  local_20 = local_8 >> 0x18;
  local_1c = 0;
  local_14 = 0;
  local_10 = local_8 >> 0x10 & 0xff;
  local_c = 0;
  FUN_00407fb4(param_3,DelphiKnownData_00468ebb + 9,&local_20,2);
  if ((short)local_8 != 0) {
    local_2c = local_8 & 0xffff;
    local_28 = 0;
    FUN_00407fa0(DelphiKnownData_00468ebb + 0x19,&local_2c,0,(int *)&local_24);
    FUN_00403600(param_3,local_24);
  }
  if (param_2 != 0) {
    FUN_004070ec((uint)(param_2 >> 8),(int *)&local_24);
    puStack_50 = local_24;
    FUN_004036b8(param_3,3);
    if ((param_2 & 0xff) != 0) {
      local_2c = (uint)(param_2 & 0xff);
      local_28 = 0;
      FUN_00407fa0(DelphiKnownData_00468ebb + 0x19,&local_2c,0,(int *)&local_24);
      FUN_00403600(param_3,local_24);
    }
  }
  *in_FS_OFFSET = puStack_50;
  FUN_00403484((int *)&local_24);
  return;
}


