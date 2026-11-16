
/* ==== FUN_0040bb50 @ 0040bb50 ==== 
 * signature: undefined __register FUN_0040bb50(void)
 * body: 0040bb50-0040bb69
 */

void FUN_0040bb50(void)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = -0x3e;
  piVar2 = (int *)&DAT_0040f980;
  do {
    FUN_0040317c(piVar2);
    piVar2 = piVar2 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}


