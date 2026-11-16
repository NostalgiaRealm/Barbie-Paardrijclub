
/* ==== FUN_0042cdae @ 0042cdae ==== 
 * signature: undefined __register FUN_0042cdae(void)
 * body: 0042cdae-0042cdaf
 */

void FUN_0042cdae(void)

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


