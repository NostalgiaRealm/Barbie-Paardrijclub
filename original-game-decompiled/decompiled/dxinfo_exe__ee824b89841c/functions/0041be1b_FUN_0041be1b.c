
/* ==== FUN_0041be1b @ 0041be1b ==== 
 * signature: undefined __stdcall FUN_0041be1b(void)
 * body: 0041be1b-0041be29
 */

void FUN_0041be1b(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(unaff_EBP + -0x14) & 1) != 0) {
    CString::~CString(*(CString **)(unaff_EBP + 8));
    return;
  }
  return;
}


