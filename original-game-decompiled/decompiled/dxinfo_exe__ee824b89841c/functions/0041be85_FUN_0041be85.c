
/* ==== FUN_0041be85 @ 0041be85 ==== 
 * signature: undefined __stdcall FUN_0041be85(void)
 * body: 0041be85-0041be93
 */

void FUN_0041be85(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x10) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}


