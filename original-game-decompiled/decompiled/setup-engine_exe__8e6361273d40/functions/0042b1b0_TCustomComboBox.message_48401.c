
/* ==== TCustomComboBox.message_48401 @ 0042b1b0 ==== 
 * signature: undefined __register TCustomComboBox.message_48401(int * param_1, int param_2, undefined4 param_3)
 * body: 0042b1b0-0042b1db;0042b1fc-0042b2e2
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_48401
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_48401 */

void TCustomComboBox_message_48401(int *param_1,int param_2,undefined4 param_3)

{
  HWND pHVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  UINT UVar3;
  WPARAM WVar4;
  LPARAM LVar5;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  switch(*(undefined2 *)(param_2 + 6)) {
  case 1:
    pcStack_18 = (code *)&stack0xfffffffc;
    uVar2 = FUN_0042a88c(param_1);
    (**(code **)(*(int *)param_1[0x3f] + 0xc))((int *)param_1[0x3f],uVar2,&local_8);
    TForm_set_Caption(param_1,local_8);
    FUN_00402c84(param_1,extraout_EDX,extraout_ECX);
    FUN_00402c84(param_1,extraout_EDX_00,extraout_ECX_00);
    break;
  case 2:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00402c84(param_1,param_2,param_3);
    break;
  case 3:
    *(undefined1 *)(param_1 + 0x4b) = 1;
    *(undefined1 *)((int)param_1 + 0x12d) = 1;
    break;
  case 4:
    *(undefined1 *)(param_1 + 0x4b) = 0;
    *(undefined1 *)((int)param_1 + 0x12d) = 1;
    break;
  case 5:
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00402c84(param_1,param_2,param_3);
    break;
  case 7:
    *(undefined1 *)((int)param_1 + 0x12d) = 0;
    FUN_00402c84(param_1,param_2,param_3);
    FUN_0042b140(param_1);
    if (*(char *)((int)param_1 + 0x12d) != '\0') {
      LVar5 = 0;
      WVar4 = 0;
      UVar3 = 0x1f;
      pHVar1 = (HWND)FUN_004186b4(param_1);
      PostMessageA(pHVar1,UVar3,WVar4,LVar5);
      if ((char)param_1[0x4b] == '\0') {
        LVar5 = 0;
        WVar4 = 0;
        UVar3 = 0x14f;
        pHVar1 = (HWND)FUN_004186b4(param_1);
        PostMessageA(pHVar1,UVar3,WVar4,LVar5);
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042b2ea;
  pcStack_1c = (code *)0x42b2e2;
  FUN_00403484((int *)&local_8);
  return;
}


