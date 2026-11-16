
/* ==== FUN_00406d38 @ 00406d38 ==== 
 * signature: undefined __stdcall FUN_00406d38(void)
 * body: 00406d38-00406e17;00406e20-00406fb0
 */

void FUN_00406d38(void)

{
  CString *pCVar1;
  DWORD DVar2;
  char *pcVar3;
  UINT UVar4;
  BOOL BVar5;
  undefined4 extraout_ECX;
  int iVar6;
  int unaff_EBP;
  undefined4 *puVar7;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -0x470) = 0;
  puVar7 = (undefined4 *)(unaff_EBP + -0x46f);
  for (iVar6 = 0x7c; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  *(undefined1 *)((int)puVar7 + 2) = 0;
  *(undefined1 *)(unaff_EBP + -0x27c) = 0;
  puVar7 = (undefined4 *)(unaff_EBP + -0x27b);
  for (iVar6 = 0x7c; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  *(undefined1 *)((int)puVar7 + 2) = 0;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x1c));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined1 *)(unaff_EBP + -0x858) = 0;
  puVar7 = (undefined4 *)(unaff_EBP + -0x857);
  for (iVar6 = 0x7c; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  *(undefined1 *)((int)puVar7 + 2) = 0;
  *(undefined1 *)(unaff_EBP + -0x664) = 0;
  puVar7 = (undefined4 *)(unaff_EBP + -0x663);
  for (iVar6 = 0x7c; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  *(undefined1 *)((int)puVar7 + 2) = 0;
  if (DAT_0043e4bc == 0) {
    DAT_0043e4b0 = DAT_0043e4b0 + 1;
    if (99 < DAT_0043e4b0) {
      DAT_0043e4b0 = 1;
    }
    wsprintfA((LPSTR)(unaff_EBP + -0x44),s__DXInfo_02d_txt_0043b7e4,DAT_0043e4b0);
    GetCurrentDirectoryA(500,(LPSTR)(unaff_EBP + -0x470));
    pcVar3 = (char *)CString::CString((CString *)(unaff_EBP + -0x20),(char *)(unaff_EBP + -0x470));
    *(undefined1 *)(unaff_EBP + -4) = 3;
    pCVar1 = (CString *)operator+((CString *)(unaff_EBP + -0x18),pcVar3);
    *(undefined1 *)(unaff_EBP + -4) = 4;
    CString::operator=((CString *)(*(int *)(unaff_EBP + -0x10) + 0x20),pCVar1);
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_00406fb9();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_00406fb1();
    iVar6 = (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xa0))(0,1);
    if (iVar6 == 0) goto LAB_00406eb9;
    UVar4 = GetWindowsDirectoryA((LPSTR)(unaff_EBP + -0x27c),500);
    if (UVar4 == 0) {
      FUN_0040a140((uint *)(unaff_EBP + -0x27c),(uint *)s_notepad_exe_0043b7c4);
    }
    else {
      FUN_0040a150((uint *)(unaff_EBP + -0x27c),(uint *)s__notepad_exe_0043b7d4);
    }
    FUN_0040a150((uint *)(unaff_EBP + -0x27c),*(uint **)(*(int *)(unaff_EBP + -0x10) + 0x8c));
    _memset((void *)(unaff_EBP + -0x88),0,0x44);
    _memset((void *)(unaff_EBP + -0x30),0,0x10);
    *(undefined4 *)(unaff_EBP + -0x88) = 0x44;
    BVar5 = CreateProcessA((LPCSTR)0x0,(LPSTR)(unaff_EBP + -0x27c),(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,1,0x20,(LPVOID)0x0,(LPCSTR)0x0,
                           (LPSTARTUPINFOA)(unaff_EBP + -0x88),
                           (LPPROCESS_INFORMATION)(unaff_EBP + -0x30));
    if (BVar5 != 0) {
      CloseHandle(*(HANDLE *)(unaff_EBP + -0x2c));
      *(undefined4 *)(unaff_EBP + -0x2c) = 0;
      CloseHandle(*(HANDLE *)(unaff_EBP + -0x30));
      *(undefined4 *)(unaff_EBP + -0x30) = 0;
    }
  }
  else {
    pCVar1 = (CString *)operator+((CString *)(unaff_EBP + -0x18),(char *)&DAT_0043e4a4);
    *(undefined1 *)(unaff_EBP + -4) = 2;
    CString::operator=((CString *)(unaff_EBP + -0x14),pCVar1);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_00406e18();
    DVar2 = GetFileAttributesA(*(LPCSTR *)(unaff_EBP + -0x14));
    if (((DVar2 & 1) == 0) || (DVar2 == 0xffffffff)) {
      (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xa0))(*(undefined4 *)(unaff_EBP + -0x14),1);
    }
  }
  (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x58))(s_DXBUG_0043b7bc);
LAB_00406eb9:
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00406fc1();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00406fd3();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


