
/* ==== FUN_0046543c @ 0046543c ==== 
 * signature: undefined __register FUN_0046543c(void)
 * body: 0046543c-00465722
 */

void FUN_0046543c(void)

{
  undefined4 uVar1;
  HWND hWnd;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  int iVar2;
  WPARAM wParam;
  int iVar3;
  LPARAM lParam;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uStack_5c;
  code *pcStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  int local_2c;
  int local_28;
  undefined1 local_24;
  undefined1 local_23;
  char local_22;
  undefined1 local_21;
  undefined4 local_20;
  char *local_1c;
  undefined1 local_15;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puStack_3c = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  local_2c = 0;
  local_14 = 0;
  local_1c = (char *)0x0;
  local_20 = 0;
  local_c = 0;
  pcStack_40 = thunk_FUN_004030e8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (undefined1 *)0x465473;
  FUN_00407920(DAT_0047ef6c);
  puStack_48 = (undefined1 *)0x465478;
  FUN_004609e4();
  puStack_48 = (undefined1 *)0x465480;
  FUN_00403484(&local_c);
  local_15 = 0;
  local_21 = 0;
  local_23 = 0;
  local_22 = '\0';
  local_24 = 0;
  local_10 = 0;
  puStack_48 = (undefined1 *)0x4654a5;
  local_8 = FUN_00457a80(0x460960,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  pcStack_4c = thunk_FUN_004030e8;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_58 = thunk_FUN_00402ef4;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  puStack_54 = &stack0xfffffffc;
  puStack_48 = &stack0xfffffffc;
  FUN_004034d4((int *)(local_8 + 0x14),DAT_0047ef94);
  FUN_004034d4((int *)(local_8 + 0x10),DAT_0047ef9c);
  if (DAT_0047f145 != '\0') {
    *(byte *)(local_8 + 0x19) = *(byte *)(local_8 + 0x19) | 1;
  }
  if (DAT_0047f082 == '\x01') {
    *(byte *)(local_8 + 0x19) = *(byte *)(local_8 + 0x19) | 4;
  }
  if ((DAT_0047f08b & 0x10) != 0) {
    *(byte *)(local_8 + 0x19) = *(byte *)(local_8 + 0x19) | 8;
  }
  uVar4 = 0x465515;
  FUN_00460f78();
  local_10 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),puVar5);
  FUN_0046533c();
  FUN_00460b5c();
  FUN_00465394();
  FUN_00460b5c();
  FUN_004653e8();
  FUN_00460b5c();
  FUN_00464a18();
  FUN_00460b5c();
  if (DAT_0047efdc != 0) {
    uVar4 = 0;
    local_28 = DAT_0047efdc;
    FUN_00457b44(local_8,0x8c,&local_28,0,0);
  }
  if ((DAT_0047f089 & 2) != 0) {
    local_28 = 0;
    FUN_00457b44(local_8,0x8b,&local_28,0,0);
  }
  FUN_00464b04();
  FUN_00460b5c();
  uVar1 = FUN_004609b8(DAT_0047edbc);
  FUN_00461ddc(uVar1,extraout_EDX_01,extraout_ECX_00,(int)&stack0xfffffffc);
  FUN_00460b5c();
  if ((DAT_0047f087 & 2) != 0) {
    FUN_004609b8(DAT_0047edd8);
    FUN_00465024();
  }
  uVar1 = FUN_004609b8(DAT_0047edcc);
  FUN_004632b0(uVar1,extraout_EDX_02,extraout_ECX_01,(int)&stack0xfffffffc);
  FUN_00460b5c();
  if (DAT_0047f142 != '\0') {
    FUN_004609b8(DAT_0047edc0);
    FUN_00463928();
    FUN_00460b5c();
  }
  if (*(int *)(DAT_0047f0ec + 8) != 0) {
    FUN_004609b8(DAT_0047edc4);
    FUN_00463ad8();
    FUN_00460b5c();
  }
  if (*(int *)(DAT_0047f0f0 + 8) != 0) {
    FUN_004609b8(DAT_0047edc8);
    FUN_00463d08();
    FUN_00460b5c();
  }
  if (*(int *)(local_10 + 8) != 0) {
    FUN_004609b8(DAT_0047edd0);
    FUN_004649bc();
    FUN_00460b5c();
  }
  if ((DAT_0047f087 & 2) != 0) {
    FUN_004609b8(DAT_0047edd8);
    FUN_00465240();
    FUN_004652a8();
    if ((DAT_0047f089 & 4) != 0) {
      FUN_0046132c();
    }
    FUN_00464bdc();
    iVar3 = 0;
    iVar2 = 0;
    FUN_00460dac(&local_2c);
    local_28 = local_2c;
    FUN_00457b44(local_8,0x11,&local_28,iVar2,iVar3);
    FUN_004589f4(local_8,local_1c,local_22,(DAT_0047f089 & 0x40) != 0);
  }
  FUN_004609b8((uint *)0x0);
  local_24 = 1;
  FUN_00457c94(local_8);
  if ((DAT_0047f089 & 2) != 0) {
    SHChangeNotify(0x8000000,0,(LPCVOID)0x0,(LPCVOID)0x0);
  }
  lParam = 0;
  wParam = 0;
  Msg = 0x133c;
  hWnd = (HWND)FUN_004186b4(DAT_0047eee8);
  PostMessageA(hWnd,Msg,wParam,lParam);
  *in_FS_OFFSET = uVar4;
  FUN_00465875();
  return;
}


