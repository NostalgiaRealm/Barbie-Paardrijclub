
/* ==== TForm.DefaultHandler @ 00421d88 ==== 
 * signature: undefined __register TForm.DefaultHandler(int * param_1, UINT * param_2)
 * body: 00421d88-00421de9
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.DefaultHandler,TUIStateForm.DefaultHandler,TNewDiskForm.DefaultHandler,TWizardForm.DefaultHandler,TSelectLanguageForm.DefaultHandler,TMainForm.DefaultHandler,TSetupChildForm.DefaultHandler
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.DefaultHandler,TUIStateForm.DefaultHandler,TNewDiskForm.DefaultHandler,TWizardForm.DefaultHandler,TSelectLanguageForm.DefaultHandler,TMainForm.DefaultHandler,TSetupChildForm.DefaultHandler
    */

void TForm_DefaultHandler(int *param_1,UINT *param_2)

{
  HWND pHVar1;
  UINT UVar2;
  HWND hWnd;
  UINT UVar3;
  UINT UVar4;
  
  if (param_1[0x4c] == 0) {
    TWinControl_DefaultHandler((int)param_1,param_2);
  }
  else {
    if (*param_2 != 5) {
      UVar2 = param_2[2];
      UVar4 = param_2[1];
      UVar3 = *param_2;
      pHVar1 = (HWND)param_1[0x4c];
      hWnd = (HWND)FUN_004186b4(param_1);
      UVar2 = DefFrameProcA(hWnd,pHVar1,UVar3,UVar4,UVar2);
      param_2[3] = UVar2;
      return;
    }
    UVar2 = param_2[2];
    UVar4 = param_2[1];
    UVar3 = *param_2;
    pHVar1 = (HWND)FUN_004186b4(param_1);
    UVar2 = DefWindowProcA(pHVar1,UVar3,UVar4,UVar2);
    param_2[3] = UVar2;
  }
  return;
}


