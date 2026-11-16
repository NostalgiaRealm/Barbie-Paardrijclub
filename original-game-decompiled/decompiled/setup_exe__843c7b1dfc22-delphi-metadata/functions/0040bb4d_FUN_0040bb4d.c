
/* ==== FUN_0040bb4d @ 0040bb4d ==== 
 * signature: undefined __register FUN_0040bb4d(void)
 * body: 0040bb4d-0040bb4f
 */

void FUN_0040bb4d(void)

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


