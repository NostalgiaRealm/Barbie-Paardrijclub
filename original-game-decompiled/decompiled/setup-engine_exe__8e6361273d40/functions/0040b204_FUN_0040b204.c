
/* ==== FUN_0040b204 @ 0040b204 ==== 
 * signature: int __register FUN_0040b204(int param_1)
 * body: 0040b204-0040b263
 */

int FUN_0040b204(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = DAT_0047b228[2];
  if (-1 < iVar4 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0040b954(DAT_0047b228,iVar3);
      cVar1 = TObject_ClassNameIs(iVar2,param_1);
      if (cVar1 != '\0') {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = (**(code **)(*DAT_0047b22c + 0x48))(DAT_0047b22c,param_1);
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*DAT_0047b22c + 0x14))(DAT_0047b22c,iVar4);
  }
  return iVar4;
}


