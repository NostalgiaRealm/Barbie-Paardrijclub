
/* ==== FUN_004068c1 @ 004068c1 ==== 
 * signature: undefined __register FUN_004068c1(void)
 * body: 004068c1-004068d2
 */

void FUN_004068c1(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *unaff_EDI;
  
  if (DAT_0040e494 != (undefined1 *)0x0) {
    puVar2 = DAT_0040e494;
    for (iVar1 = *(int *)(DAT_0040e494 + -4); iVar1 != 0; iVar1 = iVar1 + -1) {
      *unaff_EDI = *puVar2;
      puVar2 = puVar2 + 1;
      unaff_EDI = unaff_EDI + 1;
    }
  }
  return;
}


