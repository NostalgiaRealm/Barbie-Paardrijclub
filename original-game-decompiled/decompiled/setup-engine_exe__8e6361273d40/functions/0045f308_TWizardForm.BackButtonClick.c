
/* ==== TWizardForm.BackButtonClick @ 0045f308 ==== 
 * signature: undefined __register TWizardForm.BackButtonClick(int * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 0045f308-0045f37f
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.BackButtonClick
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWizardForm.BackButtonClick */

void TWizardForm_BackButtonClick(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  char cVar1;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 local_18;
  undefined1 local_14;
  uint local_10;
  undefined1 local_c;
  
  if (*(byte *)(param_1 + 0xba) != 0) {
    if (DAT_0047f178 != 0) {
      local_18 = 0x45f388;
      local_14 = 0xb;
      local_10 = (uint)*(byte *)(param_1 + 0xba);
      local_c = 0;
      cVar1 = FUN_004799bc(DAT_0047f178,DelphiKnownData_0045f380 + 0x18,(int)&local_18,1,'\0',1);
      param_3 = extraout_ECX;
      param_2 = extraout_EDX;
      if (cVar1 == '\0') {
        return;
      }
    }
    *(char *)(param_1 + 0xba) = (char)param_1[0xba] + -1;
    while (cVar1 = FUN_0045e74c(param_1,param_2,param_3), cVar1 != '\0') {
      *(char *)(param_1 + 0xba) = (char)param_1[0xba] + -1;
      param_3 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
    }
    FUN_0045e304(param_1);
  }
  return;
}


