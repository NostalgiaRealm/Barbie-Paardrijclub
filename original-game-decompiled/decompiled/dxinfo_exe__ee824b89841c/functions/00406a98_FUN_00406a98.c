
/* ==== FUN_00406a98 @ 00406a98 ==== 
 * signature: undefined __stdcall FUN_00406a98(void)
 * body: 00406a98-00406c4d
 */

void FUN_00406a98(void)

{
  tm *_Tm;
  char *pcVar1;
  CString *pCVar2;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x14) = extraout_ECX;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((*(byte *)(*(int *)(unaff_EBP + 8) + 0x14) & 1) == 0) {
    _Tm = _localtime((time_t *)&DAT_0043e1e0);
    _strftime((char *)(unaff_EBP + -0x13c),0x100,s_Time____H__M_Date____m__d__Y_0043b79c,_Tm);
    pcVar1 = (char *)CString::CString((CString *)(unaff_EBP + -0x3c),s_Configuration_0043b77c);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    pcVar1 = (char *)operator+((CString *)(unaff_EBP + -0x38),pcVar1);
    *(undefined1 *)(unaff_EBP + -4) = 2;
    pcVar1 = (char *)operator+((CString *)(unaff_EBP + -0x34),pcVar1);
    *(undefined1 *)(unaff_EBP + -4) = 3;
    pCVar2 = (CString *)operator+((CString *)(unaff_EBP + -0x30),pcVar1);
    *(undefined1 *)(unaff_EBP + -4) = 4;
    pcVar1 = (char *)operator+((CString *)(unaff_EBP + -0x2c),pCVar2);
    *(undefined1 *)(unaff_EBP + -4) = 5;
    pCVar2 = (CString *)operator+((CString *)(unaff_EBP + -0x28),pcVar1);
    *(undefined1 *)(unaff_EBP + -4) = 6;
    pcVar1 = (char *)operator+((CString *)(unaff_EBP + -0x24),pCVar2);
    *(undefined1 *)(unaff_EBP + -4) = 7;
    pCVar2 = (CString *)operator+((CString *)(unaff_EBP + -0x20),pcVar1);
    *(undefined1 *)(unaff_EBP + -4) = 8;
    pcVar1 = (char *)operator+((CString *)(unaff_EBP + -0x1c),pCVar2);
    *(undefined1 *)(unaff_EBP + -4) = 9;
    pCVar2 = (CString *)operator+((CString *)(unaff_EBP + -0x18),pcVar1);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    CString::operator=((CString *)(unaff_EBP + -0x10),pCVar2);
    *(undefined1 *)(unaff_EBP + -4) = 9;
    FUN_00406c96();
    *(undefined1 *)(unaff_EBP + -4) = 8;
    FUN_00406c8e();
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_00406c86();
    *(undefined1 *)(unaff_EBP + -4) = 6;
    FUN_00406c7e();
    *(undefined1 *)(unaff_EBP + -4) = 5;
    FUN_00406c76();
    *(undefined1 *)(unaff_EBP + -4) = 4;
    FUN_00406c6e();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_00406c66();
    *(undefined1 *)(unaff_EBP + -4) = 2;
    FUN_00406c5e();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_00406c56();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_00406c4e();
    CArchive::Write(*(CArchive **)(unaff_EBP + 8),*(void **)(unaff_EBP + -0x10),
                    *(uint *)((int)*(void **)(unaff_EBP + -0x10) + -8));
    DAT_0043e4ac = 0;
    FUN_00420cd4(*(void **)(unaff_EBP + -0x14),(int *)0x0,0,0);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00406ca8();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


