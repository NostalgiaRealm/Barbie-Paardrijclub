
/* ==== FUN_00464a15 @ 00464a15 ==== 
 * signature: undefined __register FUN_00464a15(void)
 * body: 00464a15-00464a17
 */

void FUN_00464a15(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint extraout_ECX;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  byte *pbVar6;
  LPCSTR pCStack_8;
  
  pCStack_8 = (LPCSTR)0x0;
  pbVar6 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe0;
  iVar5 = DAT_0047f0f4[2];
  if (-1 < iVar5 + -1) {
    iVar4 = 0;
    do {
      piVar3 = (int *)FUN_0040b954(DAT_0047f0f4,iVar4);
      pbVar6 = (byte *)piVar3[4];
      cVar2 = FUN_00466340(DAT_0047f138,DAT_0047f13c,(undefined *)piVar3[1],pbVar6,
                           (undefined *)piVar3[3],(undefined *)piVar3[2]);
      if (cVar2 != '\0') {
        FUN_004688ac(0xb,iVar4,extraout_ECX);
        FUN_004662ac((byte *)piVar3[6]);
        if (*(byte *)(piVar3 + 0xc) < 2) {
          iVar1 = piVar3[0xc];
          pbVar6 = (byte *)0x0;
          FUN_00467f7c(*piVar3,(int *)&pCStack_8);
          FUN_00455374(pCStack_8,'\0','\x01',pbVar6,(undefined *)0x0,(char)iVar1 == '\x01');
        }
        else if (*(byte *)(piVar3 + 0xc) == 2) {
          pbVar6 = (byte *)0x0;
          FUN_00467f7c(*piVar3,(int *)&pCStack_8);
          FUN_00455374(pCStack_8,'\x01','\0',pbVar6,(undefined *)0x0,'\0');
        }
        FUN_004662b4((byte *)piVar3[5]);
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *in_FS_OFFSET = pbVar6;
  FUN_00403484((int *)&pCStack_8);
  return;
}


