
/* ==== TApplication.virtual_9 @ 00423a5c ==== 
 * signature: int __register TApplication.virtual_9(int param_1, undefined4 param_2, int * param_3)
 * body: 00423a5c-00423bb3
 * note: Independently verified entry; input bytes unchanged. Evidence: TApplication.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TApplication.virtual_9 */

int TApplication_virtual_9(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  HICON pHVar3;
  char *pcVar4;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffee0;
  undefined4 in_stack_fffffee4;
  CHAR local_105;
  CHAR aCStack_104 [255];
  char local_5;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_fffffee0,in_stack_fffffee4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  local_5 = (char)param_2;
  TComponent_virtual_9(param_1,0,param_3);
  uVar1 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  uVar1 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),extraout_ECX_01);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x80000018;
  *(undefined4 *)(param_1 + 0x54) = 500;
  *(undefined4 *)(param_1 + 0x58) = 0x32;
  *(undefined4 *)(param_1 + 0x5c) = 0x9c4;
  *(undefined1 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 1;
  iVar2 = TIcon_virtual_3(0x419ed0,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),extraout_ECX_02);
  *(int *)(param_1 + 0x78) = iVar2;
  pHVar3 = LoadIconA(DAT_0047e014,(LPCSTR)DelphiKnownData_00423bb4);
  FUN_0041e170(iVar2,pHVar3);
  iVar2 = *(int *)(param_1 + 0x78);
  *(int *)(iVar2 + 8) = param_1;
  *(code **)(iVar2 + 4) = FUN_00424e64;
  GetModuleFileNameA(DAT_0047e014,&local_105,0x100);
  OemToCharA(&local_105,&local_105);
  pcVar4 = FUN_00407b6c(&local_105,'\\');
  if (pcVar4 != (char *)0x0) {
    FUN_004079d4(&local_105,pcVar4 + 1);
  }
  pcVar4 = FUN_00407b4c(&local_105,'.');
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
  }
  CharLowerA(aCStack_104);
  FUN_004035e0((int *)(param_1 + 0x6c),&local_105,0x100);
  if (DAT_0047e030 == '\0') {
    FUN_00423c44(param_1);
  }
  *(undefined1 *)(param_1 + 0x39) = 1;
  *(undefined1 *)(param_1 + 0x3a) = 1;
  if (local_5 != '\0') {
    *in_FS_OFFSET = in_stack_fffffee0;
  }
  return param_1;
}


