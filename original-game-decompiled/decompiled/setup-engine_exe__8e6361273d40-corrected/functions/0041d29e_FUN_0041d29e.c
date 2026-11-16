
/* ==== FUN_0041d29e @ 0041d29e ==== 
 * signature: undefined __register FUN_0041d29e(int param_1, HGDIOBJ param_2, HPALETTE param_3, char param_4, int param_5, int param_6)
 * body: 0041d29e-0041d29f
 */

void FUN_0041d29e(int param_1,HGDIOBJ param_2,HPALETTE param_3,char param_4,int param_5,int param_6)

{
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  
  FUN_0041d5e4(param_1);
  puStack_28 = (undefined1 *)0x41d2d4;
  BVar1 = FUN_0041cea4(param_2,param_3,param_6,param_4,*(int *)(param_1 + 0x14),param_5);
  pcStack_2c = thunk_FUN_00402ef4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x41d2ed;
  puStack_28 = &stack0xfffffffc;
  uVar2 = FUN_0041d110(param_3);
  pcStack_38 = thunk_FUN_00402ef4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_34 = &stack0xfffffffc;
  FUN_0041d854(param_1,BVar1,uVar2,0,0,0,0,param_4,param_5,param_6);
  *in_FS_OFFSET = uStack_3c;
  FUN_0041d33b();
  return;
}


