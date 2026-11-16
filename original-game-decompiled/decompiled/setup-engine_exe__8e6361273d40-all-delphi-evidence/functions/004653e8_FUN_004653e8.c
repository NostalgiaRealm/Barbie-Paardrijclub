
/* ==== FUN_004653e8 @ 004653e8 ==== 
 * signature: undefined __register FUN_004653e8(void)
 * body: 004653e8-0046543b
 */

void FUN_004653e8(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_0047f0d8[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      puVar2 = (undefined4 *)FUN_0040b954(DAT_0047f0d8,iVar4);
      cVar1 = FUN_00466340((int *)0x0,DAT_0047f13c,(undefined *)0x0,(byte *)0x0,
                           (undefined *)puVar2[4],(undefined *)*puVar2);
      if ((cVar1 != '\0') && ((*(byte *)((int)puVar2 + 0x31) & 4) != 0)) {
        DAT_0047f149 = 1;
        return;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


