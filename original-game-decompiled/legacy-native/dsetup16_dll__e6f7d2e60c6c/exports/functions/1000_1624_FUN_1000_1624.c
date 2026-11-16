
/* ==== FUN_1000_1624 @ 1000:1624 ==== 
 * signature: undefined FUN_1000_1624(void)
 * body: 1000:1624-1000:1647
 */

/* WARNING: Removing unreachable block (ram,0x1000163c) */

void FUN_1000_1624(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1000_09e7();
  return;
}


