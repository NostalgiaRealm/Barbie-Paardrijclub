
/* ==== FUN_004015fe @ 004015fe ==== 
 * signature: undefined __stdcall FUN_004015fe(void)
 * body: 004015fe-00401711
 */

void FUN_004015fe(void)

{
  undefined4 *puVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *extraout_ECX = &PTR_FUN_00430228;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0x10;
  wsprintfA((LPSTR)(unaff_EBP + -0x20),&DAT_0043a128,DAT_0043e4b0);
  puVar1 = (undefined4 *)operator+((CString *)(unaff_EBP + -0x14),(char *)&DAT_0043e4a4);
  *(undefined1 *)(unaff_EBP + -4) = 0x11;
  WritePrivateProfileStringA
            (s_StartUp_0043a100,s_LastBugReportNumber_0043a108,(LPCSTR)(unaff_EBP + -0x20),
             (LPCSTR)*puVar1);
  *(undefined1 *)(unaff_EBP + -4) = 0x10;
  FUN_00401712();
  *(undefined1 *)(unaff_EBP + -4) = 0xf;
  FUN_0040171a();
  *(undefined1 *)(unaff_EBP + -4) = 0xe;
  FUN_00401728();
  *(undefined1 *)(unaff_EBP + -4) = 0xd;
  FUN_00401736();
  *(undefined1 *)(unaff_EBP + -4) = 0xc;
  FUN_00401744();
  *(undefined1 *)(unaff_EBP + -4) = 0xb;
  FUN_00401752();
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_0040175d();
  *(undefined1 *)(unaff_EBP + -4) = 9;
  FUN_00401768();
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_00401773();
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_0040177e();
  *(undefined1 *)(unaff_EBP + -4) = 6;
  FUN_00401789();
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_00401794();
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0040179f();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_004017aa();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_004017b5();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_004017c0();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_004017cb();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_004017e0();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


