
/* ==== FUN_5004313b @ 5004313b ==== 
 * signature: undefined1[10] __stdcall FUN_5004313b(void)
 * body: 5004313b-50043141
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_5004313b(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_50050ad0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}


