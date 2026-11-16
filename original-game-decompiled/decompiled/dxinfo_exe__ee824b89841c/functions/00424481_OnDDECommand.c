
/* ==== CDocManager::OnDDECommand @ 00424481 ==== 
 * signature: int __thiscall OnDDECommand(CDocManager * this, char * param_1)
 * body: 00424481-00424522;0042452b-0042459c;004245a5-00424a0a;00424a6b-00424b05
 * note: Library Function - Single Match  public: virtual int __thiscall CDocManager::OnDDECommand(char *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CDocManager::OnDDECommand(char *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDocManager::OnDDECommand(CDocManager *this,char *param_1)

{
  CWnd *this_00;
  undefined4 *puVar1;
  int iVar2;
  CString *pCVar3;
  AFX_MODULE_STATE *pAVar4;
  int *piVar5;
  BOOL BVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  CString::CString((CString *)(unaff_EBP + -0x10),*(char **)(unaff_EBP + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CCommandLineInfo::CCommandLineInfo((CCommandLineInfo *)(unaff_EBP + -0x3c));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  puVar1 = (undefined4 *)FUN_00415424();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  iVar2 = __mbscmp((uchar *)*puVar1,(uchar *)"[open(\"");
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(int *)(unaff_EBP + -0x14) =
       (*(int *)(unaff_EBP + -0x14) - *(int *)(unaff_EBP + -0x14)) - (uint)(iVar2 == 0);
  *(int *)(unaff_EBP + -0x14) = -*(int *)(unaff_EBP + -0x14);
  FUN_00424b2e();
  if (*(int *)(unaff_EBP + -0x14) == 0) {
    puVar1 = (undefined4 *)FUN_00415424();
    *(undefined1 *)(unaff_EBP + -4) = 4;
    iVar2 = __mbscmp((uchar *)*puVar1,(uchar *)"[print(\"");
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(int *)(unaff_EBP + -0x14) =
         (*(int *)(unaff_EBP + -0x14) - *(int *)(unaff_EBP + -0x14)) - (uint)(iVar2 == 0);
    *(int *)(unaff_EBP + -0x14) = -*(int *)(unaff_EBP + -0x14);
    FUN_00424b26();
    if (*(int *)(unaff_EBP + -0x14) != 0) {
      *(undefined4 *)(unaff_EBP + -0x2c) = 2;
      pCVar3 = (CString *)FUN_00415384();
      *(undefined1 *)(unaff_EBP + -4) = 5;
      CString::operator=((CString *)(unaff_EBP + -0x10),pCVar3);
      *(undefined1 *)(unaff_EBP + -4) = 1;
      FUN_0042459d();
      goto LAB_00424615;
    }
    puVar1 = (undefined4 *)FUN_00415424();
    *(undefined1 *)(unaff_EBP + -4) = 6;
    iVar2 = __mbscmp((uchar *)*puVar1,(uchar *)"[printto(\"");
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(int *)(unaff_EBP + -0x14) =
         (*(int *)(unaff_EBP + -0x14) - *(int *)(unaff_EBP + -0x14)) - (uint)(iVar2 == 0);
    *(int *)(unaff_EBP + -0x14) = -*(int *)(unaff_EBP + -0x14);
    FUN_00424b1e();
    if (*(int *)(unaff_EBP + -0x14) != 0) {
      *(undefined4 *)(unaff_EBP + -0x2c) = 3;
      pCVar3 = (CString *)FUN_00415384();
      *(undefined1 *)(unaff_EBP + -4) = 7;
      CString::operator=((CString *)(unaff_EBP + -0x10),pCVar3);
      *(undefined1 *)(unaff_EBP + -4) = 1;
      FUN_00424b16();
      goto LAB_00424615;
    }
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x2c) = 1;
    pCVar3 = (CString *)FUN_00415384();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    CString::operator=((CString *)(unaff_EBP + -0x10),pCVar3);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_00424523();
LAB_00424615:
    iVar2 = CString::Find((CString *)(unaff_EBP + -0x10),'\"');
    *(int *)(unaff_EBP + -0x14) = iVar2;
    if (iVar2 != -1) {
      pCVar3 = (CString *)FUN_00415424();
      *(undefined1 *)(unaff_EBP + -4) = 8;
      CString::operator=((CString *)(unaff_EBP + -0x28),pCVar3);
      *(undefined1 *)(unaff_EBP + -4) = 1;
      FUN_00424b0e();
      pCVar3 = (CString *)FUN_00415384();
      *(undefined1 *)(unaff_EBP + -4) = 9;
      CString::operator=((CString *)(unaff_EBP + -0x10),pCVar3);
      *(undefined1 *)(unaff_EBP + -4) = 1;
      FUN_00424b06();
      pAVar4 = AfxGetModuleState();
      if (*(int *)(*(int *)(pAVar4 + 4) + 0xac) != 0) {
        pAVar4 = AfxGetModuleState();
        iVar2 = *(int *)(pAVar4 + 4);
        pAVar4 = AfxGetModuleState();
        *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(*(int *)(pAVar4 + 4) + 0xac);
        pAVar4 = AfxGetModuleState();
        *(undefined4 *)(*(int *)(pAVar4 + 4) + 0xac) = 0;
      }
      if (*(int *)(unaff_EBP + -0x2c) == 1) {
        pAVar4 = AfxGetModuleState();
        this_00 = *(CWnd **)(*(int *)(pAVar4 + 4) + 0x1c);
        pAVar4 = AfxGetModuleState();
        iVar2 = *(int *)(*(int *)(pAVar4 + 4) + 0x74);
        if ((iVar2 == -1) || (iVar2 == 1)) {
          BVar6 = IsIconic(*(HWND *)(this_00 + 0x1c));
          iVar2 = (-(uint)(BVar6 == 0) & 0xfffffffc) + 9;
        }
        CWnd::ShowWindow(this_00,iVar2);
        if (iVar2 != 6) {
          SetForegroundWindow(*(HWND *)(this_00 + 0x1c));
        }
        pAVar4 = AfxGetModuleState();
        (**(code **)(**(int **)(pAVar4 + 4) + 0x84))(*(undefined4 *)(unaff_EBP + -0x28));
        iVar2 = FUN_0042a1ca();
        if (iVar2 == 0) {
          AfxOleSetUserCtrl(1);
        }
        pAVar4 = AfxGetModuleState();
        iVar2 = *(int *)(pAVar4 + 4);
        *(undefined1 *)(unaff_EBP + -4) = 0;
        *(undefined4 *)(iVar2 + 0x74) = 0xffffffff;
        FUN_00424b36();
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_00424b48();
        iVar2 = 1;
        goto LAB_0042463e;
      }
      if (*(int *)(unaff_EBP + -0x2c) != 3) {
LAB_00424961:
        pAVar4 = AfxGetModuleState();
        *(undefined4 *)(*(int *)(pAVar4 + 4) + 0x74) = 0;
        pAVar4 = AfxGetModuleState();
        piVar5 = (int *)(**(code **)(**(int **)(pAVar4 + 4) + 0x84))
                                  (*(undefined4 *)(unaff_EBP + -0x28));
        pAVar4 = AfxGetModuleState();
        *(int *)(*(int *)(pAVar4 + 4) + 0xac) = unaff_EBP + -0x3c;
        pAVar4 = AfxGetModuleState();
        SendMessageA(*(HWND *)(*(int *)(*(int *)(pAVar4 + 4) + 0x1c) + 0x1c),0x111,0xe108,0);
        pAVar4 = AfxGetModuleState();
        *(undefined4 *)(*(int *)(pAVar4 + 4) + 0xac) = 0;
        (**(code **)(*piVar5 + 0x84))();
        iVar2 = FUN_0042a1ca();
        if (iVar2 == 0) {
          pAVar4 = AfxGetModuleState();
          PostMessageA(*(HWND *)(*(int *)(*(int *)(pAVar4 + 4) + 0x1c) + 0x1c),0x10,0,0);
        }
        *(undefined1 *)(unaff_EBP + -4) = 0;
        FUN_00424b36();
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_00424b48();
        iVar2 = 1;
        goto LAB_0042463e;
      }
      puVar1 = (undefined4 *)FUN_00415424();
      *(undefined1 *)(unaff_EBP + -4) = 10;
      iVar2 = __mbscmp((uchar *)*puVar1,"\",\"");
      *(undefined1 *)(unaff_EBP + -4) = 1;
      *(uint *)(unaff_EBP + -0x18) = (uint)(iVar2 != 0);
      FUN_00424a63();
      if (*(int *)(unaff_EBP + -0x18) == 0) {
        pCVar3 = (CString *)FUN_00415384();
        *(undefined1 *)(unaff_EBP + -4) = 0xb;
        CString::operator=((CString *)(unaff_EBP + -0x10),pCVar3);
        *(undefined1 *)(unaff_EBP + -4) = 1;
        FUN_00424a5b();
        iVar2 = CString::Find((CString *)(unaff_EBP + -0x10),'\"');
        *(int *)(unaff_EBP + -0x14) = iVar2;
        if (iVar2 != -1) {
          pCVar3 = (CString *)FUN_00415424();
          *(undefined1 *)(unaff_EBP + -4) = 0xc;
          CString::operator=((CString *)(unaff_EBP + -0x24),pCVar3);
          *(undefined1 *)(unaff_EBP + -4) = 1;
          FUN_00424a53();
          pCVar3 = (CString *)FUN_00415384();
          *(undefined1 *)(unaff_EBP + -4) = 0xd;
          CString::operator=((CString *)(unaff_EBP + -0x10),pCVar3);
          *(undefined1 *)(unaff_EBP + -4) = 1;
          FUN_00424a4b();
          puVar1 = (undefined4 *)FUN_00415424();
          *(undefined1 *)(unaff_EBP + -4) = 0xe;
          iVar2 = __mbscmp((uchar *)*puVar1,"\",\"");
          *(undefined1 *)(unaff_EBP + -4) = 1;
          *(uint *)(unaff_EBP + -0x18) = (uint)(iVar2 != 0);
          FUN_00424a43();
          if (*(int *)(unaff_EBP + -0x18) == 0) {
            pCVar3 = (CString *)FUN_00415384();
            *(undefined1 *)(unaff_EBP + -4) = 0xf;
            CString::operator=((CString *)(unaff_EBP + -0x10),pCVar3);
            *(undefined1 *)(unaff_EBP + -4) = 1;
            FUN_00424a3b();
            iVar2 = CString::Find((CString *)(unaff_EBP + -0x10),'\"');
            *(int *)(unaff_EBP + -0x14) = iVar2;
            if (iVar2 != -1) {
              pCVar3 = (CString *)FUN_00415424();
              *(undefined1 *)(unaff_EBP + -4) = 0x10;
              CString::operator=((CString *)(unaff_EBP + -0x20),pCVar3);
              *(undefined1 *)(unaff_EBP + -4) = 1;
              FUN_00424a33();
              pCVar3 = (CString *)FUN_00415384();
              *(undefined1 *)(unaff_EBP + -4) = 0x11;
              CString::operator=((CString *)(unaff_EBP + -0x10),pCVar3);
              *(undefined1 *)(unaff_EBP + -4) = 1;
              FUN_00424a2b();
              puVar1 = (undefined4 *)FUN_00415424();
              *(undefined1 *)(unaff_EBP + -4) = 0x12;
              iVar2 = __mbscmp((uchar *)*puVar1,"\",\"");
              *(undefined1 *)(unaff_EBP + -4) = 1;
              *(uint *)(unaff_EBP + -0x18) = (uint)(iVar2 != 0);
              FUN_00424a23();
              if (*(int *)(unaff_EBP + -0x18) == 0) {
                pCVar3 = (CString *)FUN_00415384();
                *(undefined1 *)(unaff_EBP + -4) = 0x13;
                CString::operator=((CString *)(unaff_EBP + -0x10),pCVar3);
                *(undefined1 *)(unaff_EBP + -4) = 1;
                FUN_00424a1b();
                iVar2 = CString::Find((CString *)(unaff_EBP + -0x10),'\"');
                *(int *)(unaff_EBP + -0x14) = iVar2;
                if (iVar2 != -1) {
                  pCVar3 = (CString *)FUN_00415424();
                  *(undefined1 *)(unaff_EBP + -4) = 0x14;
                  CString::operator=((CString *)(unaff_EBP + -0x1c),pCVar3);
                  *(undefined1 *)(unaff_EBP + -4) = 1;
                  FUN_00424a13();
                  pCVar3 = (CString *)FUN_00415384();
                  *(undefined1 *)(unaff_EBP + -4) = 0x15;
                  CString::operator=((CString *)(unaff_EBP + -0x10),pCVar3);
                  *(undefined1 *)(unaff_EBP + -4) = 1;
                  FUN_00424a0b();
                  goto LAB_00424961;
                }
              }
            }
          }
        }
      }
    }
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00424b36();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00424b48();
  iVar2 = 0;
LAB_0042463e:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar2;
}


