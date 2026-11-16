
/* ==== FUN_0045ba90 @ 0045ba90 ==== 
 * signature: undefined4 __register FUN_0045ba90(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0045ba90-0045bac4
 */

undefined4 FUN_0045ba90(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402ef4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piVar1 = *(int **)(*(int *)(param_4 + -4) + 0x1c8);
  (**(code **)(*piVar1 + 0x84))(piVar1,param_1);
  *in_FS_OFFSET = uStack_1c;
  uVar2 = FUN_0045bad1();
  return uVar2;
}


