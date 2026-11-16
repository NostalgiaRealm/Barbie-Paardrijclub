
/* ==== FUN_00450358 @ 00450358 ==== 
 * signature: undefined4 __register FUN_00450358(undefined4 param_1, int param_2, int param_3)
 * body: 00450358-00450380
 */

undefined4 FUN_00450358(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402ef4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00402650(param_2 * param_3);
  *in_FS_OFFSET = uStack_1c;
  uVar1 = FUN_0045038d();
  return uVar1;
}


