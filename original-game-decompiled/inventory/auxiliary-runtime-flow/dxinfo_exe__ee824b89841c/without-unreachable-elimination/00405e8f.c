/* Supplemental reconstructed pseudocode for FUN_00405e8f at 00405e8f.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00405e8f, 00405ee2] [00405eeb, 00405f15] [00405f1e, 00405f48] [00405f51, 00405f7e] [00405f87, 00405fb4] [00405fbd, 00405fea] [00405ff3, 00406020] [00406029, 00406056] [0040605f, 0040608c] [00406095, 004060c2] [004060cb, 004060f8] [00406101, 0040612e]]
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void FUN_00405e8f(void)

{
  CString *pCVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  switch(*(undefined4 *)(unaff_EBP + 8)) {
  case 0:
    pCVar1 = (CString *)CString::CString((CString *)(unaff_EBP + -0x10),&DAT_0043b678);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    CString::operator=(*(CString **)(unaff_EBP + 0xc),pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00405ee3();
    break;
  case 1:
    pCVar1 = (CString *)CString::CString((CString *)(unaff_EBP + -0x10),s_Custom_0043b670);
    *(undefined4 *)(unaff_EBP + -4) = 1;
    CString::operator=(*(CString **)(unaff_EBP + 0xc),pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00405f16();
    break;
  case 2:
    pCVar1 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x10),s_Two_axis__two_button_0043b658);
    *(undefined4 *)(unaff_EBP + -4) = 2;
    CString::operator=(*(CString **)(unaff_EBP + 0xc),pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00405f49();
    break;
  case 3:
    pCVar1 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x10),s_Two_axis__four_button_0043b640);
    *(undefined4 *)(unaff_EBP + -4) = 3;
    CString::operator=(*(CString **)(unaff_EBP + 0xc),pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00405f7f();
    break;
  case 4:
    pCVar1 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x10),s_Two_button_gamepad_0043b62c);
    *(undefined4 *)(unaff_EBP + -4) = 4;
    CString::operator=(*(CString **)(unaff_EBP + 0xc),pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00405fb5();
    break;
  case 5:
    pCVar1 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x10),s_Two_button_flightyoke_0043b614);
    *(undefined4 *)(unaff_EBP + -4) = 5;
    CString::operator=(*(CString **)(unaff_EBP + 0xc),pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00405feb();
    break;
  case 6:
    pCVar1 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x10),
                              s_Two_button_flightyoke_with_throt_0043b5f0);
    *(undefined4 *)(unaff_EBP + -4) = 6;
    CString::operator=(*(CString **)(unaff_EBP + 0xc),pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00406021();
    break;
  case 7:
    pCVar1 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x10),s_Three_axis__two_button_0043b5d8);
    *(undefined4 *)(unaff_EBP + -4) = 7;
    CString::operator=(*(CString **)(unaff_EBP + 0xc),pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00406057();
    break;
  case 8:
    pCVar1 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x10),s_Three_axis__four_button_0043b5c0);
    *(undefined4 *)(unaff_EBP + -4) = 8;
    CString::operator=(*(CString **)(unaff_EBP + 0xc),pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0040608d();
    break;
  case 9:
    pCVar1 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x10),s_Four_button_gamepad_0043b5ac);
    *(undefined4 *)(unaff_EBP + -4) = 9;
    CString::operator=(*(CString **)(unaff_EBP + 0xc),pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_004060c3();
    break;
  case 10:
    pCVar1 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x10),s_Four_button_flightyoke_0043b594);
    *(undefined4 *)(unaff_EBP + -4) = 10;
    CString::operator=(*(CString **)(unaff_EBP + 0xc),pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_004060f9();
    break;
  case 0xb:
    pCVar1 = (CString *)
             CString::CString((CString *)(unaff_EBP + -0x10),
                              s_Four_button_flightyoke_with_thro_0043b56c);
    *(undefined4 *)(unaff_EBP + -4) = 0xb;
    CString::operator=(*(CString **)(unaff_EBP + 0xc),pCVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00406139();
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}

