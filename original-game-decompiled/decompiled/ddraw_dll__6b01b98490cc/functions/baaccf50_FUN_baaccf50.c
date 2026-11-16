
/* ==== FUN_baaccf50 @ baaccf50 ==== 
 * signature: undefined8 __fastcall FUN_baaccf50(undefined4 param_1, undefined4 param_2)
 * body: baaccf50-baaccfad
 */

undefined8 __fastcall FUN_baaccf50(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined8 uVar1;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_baad8988;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  if ((DAT_baadab3c & 0x20) == 0) {
    local_20 = DAT_baad9de4;
    if (DAT_baad9de0 == 0) {
      local_8 = 0;
      uVar1 = FUN_baaccf20(param_1,param_2);
      param_2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      local_20 = (uint)((int)uVar1 != 0);
      DAT_baad9de0 = 1;
      DAT_baad9de4 = local_20;
    }
  }
  else {
    local_20 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return CONCAT44(param_2,local_20);
}


