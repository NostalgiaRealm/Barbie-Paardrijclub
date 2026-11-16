
/* ==== FUN_0041b79a @ 0041b79a ==== 
 * signature: undefined __stdcall FUN_0041b79a(void)
 * body: 0041b79a-0041b7a8
 */

void FUN_0041b79a(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x14) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}


