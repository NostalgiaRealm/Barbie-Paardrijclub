
/* ==== FUN_0042e708 @ 0042e708 ==== 
 * signature: undefined __stdcall FUN_0042e708(void)
 * body: 0042e708-0042e716
 */

void FUN_0042e708(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x10) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}


