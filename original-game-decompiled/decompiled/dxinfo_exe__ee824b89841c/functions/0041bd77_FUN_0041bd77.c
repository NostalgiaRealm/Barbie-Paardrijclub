
/* ==== FUN_0041bd77 @ 0041bd77 ==== 
 * signature: undefined __stdcall FUN_0041bd77(void)
 * body: 0041bd77-0041bd85
 */

void FUN_0041bd77(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x14) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}


