
/* ==== FUN_004601f5 @ 004601f5 ==== 
 * signature: undefined __register FUN_004601f5(int param_1, byte param_2, LPARAM param_3)
 * body: 004601f5-004601f7
 */

void FUN_004601f5(int param_1,byte param_2,LPARAM param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined1 uStack_9;
  int iStack_8;
  
  puStack_1c = (undefined1 *)0x460210;
  iStack_8 = param_1;
  FUN_004037ac(param_1);
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar2 = iStack_8;
  puStack_1c = &stack0xfffffffc;
  uVar1 = FUN_004035f8(iStack_8);
  FUN_00430df0(DAT_0047eed0,DAT_0047eed4,0x701,uVar1,iVar2);
  puVar3 = &uStack_9;
  FUN_00460070(0xb04,param_2,param_3,puVar3);
  *in_FS_OFFSET = puVar3;
  pcStack_20 = FUN_0046026f;
  uStack_24 = 0x460267;
  FUN_00403484(&iStack_8);
  return;
}


