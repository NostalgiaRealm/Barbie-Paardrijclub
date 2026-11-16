
/* ==== FUN_00409af6 @ 00409af6 ==== 
 * signature: byte * __stdcall FUN_00409af6(void)
 * body: 00409af6-00409b4d
 */

byte * FUN_00409af6(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_004112ec == 0) {
    FUN_0040b8e4();
  }
  bVar1 = *DAT_004112e4;
  pbVar4 = DAT_004112e4;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_0040b4de(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00409b33;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00409b33:
  }
  return pbVar4;
}


