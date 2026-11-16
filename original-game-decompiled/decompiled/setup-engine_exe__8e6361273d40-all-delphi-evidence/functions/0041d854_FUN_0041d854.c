
/* ==== FUN_0041d854 @ 0041d854 ==== 
 * signature: undefined __register FUN_0041d854(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6, undefined4 param_7, undefined1 param_8, undefined4 param_9, undefined4 param_10)
 * body: 0041d854-0041d8d2
 */

void FUN_0041d854(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined1 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x41d86d;
  iVar1 = FUN_00402bb4(0x419d98,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  pcStack_1c = thunk_FUN_00402ef4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  *(undefined4 *)(iVar1 + 0x10) = param_3;
  *(undefined4 *)(iVar1 + 0x14) = param_10;
  *(undefined4 *)(iVar1 + 0x18) = param_9;
  *(undefined1 *)(iVar1 + 0x24) = param_8;
  *(undefined4 *)(iVar1 + 8) = param_7;
  *(undefined1 *)(iVar1 + 0x25) = param_6;
  *(undefined4 *)(iVar1 + 0x1c) = param_5;
  *(undefined4 *)(iVar1 + 0x20) = param_4;
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &stack0xfffffffc;
  FUN_0041d8ea();
  return;
}


