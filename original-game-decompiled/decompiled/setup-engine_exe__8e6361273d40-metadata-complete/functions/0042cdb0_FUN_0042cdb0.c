
/* ==== FUN_0042cdb0 @ 0042cdb0 ==== 
 * signature: undefined __register FUN_0042cdb0(void)
 * body: 0042cdb0-0042cdcd
 */

void FUN_0042cdb0(void)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = '\x04';
  piVar2 = &DAT_0047e67c;
  do {
    FUN_00407bf0(*piVar2);
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}


