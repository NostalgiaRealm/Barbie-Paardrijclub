
/* ==== FUN_00406171 @ 00406171 ==== 
 * signature: undefined __stdcall FUN_00406171(void)
 * body: 00406171-0040654d
 */

void FUN_00406171(void)

{
  BOOL BVar1;
  undefined4 *puVar2;
  char *pcVar3;
  CString *pCVar4;
  undefined4 extraout_ECX;
  int iVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar6;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x3c) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined1 *)(unaff_EBP + -0x2b8) = 0;
  puVar2 = (undefined4 *)(unaff_EBP + -0x2b7);
  for (iVar5 = 0x3f; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 2) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  if (*(int *)(unaff_EBP + 0x10) != 0) {
    **(undefined1 **)(unaff_EBP + 0x10) = 0;
  }
  _memset((void *)(unaff_EBP + -0xab8),0,0x400);
  _memset((void *)(unaff_EBP + -0x1c),0,8);
  FUN_0040a140((uint *)(unaff_EBP + -0x6b8),(uint *)&DAT_0043e1e8);
  FUN_0040a150((uint *)(unaff_EBP + -0x6b8),(uint *)&DAT_0043a1f8);
  FUN_0040a150((uint *)(unaff_EBP + -0x6b8),*(uint **)(unaff_EBP + 8));
  BVar1 = GetFileVersionInfoA(*(LPCSTR *)(unaff_EBP + 8),0,0x400,(LPVOID)(unaff_EBP + -0xab8));
  if (BVar1 != 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    BVar1 = VerQueryValueA((LPCVOID)(unaff_EBP + -0xab8),&DAT_0043a1f8,(LPVOID *)(unaff_EBP + -0x14)
                           ,(PUINT)(unaff_EBP + -0x24));
    if ((BVar1 != 0) && (*(int *)(unaff_EBP + -0x14) != 0)) {
      puVar2 = (undefined4 *)(*(int *)(unaff_EBP + -0x14) + 8);
      *(short *)(unaff_EBP + -0x1c) = (short)((uint)*puVar2 >> 0x10);
      *(short *)(unaff_EBP + -0x1a) = (short)*puVar2;
      puVar2 = (undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0xc);
      *(short *)(unaff_EBP + -0x18) = (short)((uint)*puVar2 >> 0x10);
      *(short *)(unaff_EBP + -0x16) = (short)*puVar2;
      *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x1c);
    }
    if (DAT_0043e1e4 == 1) {
      BVar1 = VerQueryValueA((LPCVOID)(unaff_EBP + -0xab8),
                             s__StringFileInfo_040904E4_FileVer_0043a1d0,
                             (LPVOID *)(unaff_EBP + -0x30),(PUINT)(unaff_EBP + -0x24));
      if (((BVar1 != 0) && (*(int *)(unaff_EBP + -0x24) != 0)) &&
         (*(uint *)(unaff_EBP + -0x24) < 0x100)) {
        FUN_0040a140((uint *)(unaff_EBP + -0x2b8),*(uint **)(unaff_EBP + -0x30));
      }
    }
  }
  wsprintfA((LPSTR)(unaff_EBP + -0xa0),s__u__02u__02u__04u___s__0043a1b8,
            (uint)*(ushort *)(unaff_EBP + -0x1c),(uint)*(ushort *)(unaff_EBP + -0x1a),
            (uint)*(ushort *)(unaff_EBP + -0x18),(uint)*(ushort *)(unaff_EBP + -0x16),
            unaff_EBP + -0x2b8);
  pcVar3 = (char *)CString::CString((CString *)(unaff_EBP + -0x38),s_Driver___0043a190);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pcVar3 = (char *)operator+((CString *)(unaff_EBP + -0x34),pcVar3);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  pcVar3 = (char *)operator+((CString *)(unaff_EBP + -0x2c),pcVar3);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  pcVar3 = (char *)operator+((CString *)(unaff_EBP + -0x28),pcVar3);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  pCVar4 = (CString *)operator+((CString *)(unaff_EBP + -0x20),pcVar3);
  *(undefined1 *)(unaff_EBP + -4) = 4;
  CString::operator=(*(CString **)(unaff_EBP + 0xc),pCVar4);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_004065a8();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_00406596();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0040658e();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00406586();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040657e();
  pcVar3 = s_Beta_0043a174;
  if ((*(byte *)(unaff_EBP + -0x10) & 2) == 0) {
    pcVar3 = s_Final_0043a168;
  }
  CString::operator+=(*(CString **)(unaff_EBP + 0xc),pcVar3);
  pcVar3 = s_Debug_0043b6d0;
  if ((*(byte *)(unaff_EBP + -0x10) & 1) == 0) {
    pcVar3 = s_Retail_0043b6c4;
  }
  CString::operator+=(*(CString **)(unaff_EBP + 0xc),pcVar3);
  if (*(int *)(unaff_EBP + 0x10) != 0) {
    wsprintfA(*(LPSTR *)(unaff_EBP + 0x10),s__u__02u__02u__04u_0043b6b0,
              (uint)*(ushort *)(unaff_EBP + -0x1c),(uint)*(ushort *)(unaff_EBP + -0x1a),
              (uint)*(ushort *)(unaff_EBP + -0x18),(uint)*(ushort *)(unaff_EBP + -0x16));
  }
  _memset((void *)(unaff_EBP + -0x1b8),0,0x118);
  *(undefined1 *)(unaff_EBP + -0xa0) = 0;
  *(undefined4 *)(unaff_EBP + -0x1ac) = 0x118;
  pcVar3 = (char *)CString::CString((CString *)(unaff_EBP + -0x28),&DAT_0043e1e8);
  *(undefined4 *)(unaff_EBP + -4) = 5;
  pcVar3 = (char *)operator+((CString *)(unaff_EBP + -0x20),pcVar3);
  *(undefined1 *)(unaff_EBP + -4) = 6;
  puVar2 = (undefined4 *)operator+((CString *)(unaff_EBP + -0x10),pcVar3);
  *(undefined1 *)(unaff_EBP + -4) = 7;
  iVar5 = CFile::GetStatus((char *)*puVar2,(CFileStatus *)(unaff_EBP + -0x1b8));
  *(undefined1 *)(unaff_EBP + -4) = 6;
  *(int *)(unaff_EBP + -0x2c) = iVar5;
  FUN_00406576();
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0040656e();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00406566();
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    uVar6 = *(undefined4 *)(unaff_EBP + -0x1ac);
    puVar2 = (undefined4 *)CTime::Format((CTime *)(unaff_EBP + -0x1b4),(char *)(unaff_EBP + -0x10));
    *(undefined4 *)(unaff_EBP + -4) = 8;
    wsprintfA((LPSTR)(unaff_EBP + -0xa0),s__s__6ld_bytes_0043b6a0,*puVar2,uVar6);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0040654e();
  }
  pcVar3 = (char *)CString::CString((CString *)(unaff_EBP + -0x20),s_Date_and_Size___0043b68c);
  *(undefined4 *)(unaff_EBP + -4) = 9;
  pCVar4 = (CString *)operator+((CString *)(unaff_EBP + -0x10),pcVar3);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  CString::operator+=(*(CString **)(unaff_EBP + 0xc),pCVar4);
  *(undefined1 *)(unaff_EBP + -4) = 9;
  FUN_0040655e();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00406556();
  iVar5 = FUN_0040697e((char *)(unaff_EBP + -0x6b8));
  if (iVar5 != 0) {
    CString::operator+=(*(CString **)(unaff_EBP + 0xc),s_Certified_0043b680);
  }
  CString::operator+=(*(CString **)(unaff_EBP + 0xc),&DAT_0043a20c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


