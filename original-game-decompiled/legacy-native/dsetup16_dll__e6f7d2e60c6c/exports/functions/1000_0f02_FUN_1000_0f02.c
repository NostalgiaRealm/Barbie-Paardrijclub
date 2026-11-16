
/* ==== FUN_1000_0f02 @ 1000:0f02 ==== 
 * signature: undefined FUN_1000_0f02(void)
 * body: 1000:0f02-1000:0f27
 */

/* WARNING: Removing unreachable block (ram,0x10000f1b) */

void FUN_1000_0f02(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1020,unaff_BP + 1);
  FUN_1000_09da();
  return;
}


