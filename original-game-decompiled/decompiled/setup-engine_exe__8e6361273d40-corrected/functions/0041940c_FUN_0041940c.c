
/* ==== FUN_0041940c @ 0041940c ==== 
 * signature: undefined __register FUN_0041940c(void)
 * body: 0041940c-004194f1
 */

void FUN_0041940c(void)

{
  byte *pbVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar2;
  byte local_38 [32];
  DWORD local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  DWORD local_8;
  undefined1 local_4;
  
  uVar2 = 0;
  local_18 = GetCurrentProcessId();
  local_14 = 0;
  pbVar1 = FUN_00407f6c(local_38,(byte *)"Delphi%.8X",&local_18,uVar2);
  DAT_0047e5c2 = GlobalAddAtomA((LPCSTR)pbVar1);
  uVar2 = 1;
  local_10 = DAT_0047e014;
  local_c = 0;
  local_8 = GetCurrentThreadId();
  local_4 = 0;
  pbVar1 = FUN_00407f6c(local_38,(byte *)"ControlOfs%.8X%.8X",&local_10,uVar2);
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


