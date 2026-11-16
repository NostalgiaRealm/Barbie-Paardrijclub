
/* ==== FUN_0040b58a @ 0040b58a ==== 
 * signature: undefined __register FUN_0040b58a(void)
 * body: 0040b58a-0040b58b
 */

void FUN_0040b58a(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_0047e560[2];
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      piVar1 = (int *)FUN_0040b954(DAT_0047e560,iVar3);
      (**(code **)(*piVar1 + 0xc))();
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


