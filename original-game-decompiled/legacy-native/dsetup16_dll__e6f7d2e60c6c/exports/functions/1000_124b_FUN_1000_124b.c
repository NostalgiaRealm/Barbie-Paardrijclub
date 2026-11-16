
/* ==== FUN_1000_124b @ 1000:124b ==== 
 * signature: undefined FUN_1000_124b(void)
 * body: 1000:124b-1000:1293
 */

/* WARNING: Removing unreachable block (ram,0x10001266) */

void FUN_1000_124b(void)

{
  code *pcVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 0xc) == 0) {
    FUN_1000_09f9();
    return;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_09f9();
  return;
}


