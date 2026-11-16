
/* ==== FUN_004017e8 @ 004017e8 ==== 
 * signature: undefined4 __stdcall FUN_004017e8(void)
 * body: 004017e8-004018cf;004018d8-00401cf1
 */

undefined4 FUN_004017e8(void)

{
  CString *pCVar1;
  size_t sVar2;
  BOOL BVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar7;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined1 *)(unaff_EBP + -0x178) = 0;
  puVar4 = (undefined4 *)(unaff_EBP + -0x177);
  for (iVar6 = 0x31; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  if (*(int *)(unaff_EBP + 8) != 0) {
    iVar6 = DirectDrawCreate(*(int *)(unaff_EBP + 8),unaff_EBP + -0x14,0);
    if (-1 < iVar6) {
      _memset((void *)(unaff_EBP + -0x3fc),0,0x16c);
      *(undefined4 *)(unaff_EBP + -0x3fc) = 0x16c;
      _memset((void *)(unaff_EBP + -0x568),0,0x16c);
      *(undefined4 *)(unaff_EBP + -0x568) = 0x16c;
      iVar6 = (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x2c))
                        (*(undefined4 *)(unaff_EBP + -0x14),unaff_EBP + -0x3fc,unaff_EBP + -0x568);
      if ((-1 < iVar6) && ((*(byte *)(unaff_EBP + -0x3f8) & 1) != 0)) {
        if (DAT_0043e3dc == 0) {
          pCVar1 = (CString *)CString::CString((CString *)(unaff_EBP + -0x10),&DAT_0043a20c);
          *(undefined4 *)(unaff_EBP + -4) = 1;
          CString::operator+=(*(CString **)(unaff_EBP + 0x14),pCVar1);
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          FUN_00401d5c();
        }
        else {
          pCVar1 = (CString *)
                   CString::CString((CString *)(unaff_EBP + -0x10),
                                    s_Direct3D__DirectX__Display_0043a210);
          *(undefined4 *)(unaff_EBP + -4) = 0;
          CString::operator+=(*(CString **)(unaff_EBP + 0x14),pCVar1);
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          FUN_004018d0();
        }
        *(undefined1 *)(unaff_EBP + -0xb0) = 0;
        _memset((void *)(unaff_EBP + -0x24),0,8);
        *(undefined4 *)(unaff_EBP + -0x10) = 0;
        *(undefined1 *)(unaff_EBP + -0x178) = 0;
        *(undefined4 *)(unaff_EBP + -0x34) = 0;
        _memset((void *)(unaff_EBP + -0xa68),0,0x400);
        _memset((void *)(unaff_EBP + -0x290),0,0x118);
        pcVar5 = *(char **)(unaff_EBP + 0x10);
        sVar2 = _strlen(pcVar5);
        if (sVar2 != 0) {
          if ((0x5a < sVar2) || ((int)sVar2 < 1)) {
            sVar2 = 0x5a;
          }
          _strncpy((char *)(unaff_EBP + -0xb0),pcVar5,sVar2 + 1);
          FUN_0040a150((uint *)(unaff_EBP + -0xb0),(uint *)s_32_dll_0043a204);
          iVar6 = GetFileVersionInfoA((LPCSTR)(unaff_EBP + -0xb0),0,0x400,
                                      (LPVOID)(unaff_EBP + -0xa68));
          if (iVar6 == 0) {
            _strncpy((char *)(unaff_EBP + -0xb0),pcVar5,sVar2 + 1);
            FUN_0040a150((uint *)(unaff_EBP + -0xb0),(uint *)&DAT_0043a1fc);
            iVar6 = GetFileVersionInfoA((LPCSTR)(unaff_EBP + -0xb0),0,0x400,
                                        (LPVOID)(unaff_EBP + -0xa68));
          }
          if (iVar6 != 0) {
            *(undefined4 *)(unaff_EBP + -0x18) = 0;
            BVar3 = VerQueryValueA((LPCVOID)(unaff_EBP + -0xa68),&DAT_0043a1f8,
                                   (LPVOID *)(unaff_EBP + -0x18),(PUINT)(unaff_EBP + -0x1c));
            if ((BVar3 != 0) && (*(int *)(unaff_EBP + -0x18) != 0)) {
              puVar4 = (undefined4 *)(*(int *)(unaff_EBP + -0x18) + 8);
              *(short *)(unaff_EBP + -0x24) = (short)((uint)*puVar4 >> 0x10);
              *(short *)(unaff_EBP + -0x22) = (short)*puVar4;
              puVar4 = (undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0xc);
              *(short *)(unaff_EBP + -0x20) = (short)((uint)*puVar4 >> 0x10);
              *(short *)(unaff_EBP + -0x1e) = (short)*puVar4;
              *(undefined4 *)(unaff_EBP + -0x10) =
                   *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0x1c);
            }
            if (DAT_0043e1e4 == 1) {
              BVar3 = VerQueryValueA((LPCVOID)(unaff_EBP + -0xa68),
                                     s__StringFileInfo_040904E4_FileVer_0043a1d0,
                                     (LPVOID *)(unaff_EBP + -0x38),(PUINT)(unaff_EBP + -0x1c));
              if (((BVar3 != 0) && (*(int *)(unaff_EBP + -0x1c) != 0)) &&
                 (*(uint *)(unaff_EBP + -0x1c) < 0x100)) {
                FUN_0040a140((uint *)(unaff_EBP + -0x668),*(uint **)(unaff_EBP + -0x38));
              }
            }
          }
          *(undefined4 *)(unaff_EBP + -0x284) = 0x118;
          pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x30),&DAT_0043e1e8);
          *(undefined4 *)(unaff_EBP + -4) = 2;
          pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x2c),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 3;
          puVar4 = (undefined4 *)operator+((CString *)(unaff_EBP + -0x28),pcVar5);
          *(undefined1 *)(unaff_EBP + -4) = 4;
          iVar6 = CFile::GetStatus((char *)*puVar4,(CFileStatus *)(unaff_EBP + -0x290));
          *(undefined1 *)(unaff_EBP + -4) = 3;
          *(int *)(unaff_EBP + -0x34) = iVar6;
          FUN_00401d02();
          *(undefined1 *)(unaff_EBP + -4) = 2;
          FUN_00401cfa();
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          FUN_00401cf2();
          wsprintfA((LPSTR)(unaff_EBP + -0x178),s__u__02u__02u__04u___s__0043a1b8,
                    (uint)*(ushort *)(unaff_EBP + -0x24),(uint)*(ushort *)(unaff_EBP + -0x22),
                    (uint)*(ushort *)(unaff_EBP + -0x20),(uint)*(ushort *)(unaff_EBP + -0x1e),
                    unaff_EBP + -0x668);
        }
        pcVar5 = (char *)CString::CString((CString *)(unaff_EBP + -0x4c),s_Card_name___0043a17c);
        *(undefined4 *)(unaff_EBP + -4) = 5;
        pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x48),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 6;
        pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x44),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 7;
        pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x40),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 8;
        pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x3c),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 9;
        pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x30),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 10;
        pcVar5 = (char *)operator+((CString *)(unaff_EBP + -0x2c),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 0xb;
        pCVar1 = (CString *)operator+((CString *)(unaff_EBP + -0x28),pcVar5);
        *(undefined1 *)(unaff_EBP + -4) = 0xc;
        CString::operator+=(*(CString **)(unaff_EBP + 0x14),pCVar1);
        *(undefined1 *)(unaff_EBP + -4) = 0xb;
        FUN_00401d4a();
        *(undefined1 *)(unaff_EBP + -4) = 10;
        FUN_00401d42();
        *(undefined1 *)(unaff_EBP + -4) = 9;
        FUN_00401d3a();
        *(undefined1 *)(unaff_EBP + -4) = 8;
        FUN_00401d32();
        *(undefined1 *)(unaff_EBP + -4) = 7;
        FUN_00401d2a();
        *(undefined1 *)(unaff_EBP + -4) = 6;
        FUN_00401d22();
        *(undefined1 *)(unaff_EBP + -4) = 5;
        FUN_00401d1a();
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_00401d12();
        pcVar5 = s_Beta_0043a174;
        if ((*(byte *)(unaff_EBP + -0x10) & 2) == 0) {
          pcVar5 = s_Final_0043a168;
        }
        CString::operator+=(*(CString **)(unaff_EBP + 0x14),pcVar5);
        pcVar5 = s_Debug_0043a160;
        if ((*(byte *)(unaff_EBP + -0x10) & 1) == 0) {
          pcVar5 = s_Retail_0043a158;
        }
        CString::operator+=(*(CString **)(unaff_EBP + 0x14),pcVar5);
        CString::operator+=(*(CString **)(unaff_EBP + 0x14),&DAT_0043a20c);
        if (*(int *)(unaff_EBP + -0x34) != 0) {
          uVar7 = *(undefined4 *)(unaff_EBP + -0x284);
          puVar4 = (undefined4 *)
                   CTime::Format((CTime *)(unaff_EBP + -0x28c),(char *)(unaff_EBP + -0x10));
          *(undefined4 *)(unaff_EBP + -4) = 0xd;
          wsprintfA((LPSTR)(unaff_EBP + -0x178),s_Date_and_Size____s__6ld_bytes_0043a130,*puVar4,
                    uVar7);
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          FUN_00401d0a();
          CString::operator+=(*(CString **)(unaff_EBP + 0x14),(char *)(unaff_EBP + -0x178));
        }
        DAT_0043e3dc = 0;
      }
      (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
    }
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 1;
}


