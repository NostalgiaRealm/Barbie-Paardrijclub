
/* ==== FUN_00419409 @ 00419409 ==== 
 * signature: undefined __register FUN_00419409(void)
 * body: 00419409-0041940b
 */

void FUN_00419409(void)

{
  byte *pbVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar2;
  byte abStack_38 [32];
  DWORD DStack_18;
  undefined1 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  DWORD DStack_8;
  undefined1 uStack_4;
  
  uVar2 = 0;
  DStack_18 = GetCurrentProcessId();
  uStack_14 = 0;
  pbVar1 = FUN_00407f6c(abStack_38,(byte *)"Delphi%.8X",&DStack_18,uVar2);
  DAT_0047e5c2 = GlobalAddAtomA((LPCSTR)pbVar1);
  uVar2 = 1;
  uStack_10 = DAT_0047e014;
  uStack_c = 0;
  DStack_8 = GetCurrentThreadId();
  uStack_4 = 0;
  pbVar1 = FUN_00407f6c(abStack_38,(byte *)"ControlOfs%.8X%.8X",&uStack_10,uVar2);
  DAT_0047e5c4 = GlobalAddAtomA((LPCSTR)pbVar1);
  DAT_0047e5fc = (undefined4 *)
                 FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  FUN_0040ba8c(DAT_0047e5fc,4);
  DAT_0047e628 = TScreen_virtual_9(0x41f0f4,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                                   (int *)0x0);
  DAT_0047e624 = TApplication_virtual_9
                           (0x41f174,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),(int *)0x0);
  FUN_0041f4e8();
  FUN_00424cc0(DAT_0047e624,'\x01');
  FUN_00406d34(FUN_004193dc);
  FUN_0040b4b4(DelphiMetadata_00412ef4,FUN_00413dc8,FUN_00413d94);
  return;
}


