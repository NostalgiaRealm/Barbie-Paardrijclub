
/* ==== FUN_1000_070e @ 1000:070e ==== 
 * signature: undefined FUN_1000_070e(void)
 * body: 1000:070e-1000:0745
 */

/* WARNING: Removing unreachable block (ram,0x10000728) */

void FUN_1000_070e(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1020,unaff_BP + 1);
  FUN_1000_09da();
  return;
}


