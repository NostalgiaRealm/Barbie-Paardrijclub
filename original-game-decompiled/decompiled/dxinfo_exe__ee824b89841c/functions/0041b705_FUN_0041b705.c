
/* ==== FUN_0041b705 @ 0041b705 ==== 
 * signature: undefined __stdcall FUN_0041b705(void)
 * body: 0041b705-0041b713
 */

void FUN_0041b705(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x14) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}


