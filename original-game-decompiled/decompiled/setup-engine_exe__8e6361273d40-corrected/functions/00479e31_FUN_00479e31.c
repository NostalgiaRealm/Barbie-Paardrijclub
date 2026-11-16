
/* ==== FUN_00479e31 @ 00479e31 ==== 
 * signature: undefined __register FUN_00479e31(void)
 * body: 00479e31-00479e33
 */

void FUN_00479e31(void)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffc0;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  puStack_30 = (undefined1 *)0x479e42;
  FUN_004033c8();
  puStack_30 = (undefined1 *)0x479e47;
  uVar1 = FUN_00405b2c();
  puStack_30 = (undefined1 *)0x479e4c;
  FUN_00409fc8(uVar1,extraout_EDX);
  puStack_30 = (undefined1 *)0x479e51;
  FUN_0040a090();
  puStack_30 = (undefined1 *)0x479e56;
  FUN_00410e28();
  puStack_30 = (undefined1 *)0x479e5b;
  FUN_00410ea0();
  puStack_30 = (undefined1 *)0x479e60;
  FUN_00412dfc();
  puStack_30 = (undefined1 *)0x479e65;
  FUN_00419514();
  puStack_30 = (undefined1 *)0x479e6a;
  FUN_00425300();
  puStack_30 = (undefined1 *)0x479e6f;
  FUN_00425790();
  puStack_30 = (undefined1 *)0x479e74;
  FUN_0042cdd8();
  puStack_30 = (undefined1 *)0x479e79;
  FUN_00430b48();
  puStack_30 = (undefined1 *)0x479e7e;
  FUN_00448df4();
  puStack_30 = (undefined1 *)0x479e83;
  FUN_0044c3ac();
  puStack_30 = (undefined1 *)0x479e88;
  FUN_0044f980();
  puStack_30 = (undefined1 *)0x479e8d;
  FUN_00454be8();
  puStack_30 = (undefined1 *)0x479e92;
  FUN_00457828();
  puStack_30 = (undefined1 *)0x479e97;
  FUN_00459b74();
  puStack_30 = (undefined1 *)0x479e9c;
  FUN_0046cd84();
  puStack_30 = (undefined1 *)0x479ea1;
  FUN_0047165c();
  puStack_30 = (undefined1 *)0x479eb0;
  FUN_00424694(DAT_0047e624,(undefined4 *)(DelphiMetadata_0047a038 + 8));
  pcStack_34 = thunk_FUN_00402fb8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  FUN_0046999c();
  FUN_00424978(DAT_0047e624,0x465f90,&DAT_0047eee8);
  if (DAT_0047f178 != 0) {
    in_stack_ffffffc0 = 0;
    uStack_20 = 0x47a050;
    uStack_1c = 0xb;
    uStack_18 = 0;
    uStack_14 = 0;
    FUN_004798b4(DAT_0047f178,DelphiMetadata_0047a048 + 0x18,(int)&uStack_20,'\0',1);
  }
  FUN_0046c2dc(DAT_0047eee8);
  *in_FS_OFFSET = in_stack_ffffffc0;
  FUN_00479f80();
  return;
}


