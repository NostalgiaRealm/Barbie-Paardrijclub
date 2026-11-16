
/* ==== FUN_004031d0 @ 004031d0 ==== 
 * signature: undefined __cdecl FUN_004031d0(HWND param_1)
 * body: 004031d0-0040340a
 */

void __cdecl FUN_004031d0(HWND param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  iVar1 = LoadStringA(DAT_00407370,2,local_100,0xff);
  if (iVar1 == 0) {
    OutputDebugStringA(s_Could_not_find_string_IDS_DXREL2_004073f4);
  }
  DAT_00407374 = 0;
  DAT_00407378 = 0;
  DAT_0040737c = 0;
  DAT_00407380 = 0;
  DAT_00407384 = 0;
  uVar2 = FUN_00403150(param_1,s_D3DIM_DLL_004073e8,0x3ec,&DAT_00407374);
  pcVar4 = SetDlgItemTextA_exref;
  if (uVar2 != 0xffffffff) {
    wsprintfA(local_200,local_100,uVar2);
    pcVar4 = SetDlgItemTextA_exref;
    SetDlgItemTextA(param_1,0x3f1,local_200);
  }
  uVar3 = FUN_00403150(param_1,s_DDRAW_DLL_004073dc,0x3ed,&DAT_00407378);
  if (uVar3 != 0xffffffff) {
    wsprintfA(local_200,local_100,uVar3);
    (*pcVar4)(param_1,0x3f2,local_200);
  }
  if ((int)uVar2 < (int)uVar3) {
    uVar2 = uVar3;
  }
  uVar3 = FUN_00403150(param_1,s_DINPUT_DLL_004073d0,0x3ee,&DAT_0040737c);
  if (uVar3 != 0xffffffff) {
    wsprintfA(local_200,local_100,uVar3);
    (*pcVar4)(param_1,0x3f3,local_200);
  }
  if ((int)uVar2 < (int)uVar3) {
    uVar2 = uVar3;
  }
  uVar3 = FUN_00403150(param_1,s_DPLAYX_DLL_004073c4,0x3ef,&DAT_00407380);
  if ((uVar3 != 0xffffffff) ||
     (uVar3 = FUN_00403150(param_1,s_DPLAY_DLL_004073b8,0x3ef,&DAT_00407380), uVar3 != 0xffffffff))
  {
    wsprintfA(local_200,local_100,uVar3);
    (*pcVar4)(param_1,0x3f4,local_200);
  }
  if ((int)uVar2 < (int)uVar3) {
    uVar2 = uVar3;
  }
  uVar3 = FUN_00403150(param_1,s_DSOUND_DLL_004073ac,0x3f0,&DAT_00407384);
  if (uVar3 != 0xffffffff) {
    wsprintfA(local_200,local_100,uVar3);
    (*pcVar4)(param_1,0x3f5,local_200);
  }
  if ((int)uVar2 < (int)uVar3) {
    uVar2 = uVar3;
  }
  iVar1 = LoadStringA(DAT_00407370,1,local_100,0xff);
  if (iVar1 != 0) {
    wsprintfA(local_200,local_100,uVar2);
    (*pcVar4)(param_1,0x3f6,local_200);
  }
  return;
}


