
/* ==== FUN_2bfd62b3 @ 2bfd62b3 ==== 
 * signature: undefined __stdcall FUN_2bfd62b3(void)
 * body: 2bfd62b3-2bfd62c1
 */

void FUN_2bfd62b3(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x14) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}


