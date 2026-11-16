
/* ==== FUN_0041b82f @ 0041b82f ==== 
 * signature: undefined __stdcall FUN_0041b82f(void)
 * body: 0041b82f-0041b83d
 */

void FUN_0041b82f(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x14) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}


