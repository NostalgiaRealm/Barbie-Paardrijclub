
/* ==== FUN_00454a7c @ 00454a7c ==== 
 * signature: undefined __register FUN_00454a7c(void)
 * body: 00454a7c-00454a95
 */

void FUN_00454a7c(void)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = -0x3e;
  piVar2 = &DAT_0047eb6c;
  do {
    FUN_00403484(piVar2);
    piVar2 = piVar2 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}


