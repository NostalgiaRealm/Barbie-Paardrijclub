
/* ==== FUN_0041e041 @ 0041e041 ==== 
 * signature: undefined __register FUN_0041e041(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 0041e041-0041e043
 */

void FUN_0041e041(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined1 auStack_e [2];
  ushort uStack_c;
  int *piStack_8;
  
  puStack_20 = (undefined1 *)0x41e05d;
  piStack_8 = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  pcStack_24 = thunk_FUN_00402ef4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  iVar1 = FUN_0040d110(param_2);
  iVar2 = FUN_0040d0f4(param_2);
  FUN_0040d524(piStack_8,iVar1 - iVar2);
  iVar1 = FUN_0040d110(piStack_8);
  FUN_0040d144(param_2,piStack_8[1],iVar1);
  FUN_0040d144(piStack_8,auStack_e,6);
  if (1 < uStack_c) {
    FUN_0041b820(CONCAT22(extraout_var,uStack_c - 2),extraout_EDX);
  }
  FUN_0041e0fc(param_1,0,piStack_8);
  *in_FS_OFFSET = uStack_28;
  FUN_0041e0eb();
  return;
}


