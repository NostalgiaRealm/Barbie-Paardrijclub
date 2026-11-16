
/* ==== FUN_1000_02ba @ 1000:02ba ==== 
 * signature: undefined FUN_1000_02ba(void)
 * body: 1000:02ba-1000:02f0
 */

/* WARNING: Removing unreachable block (ram,0x100002de) */

void FUN_1000_02ba(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1020_00c8) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0xca) = 0;
    }
  }
  FUN_1000_09da();
  return;
}


