
/* ==== FUN_00468958 @ 00468958 ==== 
 * signature: undefined __register FUN_00468958(undefined4 param_1)
 * body: 00468958-004689a5
 */

void FUN_00468958(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00454a58(0x31,param_1,(int *)&local_8);
  iVar1 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_8);
  FUN_004031a0(iVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004689ad;
  pcStack_1c = (code *)0x4689a5;
  FUN_00403484((int *)&local_8);
  return;
}


