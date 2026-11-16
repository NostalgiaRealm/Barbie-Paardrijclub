
/* ==== FUN_00454a79 @ 00454a79 ==== 
 * signature: undefined __register FUN_00454a79(void)
 * body: 00454a79-00454a7b
 */

void FUN_00454a79(void)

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


