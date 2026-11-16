
/* ==== FUN_00409991 @ 00409991 ==== 
 * signature: undefined __register FUN_00409991(void)
 * body: 00409991-004099a2
 */

void FUN_00409991(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *unaff_EDI;
  
  if (DAT_0047e494 != (undefined1 *)0x0) {
    puVar2 = DAT_0047e494;
    for (iVar1 = *(int *)(DAT_0047e494 + -4); iVar1 != 0; iVar1 = iVar1 + -1) {
      *unaff_EDI = *puVar2;
      puVar2 = puVar2 + 1;
      unaff_EDI = unaff_EDI + 1;
    }
  }
  return;
}


