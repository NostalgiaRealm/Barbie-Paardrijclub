
/* ==== TForm.virtual_24 @ 00421c7c ==== 
 * signature: undefined __register TForm.virtual_24(int param_1, undefined4 * param_2)
 * body: 00421c7c-00421d42
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.virtual_24,TUIStateForm.virtual_24,TNewDiskForm.virtual_24,TWizardForm.virtual_24,TSelectLanguageForm.virtual_24,TMainForm.virtual_24,TSetupChildForm.virtual_24
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.virtual_24,TUIStateForm.virtual_24,TNewDiskForm.virtual_24,TWizardForm.virtual_24,TSelectLanguageForm.virtual_24,TMainForm.virtual_24,TSetupChildForm.virtual_24
    */

void TForm_virtual_24(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  LRESULT LVar2;
  undefined4 *extraout_EDX;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  if ((*(char *)(param_1 + 0x116) == '\x01') && ((*(byte *)(param_1 + 0x1c) & 0x10) == 0)) {
    if ((*(int *)(DAT_0047e624 + 0x28) == 0) ||
       (*(int *)(*(int *)(DAT_0047e624 + 0x28) + 0x130) == 0)) {
      uVar1 = FUN_00409338(0x412ee0,CONCAT31((int3)((uint)param_2 >> 8),1),0xf040);
      FUN_004031a0(uVar1);
      param_2 = extraout_EDX;
    }
    local_28 = param_2 + 0x13;
    local_24 = *param_2;
    local_20 = DAT_0047e014;
    local_1c = param_2[3];
    local_18 = param_2[4];
    local_14 = param_2[5];
    local_10 = param_2[6];
    local_c = param_2[1];
    uStack_8 = param_2[8];
    LVar2 = SendMessageA(*(HWND *)(*(int *)(DAT_0047e624 + 0x28) + 0x130),0x220,0,(LPARAM)&local_28)
    ;
    *(LRESULT *)(param_1 + 0xc0) = LVar2;
    *(byte *)(param_1 + 0x119) = *(byte *)(param_1 + 0x119) | 0x10;
  }
  else {
    TWinControl_virtual_24(param_1,param_2);
    *(byte *)(param_1 + 0x119) = *(byte *)(param_1 + 0x119) & 0xef;
  }
  return;
}


