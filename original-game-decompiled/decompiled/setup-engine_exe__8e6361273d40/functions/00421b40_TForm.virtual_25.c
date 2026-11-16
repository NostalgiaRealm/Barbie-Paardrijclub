
/* ==== TForm.virtual_25 @ 00421b40 ==== 
 * signature: undefined __register TForm.virtual_25(int * param_1)
 * body: 00421b40-00421c6f
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.virtual_25,TUIStateForm.virtual_25,TNewDiskForm.virtual_25,TWizardForm.virtual_25,TSelectLanguageForm.virtual_25,TMainForm.virtual_25,TSetupChildForm.virtual_25
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.virtual_25,TUIStateForm.virtual_25,TNewDiskForm.virtual_25,TWizardForm.virtual_25,TSelectLanguageForm.virtual_25,TMainForm.virtual_25,TSetupChildForm.virtual_25
    */

void TForm_virtual_25(int *param_1)

{
  LPARAM LVar1;
  HWND pHVar2;
  undefined1 *puVar3;
  LONG LVar4;
  HWND hWndInsertAfter;
  int iVar5;
  int iVar6;
  UINT UVar7;
  int iVar8;
  WPARAM WVar9;
  int iVar10;
  undefined4 local_10;
  undefined4 local_c;
  
  TScrollingWinControl_virtual_25(param_1);
  if (DAT_0047e5c0 != '\0') {
    if (*(char *)((int)param_1 + 0x111) == '\x03') {
      LVar1 = 0;
      WVar9 = 1;
      UVar7 = 0x80;
      pHVar2 = (HWND)FUN_004186b4(param_1);
      SendMessageA(pHVar2,UVar7,WVar9,LVar1);
    }
    else {
      LVar1 = FUN_00422378((int)param_1);
      WVar9 = 1;
      UVar7 = 0x80;
      pHVar2 = (HWND)FUN_004186b4(param_1);
      SendMessageA(pHVar2,UVar7,WVar9,LVar1);
    }
  }
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    if (*(char *)((int)param_1 + 0x116) == '\x02') {
      local_c = 0xff00;
      local_10 = 0;
      if (param_1[0x4d] != 0) {
        local_10 = FUN_00411f80(param_1[0x4d]);
      }
      iVar10 = 0;
      iVar8 = 0;
      iVar5 = TForm_get_ClientWidth(param_1);
      iVar6 = TForm_get_ClientHeight(param_1);
      pHVar2 = (HWND)FUN_004186b4(param_1);
      iVar5 = FUN_0040668c((LPCSTR)DelphiKnownData_00421c70,(LPCSTR)0x0,0x56330001,&local_10,
                           DAT_0047e014,(HMENU)0x0,pHVar2,iVar6,iVar5,iVar8,iVar10);
      param_1[0x4c] = iVar5;
      puVar3 = FUN_0041f794();
      param_1[0x55] = (int)puVar3;
      LVar4 = GetWindowLongA((HWND)param_1[0x4c],-4);
      param_1[0x54] = LVar4;
      SetWindowLongA((HWND)param_1[0x4c],-4,param_1[0x55]);
    }
    else if (*(char *)((int)param_1 + 0x116) == '\x03') {
      UVar7 = 0x13;
      iVar10 = 0;
      iVar8 = 0;
      iVar6 = 0;
      iVar5 = 0;
      hWndInsertAfter = (HWND)0xffffffff;
      pHVar2 = (HWND)FUN_004186b4(param_1);
      SetWindowPos(pHVar2,hWndInsertAfter,iVar5,iVar6,iVar8,iVar10,UVar7);
    }
  }
  return;
}


