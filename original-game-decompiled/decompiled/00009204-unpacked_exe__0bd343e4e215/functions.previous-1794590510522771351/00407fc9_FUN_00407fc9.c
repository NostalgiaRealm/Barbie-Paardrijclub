
/* ==== FUN_00407fc9 @ 00407fc9 ==== 
 * signature: undefined __register FUN_00407fc9(void)
 * body: 00407fc9-00407fcb
 */

void FUN_00407fc9(void)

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


