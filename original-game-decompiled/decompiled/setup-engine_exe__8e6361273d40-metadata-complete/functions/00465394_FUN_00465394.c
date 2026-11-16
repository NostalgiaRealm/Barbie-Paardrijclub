
/* ==== FUN_00465394 @ 00465394 ==== 
 * signature: undefined __register FUN_00465394(void)
 * body: 00465394-004653e5
 */

void FUN_00465394(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_0047f0d4[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      puVar2 = (undefined4 *)FUN_0040b954(DAT_0047f0d4,iVar4);
      cVar1 = FUN_00466340(DAT_0047f138,(int *)0x0,(undefined *)*puVar2,(byte *)0x0,
                           (undefined *)puVar2[3],(undefined *)0x0);
      if ((cVar1 != '\0') && ((*(byte *)((int)puVar2 + 0x35) & 2) != 0)) {
        DAT_0047f149 = 1;
        return;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


