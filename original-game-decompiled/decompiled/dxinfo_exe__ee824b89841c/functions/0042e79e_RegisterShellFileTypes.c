
/* ==== CDocManager::RegisterShellFileTypes @ 0042e79e ==== 
 * signature: void __thiscall RegisterShellFileTypes(CDocManager * this, int param_1)
 * body: 0042e79e-0042ec03
 * note: Library Function - Single Match  public: virtual void __thiscall CDocManager::RegisterShellFileTypes(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CDocManager::RegisterShellFileTypes(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDocManager::RegisterShellFileTypes(CDocManager *this,int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  AFX_MODULE_STATE *pAVar3;
  HICON hIcon;
  int iVar4;
  LPSTR lpData;
  LSTATUS LVar5;
  int extraout_ECX;
  CString *this_00;
  CString *pCVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  LPCSTR lpszExeFileName;
  UINT nIconIndex;
  char *pcVar7;
  PLONG lpcbData;
  
  FUN_0040a0bc();
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x18));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x10));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  pCVar6 = (CString *)(unaff_EBP + -0x18);
  pAVar3 = AfxGetModuleState();
  AfxGetModuleShortFileName(*(HINSTANCE__ **)(pAVar3 + 8),pCVar6);
  *(undefined4 *)(unaff_EBP + -0x40) = 1;
  iVar4 = *(int *)(extraout_ECX + 8);
  *(int *)(unaff_EBP + -0x24) = iVar4;
  do {
    if (iVar4 == 0) {
      *(undefined1 *)(unaff_EBP + -4) = 0;
      FUN_0042ec44();
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_0042ec56();
      *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
      return;
    }
    uVar1 = (*(undefined4 **)(unaff_EBP + -0x24))[2];
    *(undefined4 *)(unaff_EBP + -0x24) = **(undefined4 **)(unaff_EBP + -0x24);
    *(undefined4 *)(unaff_EBP + -0x28) = uVar1;
    CString::CString((CString *)(unaff_EBP + -0x20),(CString *)(unaff_EBP + -0x18));
    *(undefined1 *)(unaff_EBP + -4) = 2;
    CString::CString((CString *)(unaff_EBP + -0x2c),(CString *)(unaff_EBP + -0x18));
    *(undefined1 *)(unaff_EBP + -4) = 3;
    CString::CString((CString *)(unaff_EBP + -0x30),(CString *)(unaff_EBP + -0x18));
    *(undefined1 *)(unaff_EBP + -4) = 4;
    CString::CString((CString *)(unaff_EBP + -0x3c),(CString *)(unaff_EBP + -0x18));
    *(undefined1 *)(unaff_EBP + -4) = 5;
    if (*(int *)(unaff_EBP + 8) != 0) {
      FUN_0041b386((undefined4 *)(unaff_EBP + -0x38));
      nIconIndex = *(UINT *)(unaff_EBP + -0x40);
      *(undefined1 *)(unaff_EBP + -4) = 6;
      lpszExeFileName = *(LPCSTR *)(unaff_EBP + -0x18);
      pAVar3 = AfxGetModuleState();
      hIcon = ExtractIconA(*(HINSTANCE *)(pAVar3 + 8),lpszExeFileName,nIconIndex);
      if (hIcon == (HICON)0x0) {
        CString::Format(this_00,(char *)(unaff_EBP + -0x38),&DAT_00432cfc,0);
      }
      else {
        CString::Format((CString *)(unaff_EBP + -0x38),(char *)(unaff_EBP + -0x38),&DAT_00432cfc,
                        *(undefined4 *)(unaff_EBP + -0x40));
        DestroyIcon(hIcon);
      }
      CString::operator+=((CString *)(unaff_EBP + -0x3c),(CString *)(unaff_EBP + -0x38));
      *(undefined1 *)(unaff_EBP + -4) = 5;
      FUN_0042ec04();
    }
    FUN_0041b386((undefined4 *)(unaff_EBP + -0x1c));
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_0041b386((undefined4 *)(unaff_EBP + -0x14));
    *(undefined1 *)(unaff_EBP + -4) = 8;
    FUN_0041b386((undefined4 *)(unaff_EBP + -0x34));
    *(undefined1 *)(unaff_EBP + -4) = 9;
    pcVar2 = *(code **)(**(int **)(unaff_EBP + -0x28) + 0x6c);
    iVar4 = (*pcVar2)(unaff_EBP + -0x14,5);
    if ((iVar4 != 0) && (*(int *)(*(int *)(unaff_EBP + -0x14) + -8) != 0)) {
      iVar4 = (*pcVar2)(unaff_EBP + -0x34,6);
      if (iVar4 == 0) {
        CString::operator=((CString *)(unaff_EBP + -0x34),(CString *)(unaff_EBP + -0x14));
      }
      iVar4 = SetRegKey(*(char **)(unaff_EBP + -0x14),*(char **)(unaff_EBP + -0x34),(char *)0x0);
      if (iVar4 != 0) {
        if (*(int *)(unaff_EBP + 8) != 0) {
          CString::Format((CString *)(unaff_EBP + -0x10),(char *)(unaff_EBP + -0x10),
                          "%s\\DefaultIcon",*(undefined4 *)(unaff_EBP + -0x14));
          iVar4 = SetRegKey(*(char **)(unaff_EBP + -0x10),*(char **)(unaff_EBP + -0x3c),(char *)0x0)
          ;
          if (iVar4 == 0) goto LAB_0042eb92;
        }
        iVar4 = (*pcVar2)(unaff_EBP + -0x10,0);
        if ((iVar4 == 0) || (*(int *)(*(int *)(unaff_EBP + -0x10) + -8) == 0)) {
          CString::Format((CString *)(unaff_EBP + -0x10),(char *)(unaff_EBP + -0x10),
                          "%s\\shell\\open\\%s",*(undefined4 *)(unaff_EBP + -0x14),"ddeexec");
          iVar4 = SetRegKey(*(char **)(unaff_EBP + -0x10),"[open(\"%1\")]",(char *)0x0);
          if (iVar4 != 0) {
            if (*(int *)(unaff_EBP + 8) == 0) {
              pcVar7 = " \"%1\"";
              pCVar6 = (CString *)(unaff_EBP + -0x20);
              goto LAB_0042ea5b;
            }
            CString::Format((CString *)(unaff_EBP + -0x10),(char *)(unaff_EBP + -0x10),
                            "%s\\shell\\print\\%s",*(undefined4 *)(unaff_EBP + -0x14),"ddeexec");
            iVar4 = SetRegKey(*(char **)(unaff_EBP + -0x10),"[print(\"%1\")]",(char *)0x0);
            if (iVar4 != 0) {
              CString::Format((CString *)(unaff_EBP + -0x10),(char *)(unaff_EBP + -0x10),
                              "%s\\shell\\printto\\%s",*(undefined4 *)(unaff_EBP + -0x14),"ddeexec")
              ;
              iVar4 = SetRegKey(*(char **)(unaff_EBP + -0x10),
                                "[printto(\"%1\",\"%2\",\"%3\",\"%4\")]",(char *)0x0);
              if (iVar4 != 0) {
                CString::operator+=((CString *)(unaff_EBP + -0x20)," /dde");
                CString::operator+=((CString *)(unaff_EBP + -0x2c)," /dde");
                pcVar7 = " /dde";
                goto LAB_0042ea58;
              }
            }
          }
        }
        else {
          CString::operator+=((CString *)(unaff_EBP + -0x20)," \"%1\"");
          if (*(int *)(unaff_EBP + 8) != 0) {
            CString::operator+=((CString *)(unaff_EBP + -0x2c)," /p \"%1\"");
            pcVar7 = " /pt \"%1\" \"%2\" \"%3\" \"%4\"";
LAB_0042ea58:
            pCVar6 = (CString *)(unaff_EBP + -0x30);
LAB_0042ea5b:
            CString::operator+=(pCVar6,pcVar7);
          }
          CString::Format((CString *)(unaff_EBP + -0x10),(char *)(unaff_EBP + -0x10),
                          "%s\\shell\\open\\%s",*(undefined4 *)(unaff_EBP + -0x14),"command");
          iVar4 = SetRegKey(*(char **)(unaff_EBP + -0x10),*(char **)(unaff_EBP + -0x20),(char *)0x0)
          ;
          if (iVar4 != 0) {
            if (*(int *)(unaff_EBP + 8) == 0) {
LAB_0042eaf0:
              (*pcVar2)(unaff_EBP + -0x1c,4);
              if (*(int *)(*(int *)(unaff_EBP + -0x1c) + -8) != 0) {
                lpcbData = (PLONG)(unaff_EBP + -0x44);
                *(undefined4 *)(unaff_EBP + -0x44) = 0x208;
                lpData = (LPSTR)FUN_0041b903((void *)(unaff_EBP + -0x10),0x208);
                LVar5 = RegQueryValueA((HKEY)0x80000000,*(LPCSTR *)(unaff_EBP + -0x1c),lpData,
                                       lpcbData);
                CString::ReleaseBuffer((CString *)(unaff_EBP + -0x10),-1);
                if ((((LVar5 != 0) || (*(int *)(*(uchar **)(unaff_EBP + -0x10) + -8) == 0)) ||
                    (iVar4 = __mbscmp(*(uchar **)(unaff_EBP + -0x10),*(uchar **)(unaff_EBP + -0x14))
                    , iVar4 == 0)) &&
                   ((iVar4 = SetRegKey(*(char **)(unaff_EBP + -0x1c),*(char **)(unaff_EBP + -0x14),
                                       (char *)0x0), iVar4 != 0 && (*(int *)(unaff_EBP + 8) != 0))))
                {
                  CString::Format((CString *)(unaff_EBP + -0x10),(char *)(unaff_EBP + -0x10),
                                  "%s\\ShellNew",*(undefined4 *)(unaff_EBP + -0x1c));
                  SetRegKey(*(char **)(unaff_EBP + -0x10),"","NullFile");
                }
              }
            }
            else {
              CString::Format((CString *)(unaff_EBP + -0x10),(char *)(unaff_EBP + -0x10),
                              "%s\\shell\\print\\%s",*(undefined4 *)(unaff_EBP + -0x14),"command");
              iVar4 = SetRegKey(*(char **)(unaff_EBP + -0x10),*(char **)(unaff_EBP + -0x2c),
                                (char *)0x0);
              if (iVar4 != 0) {
                CString::Format((CString *)(unaff_EBP + -0x10),(char *)(unaff_EBP + -0x10),
                                "%s\\shell\\printto\\%s",*(undefined4 *)(unaff_EBP + -0x14),
                                "command");
                iVar4 = SetRegKey(*(char **)(unaff_EBP + -0x10),*(char **)(unaff_EBP + -0x30),
                                  (char *)0x0);
                if (iVar4 != 0) goto LAB_0042eaf0;
              }
            }
          }
        }
      }
    }
LAB_0042eb92:
    *(undefined1 *)(unaff_EBP + -4) = 8;
    FUN_0042ec0c();
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_0042ec14();
    *(undefined1 *)(unaff_EBP + -4) = 5;
    FUN_0042ec1c();
    *(undefined1 *)(unaff_EBP + -4) = 4;
    FUN_0042ec24();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_0042ec2c();
    *(undefined1 *)(unaff_EBP + -4) = 2;
    FUN_0042ec34();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_0042ec3c();
    *(int *)(unaff_EBP + -0x40) = *(int *)(unaff_EBP + -0x40) + 1;
    iVar4 = *(int *)(unaff_EBP + -0x24);
  } while( true );
}


