
/* ==== FUN_00415403 @ 00415403 ==== 
 * signature: undefined __stdcall FUN_00415403(void)
 * body: 00415403-00415411
 */

void FUN_00415403(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x14) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}


