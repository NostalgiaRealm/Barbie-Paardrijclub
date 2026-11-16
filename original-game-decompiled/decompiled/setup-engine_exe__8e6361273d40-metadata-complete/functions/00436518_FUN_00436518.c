
/* ==== FUN_00436518 @ 00436518 ==== 
 * signature: undefined4 __register FUN_00436518(int param_1, int * param_2, int param_3)
 * body: 00436518-00436571
 */

undefined4 FUN_00436518(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  if (param_2 == (int *)0x0) {
    uVar1 = FUN_0043657e();
    return uVar1;
  }
  puStack_14 = (undefined1 *)0x436534;
  iVar2 = FUN_00443984(param_1,0x4434e0);
  if (iVar2 == 0) {
    uVar1 = FUN_0043657e();
    return uVar1;
  }
  puStack_14 = (undefined1 *)0x436544;
  iVar2 = FUN_004446c8(iVar2,*(uint **)(param_3 + 8));
  if (iVar2 == 0) {
    uVar1 = FUN_0043657e();
    return uVar1;
  }
  pcStack_18 = thunk_FUN_00402ef4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_00402c24(param_2,*(int *)(iVar2 + 0x10));
  *in_FS_OFFSET = uStack_1c;
  uVar1 = FUN_0043657e();
  return uVar1;
}


