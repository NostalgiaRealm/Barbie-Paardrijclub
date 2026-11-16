
/* ==== TWizardForm.NextButtonClick @ 0045f0ac ==== 
 * signature: undefined __register TWizardForm.NextButtonClick(int * param_1, undefined4 param_2)
 * body: 0045f0ac-0045f0e9;0045f10a-0045f2cf
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.NextButtonClick
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWizardForm.NextButtonClick */

void TWizardForm_NextButtonClick(int *param_1,undefined4 param_2)

{
  char cVar1;
  HWND pHVar2;
  undefined1 *puVar3;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *extraout_ECX_02;
  undefined1 *extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 *in_FS_OFFSET;
  UINT UVar4;
  WPARAM WVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  LPARAM LVar11;
  undefined4 uVar12;
  LPCSTR local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined1 local_14;
  uint local_10;
  undefined1 local_c;
  int *local_8;
  
  puVar6 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  puVar8 = &stack0xfffffffc;
  puVar9 = &stack0xfffffffc;
  puVar10 = &stack0xfffffffc;
  puVar3 = (undefined1 *)0x0;
  local_1c = (undefined4 *)0x0;
  local_20 = (LPCSTR)0x0;
  uVar12 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffc8;
  local_8 = param_1;
  switch((char)param_1[0xba]) {
  default:
    goto switchD_0045f0e3_caseD_0;
  case '\x01':
    cVar1 = *(char *)(param_1[0x9a] + 0x101);
    goto joined_r0x0045f12a;
  case '\x02':
    cVar1 = FUN_0045e91c();
    param_2 = extraout_EDX;
    puVar3 = puVar6;
joined_r0x0045f12a:
    if (cVar1 == '\0') goto LAB_0045f2b2;
    goto switchD_0045f0e3_caseD_0;
  case '\x04':
    cVar1 = FUN_0045ea84();
    param_2 = extraout_EDX_00;
    puVar3 = puVar7;
    break;
  case '\x05':
    cVar1 = FUN_0045eb94();
    param_2 = extraout_EDX_01;
    puVar3 = puVar8;
    break;
  case '\x06':
    cVar1 = FUN_0045ed4c();
    param_2 = extraout_EDX_02;
    puVar3 = puVar9;
    break;
  case '\a':
    cVar1 = FUN_0045ef50();
    param_2 = extraout_EDX_03;
    puVar3 = puVar10;
  }
  if (cVar1 != '\0') {
switchD_0045f0e3_caseD_0:
    if (DAT_0047f178 != 0) {
      uVar12 = 1;
      local_18 = 0x45f2e8;
      local_14 = 0xb;
      local_10 = (uint)*(byte *)(local_8 + 0xba);
      local_c = 0;
      cVar1 = FUN_004799bc(DAT_0047f178,DelphiKnownData_0045f2de + 0x1a,(int)&local_18,1,'\0',1);
      puVar3 = extraout_ECX;
      param_2 = extraout_EDX_04;
      if (cVar1 == '\0') goto LAB_0045f2b2;
    }
    do {
      cVar1 = (char)local_8[0xba];
      if (cVar1 == '\x05') {
        TForm_get_Caption((int *)local_8[0x71],(int *)&local_20);
        FUN_0042d5b8(local_20,(int *)&local_1c);
        FUN_004034d4(&DAT_0047f128,local_1c);
        puVar3 = extraout_ECX_00;
        param_2 = extraout_EDX_05;
      }
      else if (cVar1 == '\a') {
        TForm_get_Caption((int *)local_8[0x74],(int *)&local_20);
        FUN_0042d5b8(local_20,(int *)&local_1c);
        FUN_004034d4(&DAT_0047f12c,local_1c);
        puVar3 = extraout_ECX_01;
        param_2 = extraout_EDX_06;
      }
      else {
        if (cVar1 == '\n') {
          *(undefined1 *)(local_8 + 0xba) = 0xb;
          FUN_0045e304(local_8);
          LVar11 = 0;
          WVar5 = 0;
          UVar4 = 0x133c;
          pHVar2 = (HWND)FUN_004186b4(DAT_0047eee8);
          PostMessageA(pHVar2,UVar4,WVar5,LVar11);
          goto LAB_0045f2b2;
        }
        if (cVar1 == '\r') {
          *(undefined1 *)((int)DAT_0047eee8 + 0x1af) = 1;
          FUN_0046c9ec((int)DAT_0047eee8);
          LVar11 = 0;
          WVar5 = 0;
          UVar4 = 0x133c;
          pHVar2 = (HWND)FUN_004186b4(DAT_0047eee8);
          PostMessageA(pHVar2,UVar4,WVar5,LVar11);
          goto LAB_0045f2b2;
        }
      }
      *(char *)(local_8 + 0xba) = (char)local_8[0xba] + '\x01';
      FUN_0045e25c((int)local_8,param_2,puVar3);
      cVar1 = FUN_0045e74c(local_8,extraout_EDX_07,extraout_ECX_02);
      puVar3 = extraout_ECX_03;
      param_2 = extraout_EDX_08;
    } while (cVar1 != '\0');
    FUN_0045e304(local_8);
  }
LAB_0045f2b2:
  *in_FS_OFFSET = uVar12;
  FUN_00403484((int *)&local_20);
  FUN_00403484((int *)&local_1c);
  return;
}


