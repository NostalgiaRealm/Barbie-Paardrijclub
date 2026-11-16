
/* ==== FUN_00407363 @ 00407363 ==== 
 * signature: undefined4 __stdcall FUN_00407363(void)
 * body: 00407363-00407479;00407482-00407726
 */

undefined4 FUN_00407363(void)

{
  byte bVar1;
  void *pvVar2;
  CDialog *this;
  LPSTR lpFilename;
  CString *pCVar3;
  undefined4 *puVar4;
  uint uVar5;
  CSingleDocTemplate *this_00;
  CDocTemplate *pCVar6;
  undefined4 extraout_ECX;
  int iVar7;
  undefined4 *puVar8;
  int unaff_EBP;
  uint *puVar9;
  int *piVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *unaff_FS_OFFSET;
  DWORD DVar13;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x1c));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -0x28c) = 0;
  puVar4 = (undefined4 *)(unaff_EBP + -0x28b);
  for (iVar7 = 0x7c; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  pvVar2 = FUN_0041ba64(0x5c);
  *(void **)(unaff_EBP + -0x14) = pvVar2;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  this = (CDialog *)0x0;
  if (pvVar2 != (void *)0x0) {
    this = FUN_00408844();
  }
  piVar10 = (int *)(*(int *)(unaff_EBP + -0x10) + 0xe4);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  *piVar10 = (int)this;
  if (this != (CDialog *)0x0) {
    CDialog::Create(this,(char *)0x70,(CWnd *)0x0);
    CWnd::ShowWindow((CWnd *)*piVar10,1);
    UpdateWindow(*(HWND *)(*piVar10 + 0x1c));
  }
  FUN_0042d35a(0xc0c0c0,0);
  CWinApp::LoadStdProfileSettings(*(CWinApp **)(unaff_EBP + -0x10),4);
  DVar13 = 200;
  lpFilename = (LPSTR)FUN_0041b903((void *)(unaff_EBP + -0x1c),200);
  DVar13 = GetModuleFileNameA(*(HMODULE *)(*(int *)(unaff_EBP + -0x10) + 0x68),lpFilename,DVar13);
  CString::ReleaseBuffer((CString *)(unaff_EBP + -0x1c),-1);
  if (((int)DVar13 < 3) || (200 < (int)DVar13)) {
    pCVar3 = (CString *)(*(int *)(unaff_EBP + -0x10) + 0xc4);
    *(CString **)(unaff_EBP + -0x14) = pCVar3;
    CString::operator=(pCVar3,&DAT_0043b9d4);
  }
  else {
    CString::ReverseFind((CString *)(unaff_EBP + -0x1c),'\\');
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x10) + 0xc4;
    pCVar3 = (CString *)FUN_00415424();
    *(undefined1 *)(unaff_EBP + -4) = 2;
    CString::operator=(*(CString **)(unaff_EBP + -0x14),pCVar3);
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_0040747a();
  }
  puVar4 = (undefined4 *)operator+((CString *)(unaff_EBP + -0x18),*(char **)(unaff_EBP + -0x14));
  *(undefined1 *)(unaff_EBP + -4) = 3;
  GetPrivateProfileStringA
            (s_StartUp_0043a100,s_LastBugReportNumber_0043a108,&DAT_0043b9d0,
             (LPSTR)(unaff_EBP + -0x98),100,(LPCSTR)*puVar4);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00407730();
  puVar9 = (uint *)(*(int *)(unaff_EBP + -0x10) + 0xd0);
  uVar5 = _atol((char *)(unaff_EBP + -0x98));
  *puVar9 = uVar5;
  if (0x62 < uVar5) {
    *puVar9 = 0;
  }
  this_00 = FUN_0041ba64(0x68);
  *(CSingleDocTemplate **)(unaff_EBP + -0x34) = this_00;
  *(undefined1 *)(unaff_EBP + -4) = 4;
  pCVar6 = (CDocTemplate *)0x0;
  if (this_00 != (CSingleDocTemplate *)0x0) {
    pCVar6 = (CDocTemplate *)
             CSingleDocTemplate::CSingleDocTemplate
                       (this_00,2,(CRuntimeClass *)&PTR_s_CDXBugDoc_00430178,
                        (CRuntimeClass *)&PTR_s_CMainFrame_004303d8,
                        (CRuntimeClass *)&PTR_s_CDXBugView_004306b0);
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  CWinApp::AddDocTemplate(*(CWinApp **)(unaff_EBP + -0x10),pCVar6);
  puVar4 = (undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0xd4);
  puVar8 = (undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0xd8);
  *(undefined4 **)(unaff_EBP + -0x30) = puVar4;
  *(undefined4 **)(unaff_EBP + -0x24) = puVar8;
  pbVar11 = *(byte **)(*(int *)(unaff_EBP + -0x10) + 0x70);
  *puVar4 = 0;
  iVar7 = *(int *)(unaff_EBP + -0x10);
  *puVar8 = 0;
  puVar4 = (undefined4 *)(iVar7 + 0xdc);
  puVar8 = (undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0xe0);
  *(undefined4 **)(unaff_EBP + -0x18) = puVar4;
  *puVar4 = 0;
  *(undefined4 **)(unaff_EBP + -0x2c) = puVar8;
  *puVar8 = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  bVar1 = *pbVar11;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  if (bVar1 != 0) {
    do {
      if (((((**(int **)(unaff_EBP + -0x30) != 0) || (**(int **)(unaff_EBP + -0x24) != 0)) ||
           (**(int **)(unaff_EBP + -0x18) != 0)) ||
          ((*(int *)(unaff_EBP + -0x28) != 0 || (*(int *)(unaff_EBP + -0x20) != 0)))) ||
         (**(int **)(unaff_EBP + -0x2c) != 0)) break;
      for (; (*pbVar11 == 0x20 || (*pbVar11 == 9)); pbVar11 = pbVar11 + 1) {
      }
      if ((*pbVar11 == 0x2d) || (pbVar12 = pbVar11, *pbVar11 == 0x2f)) {
        pbVar12 = pbVar11 + 1;
        if (*pbVar12 == 0x3f) {
          *(undefined4 *)(unaff_EBP + -0x28) = 1;
        }
        else {
          bVar1 = *pbVar12 | 0x20;
          if (bVar1 == 99) {
            **(undefined4 **)(unaff_EBP + -0x30) = 1;
          }
          else if (bVar1 == 0x70) {
            **(undefined4 **)(unaff_EBP + -0x18) = 1;
          }
          else if (bVar1 == 100) {
            pbVar12 = pbVar11 + 2;
            puVar4 = *(undefined4 **)(unaff_EBP + -0x18);
            **(undefined4 **)(unaff_EBP + -0x24) = 1;
            *puVar4 = 1;
            if (*pbVar12 != 0) {
              for (; (*pbVar12 == 0x20 || (*pbVar12 == 9)); pbVar12 = pbVar12 + 1) {
              }
              if ((*pbVar12 != 0x2d) && (*pbVar12 != 0x2f)) {
                CString::operator=(*(CString **)(unaff_EBP + -0x14),(char *)pbVar12);
                ExpandEnvironmentStringsA
                          ((LPCSTR)**(undefined4 **)(unaff_EBP + -0x14),(LPSTR)(unaff_EBP + -0x480),
                           500);
                CString::operator=(*(CString **)(unaff_EBP + -0x14),(char *)(unaff_EBP + -0x480));
                iVar7 = *(int *)*(CString **)(unaff_EBP + -0x14);
                if (*(char *)(*(int *)(iVar7 + -8) + -1 + iVar7) != '\\') {
                  CString::operator+=(*(CString **)(unaff_EBP + -0x14),'\\');
                }
              }
            }
          }
          else {
            if (bVar1 != 0x77) goto LAB_00407699;
            puVar4 = *(undefined4 **)(unaff_EBP + -0x24);
            puVar8 = *(undefined4 **)(unaff_EBP + -0x18);
            **(undefined4 **)(unaff_EBP + -0x2c) = 1;
            *puVar4 = 1;
            *puVar8 = 1;
          }
        }
      }
      else {
LAB_00407699:
        *(undefined4 *)(unaff_EBP + -0x20) = 1;
      }
      pbVar11 = pbVar12 + 1;
    } while (*pbVar11 != 0);
    if (*(int *)(unaff_EBP + -0x28) == 0) {
      if (*(int *)(unaff_EBP + -0x20) == 0) goto LAB_004076fd;
      wsprintfA((LPSTR)(unaff_EBP + -0x28c),s_Command_Line_is_incorrect___valu_0043b84c,
                *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x70));
      uVar5 = 0;
    }
    else {
      wsprintfA((LPSTR)(unaff_EBP + -0x28c),s_Command_Line_Switches__c___custo_0043b924);
      uVar5 = 0x40;
    }
    AfxMessageBox((char *)(unaff_EBP + -0x28c),uVar5,0);
  }
LAB_004076fd:
  FUN_004232b6(*(int *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040774b();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 1;
}


