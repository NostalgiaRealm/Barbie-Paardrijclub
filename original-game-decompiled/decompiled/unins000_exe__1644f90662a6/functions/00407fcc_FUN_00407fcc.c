
/* ==== FUN_00407fcc @ 00407fcc ==== 
 * signature: undefined __register FUN_00407fcc(void)
 * body: 00407fcc-00407fe5
 */

void FUN_00407fcc(void)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = -0x3e;
  piVar2 = (int *)&DAT_0040e980;
  do {
    FUN_00403178(piVar2);
    piVar2 = piVar2 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}


