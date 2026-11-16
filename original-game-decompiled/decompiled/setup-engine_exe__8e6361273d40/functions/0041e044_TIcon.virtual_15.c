
/* ==== TIcon.virtual_15 @ 0041e044 ==== 
 * signature: undefined __register TIcon.virtual_15(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 0041e044-0041e0d3
 * note: Independently verified entry; input bytes unchanged. Evidence: TIcon.virtual_15
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIcon.virtual_15 */

void TIcon_virtual_15(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined1 local_e [2];
  ushort local_c;
  int *local_8;
  
  puStack_20 = (undefined1 *)0x41e05d;
  local_8 = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  pcStack_24 = thunk_FUN_00402ef4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  iVar1 = FUN_0040d110(param_2);
  iVar2 = FUN_0040d0f4(param_2);
  FUN_0040d524(local_8,iVar1 - iVar2);
  iVar1 = FUN_0040d110(local_8);
  FUN_0040d144(param_2,local_8[1],iVar1);
  FUN_0040d144(local_8,local_e,6);
  if (1 < local_c) {
    FUN_0041b820(CONCAT22(extraout_var,local_c - 2),extraout_EDX);
  }
  FUN_0041e0fc(param_1,0,local_8);
  *in_FS_OFFSET = uStack_28;
  FUN_0041e0eb();
  return;
}


