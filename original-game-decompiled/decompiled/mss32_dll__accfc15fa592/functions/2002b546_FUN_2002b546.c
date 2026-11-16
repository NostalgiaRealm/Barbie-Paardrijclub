
/* ==== FUN_2002b546 @ 2002b546 ==== 
 * signature: undefined1[10] __stdcall FUN_2002b546(void)
 * body: 2002b546-2002b558
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_2002b546(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_2003cf80;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}


