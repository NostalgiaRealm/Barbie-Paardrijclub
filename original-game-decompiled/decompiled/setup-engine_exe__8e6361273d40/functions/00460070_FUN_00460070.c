
/* ==== FUN_00460070 @ 00460070 ==== 
 * signature: undefined __register FUN_00460070(UINT param_1, byte param_2, LPARAM param_3, undefined1 * param_4)
 * body: 00460070-00460180
 */

void FUN_00460070(UINT param_1,byte param_2,LPARAM param_3,undefined1 *param_4)

{
  LRESULT LVar1;
  BOOL BVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  undefined4 *local_30;
  tagMSG local_2c;
  undefined4 *local_10;
  undefined4 *local_c;
  byte local_5;
  
  pcStack_40 = (code *)&stack0xfffffffc;
  local_30 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_44 = thunk_FUN_004030e8;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  local_5 = param_2;
  if (DAT_0047eec8 == '\0') {
    *in_FS_OFFSET = uStack_48;
    pcStack_40 = FUN_004601b7;
    pcStack_44 = (code *)0x4601a7;
    FUN_00403484((int *)&local_30);
    pcStack_44 = (code *)0x4601af;
    FUN_00403484((int *)&local_c);
    return;
  }
  DAT_0047eed8 = '\0';
  LVar1 = SendMessageA(DAT_0047eed0,param_1,(uint)param_2,param_3);
  if (LVar1 == 0) {
    *param_4 = 0;
    FUN_00460192();
    return;
  }
  FUN_0042464c(DAT_0047e624,(int *)&local_c);
  local_10 = (undefined4 *)FUN_0041f274(0);
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffac;
  FUN_00403518((int *)&local_30,0x4601c8);
  FUN_00403600((int *)&local_30,local_c);
  FUN_00424694(DAT_0047e624,local_30);
  do {
    if (DAT_0047eed8 != '\0') {
LAB_00460157:
      *param_4 = DAT_0047eed9;
      *in_FS_OFFSET = uVar3;
      FUN_0041f328(local_10);
      FUN_00424694(DAT_0047e624,local_c);
      return;
    }
    BVar2 = GetMessageA(&local_2c,(HWND)0x0,0,0);
    if (BVar2 == -1) goto LAB_00460157;
    if (BVar2 == 0) {
      PostQuitMessage(local_2c.wParam);
      goto LAB_00460157;
    }
    TranslateMessage(&local_2c);
    DispatchMessageA(&local_2c);
  } while( true );
}


