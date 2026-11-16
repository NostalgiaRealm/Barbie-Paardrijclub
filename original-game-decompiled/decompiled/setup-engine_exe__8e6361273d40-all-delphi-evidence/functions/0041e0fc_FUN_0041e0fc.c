
/* ==== FUN_0041e0fc @ 0041e0fc ==== 
 * signature: undefined __register FUN_0041e0fc(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041e0fc-0041e13b
 */

void FUN_0041e0fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x41e115;
  iVar1 = FUN_00402bb4(0x419e8c,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  pcStack_1c = thunk_FUN_00402ef4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  *(undefined4 *)(iVar1 + 8) = param_3;
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &stack0xfffffffc;
  FUN_0041e153();
  return;
}


