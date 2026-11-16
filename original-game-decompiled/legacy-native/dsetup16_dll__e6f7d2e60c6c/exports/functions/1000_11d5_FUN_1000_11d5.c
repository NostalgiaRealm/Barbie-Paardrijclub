
/* ==== FUN_1000_11d5 @ 1000:11d5 ==== 
 * signature: undefined __cdecl16near FUN_1000_11d5(void)
 * body: 1000:11d5-1000:1239
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x100011f0) */

undefined2 __cdecl16near FUN_1000_11d5(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  bool bVar4;
  uint in_stack_0000fff4;
  
  if (unaff_DI != in_DX) {
    bVar4 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)(0x1020);
    if ((bVar4) ||
       (*(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + uVar2, uVar2 < in_stack_0000fff4)) {
      uVar3 = FUN_1000_09f9();
      return uVar3;
    }
  }
  return in_BX;
}


