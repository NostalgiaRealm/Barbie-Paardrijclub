
/* ==== FUN_0041a191 @ 0041a191 ==== 
 * signature: undefined FUN_0041a191(void)
 * body: 0041a191-0041a1d3
 */

void FUN_0041a191(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_0047e620[2];
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_0040b954(DAT_0047e620,iVar3);
      FUN_0041b54c(iVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_0041a164(*(undefined4 **)(DAT_0047e618 + 4));
  FUN_0041a164(*(undefined4 **)(DAT_0047e61c + 4));
  return;
}


