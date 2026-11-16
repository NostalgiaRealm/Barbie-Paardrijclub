
/* ==== FUN_004065b0 @ 004065b0 ==== 
 * signature: undefined __stdcall FUN_004065b0(void)
 * body: 004065b0-00406907;00406932-0040697d
 */

void FUN_004065b0(void)

{
  DWORD DVar1;
  uint uVar2;
  BOOL BVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 extraout_ECX;
  int iVar6;
  uint uVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar8;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x28) = extraout_ECX;
  uVar7 = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined1 *)(unaff_EBP + -0x19c) = 0;
  puVar4 = (undefined4 *)(unaff_EBP + -0x19b);
  for (iVar6 = 0x3f; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  if (*(int *)(unaff_EBP + 0x14) != 0) {
    **(undefined1 **)(unaff_EBP + 0x14) = 0;
  }
  wsprintfA((LPSTR)(unaff_EBP + -0x9c),s___12s__0043b760,*(undefined4 *)(unaff_EBP + 8));
  CString::operator=(*(CString **)(unaff_EBP + 0xc),(char *)(unaff_EBP + -0x9c));
  FUN_0040a140((uint *)(unaff_EBP + -0x6b4),(uint *)&DAT_0043e1e8);
  FUN_0040a150((uint *)(unaff_EBP + -0x6b4),(uint *)&DAT_0043a1f8);
  FUN_0040a150((uint *)(unaff_EBP + -0x6b4),*(uint **)(unaff_EBP + 8));
  _memset((void *)(unaff_EBP + -0xab4),0,0x400);
  _memset((void *)(unaff_EBP + -0x1c),0,8);
  **(undefined4 **)(unaff_EBP + 0x10) = 0;
  DVar1 = GetFileVersionInfoSizeA(*(LPCSTR *)(unaff_EBP + 8),(LPDWORD)(unaff_EBP + -0x38));
  *(DWORD *)(unaff_EBP + -0x10) = DVar1;
  if (DVar1 == 0) {
    pcVar5 = s_File_is_missing_0043b6d8;
  }
  else {
    **(undefined4 **)(unaff_EBP + 0x10) = 1;
    uVar2 = *(uint *)(unaff_EBP + -0x10);
    if (0x3ff < uVar2) {
      uVar2 = 0x400;
    }
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    *(undefined1 *)(unaff_EBP + -0x19c) = 0;
    *(uint *)(unaff_EBP + -0x10) = uVar2;
    BVar3 = GetFileVersionInfoA(*(LPCSTR *)(unaff_EBP + 8),0,*(DWORD *)(unaff_EBP + -0x10),
                                (LPVOID)(unaff_EBP + -0xab4));
    if (BVar3 != 0) {
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      BVar3 = VerQueryValueA((LPCVOID)(unaff_EBP + -0xab4),&DAT_0043a1f8,
                             (LPVOID *)(unaff_EBP + -0x14),(PUINT)(unaff_EBP + -0x10));
      if ((BVar3 != 0) && (*(int *)(unaff_EBP + -0x14) != 0)) {
        puVar4 = (undefined4 *)(*(int *)(unaff_EBP + -0x14) + 8);
        *(short *)(unaff_EBP + -0x1c) = (short)((uint)*puVar4 >> 0x10);
        *(short *)(unaff_EBP + -0x1a) = (short)*puVar4;
        puVar4 = (undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0xc);
        *(short *)(unaff_EBP + -0x18) = (short)((uint)*puVar4 >> 0x10);
        *(short *)(unaff_EBP + -0x16) = (short)*puVar4;
        uVar7 = *(uint *)(*(int *)(unaff_EBP + -0x14) + 0x1c);
      }
      if (DAT_0043e1e4 == 1) {
        BVar3 = VerQueryValueA((LPCVOID)(unaff_EBP + -0xab4),
                               s__StringFileInfo_040904E4_FileVer_0043a1d0,
                               (LPVOID *)(unaff_EBP + -0x20),(PUINT)(unaff_EBP + -0x10));
        if (((BVar3 != 0) && (*(int *)(unaff_EBP + -0x10) != 0)) &&
           (*(uint *)(unaff_EBP + -0x10) < 0x100)) {
          FUN_0040a140((uint *)(unaff_EBP + -0x19c),*(uint **)(unaff_EBP + -0x20));
        }
      }
    }
    if (*(int *)(unaff_EBP + -0x14) == 0) {
      CString::operator+=(*(CString **)(unaff_EBP + 0xc),s_File_has_no_version_number_0043b704);
    }
    else {
      wsprintfA((LPSTR)(unaff_EBP + -0x9c),s__u__02u__02u__04u___s__0043b744,
                (uint)*(ushort *)(unaff_EBP + -0x1c),(uint)*(ushort *)(unaff_EBP + -0x1a),
                (uint)*(ushort *)(unaff_EBP + -0x18),(uint)*(ushort *)(unaff_EBP + -0x16),
                unaff_EBP + -0x19c);
      CString::operator+=(*(CString **)(unaff_EBP + 0xc),(char *)(unaff_EBP + -0x9c));
      pcVar5 = s_Beta_0043b73c;
      if ((uVar7 & 2) == 0) {
        pcVar5 = s_Final_0043b734;
      }
      CString::operator+=(*(CString **)(unaff_EBP + 0xc),pcVar5);
      pcVar5 = s_Debug_0043b72c;
      if ((uVar7 & 1) == 0) {
        pcVar5 = s_Retail_0043b720;
      }
      CString::operator+=(*(CString **)(unaff_EBP + 0xc),pcVar5);
      if (*(int *)(unaff_EBP + 0x14) != 0) {
        wsprintfA(*(LPSTR *)(unaff_EBP + 0x14),s__u__02u__02u__04u_0043b6b0,
                  (uint)*(ushort *)(unaff_EBP + -0x1c),(uint)*(ushort *)(unaff_EBP + -0x1a),
                  (uint)*(ushort *)(unaff_EBP + -0x18),(uint)*(ushort *)(unaff_EBP + -0x16));
      }
    }
    _memset((void *)(unaff_EBP + -0x2b4),0,0x118);
    *(undefined4 *)(unaff_EBP + -0x2a8) = 0x118;
    pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x30),&DAT_0043e1e8);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x2c),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    puVar4 = (undefined4 *)operator+((CString *)(unaff_EBP + -0x24),pcVar5);
    *(undefined1 *)(unaff_EBP + -4) = 2;
    iVar6 = CFile::GetStatus((char *)*puVar4,(CFileStatus *)(unaff_EBP + -0x2b4));
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(int *)(unaff_EBP + -0x34) = iVar6;
    FUN_0040692a();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_00406918();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00406910();
    if (*(int *)(unaff_EBP + -0x34) == 0) goto LAB_0040693f;
    uVar8 = *(undefined4 *)(unaff_EBP + -0x2a8);
    puVar4 = (undefined4 *)CTime::Format((CTime *)(unaff_EBP + -0x2b0),(char *)(unaff_EBP + -0x24));
    *(undefined4 *)(unaff_EBP + -4) = 3;
    wsprintfA((LPSTR)(unaff_EBP + -0x9c),s_Date___s_Size___6ld_bytes_0043b6e8,*puVar4,uVar8);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00406908();
    pcVar5 = (char *)(unaff_EBP + -0x9c);
  }
  CString::operator+=(*(CString **)(unaff_EBP + 0xc),pcVar5);
LAB_0040693f:
  iVar6 = FUN_0040697e((char *)(unaff_EBP + -0x6b4));
  if (iVar6 != 0) {
    CString::operator+=(*(CString **)(unaff_EBP + 0xc),s_Certified_0043b680);
  }
  CString::operator+=(*(CString **)(unaff_EBP + 0xc),&DAT_0043a20c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


