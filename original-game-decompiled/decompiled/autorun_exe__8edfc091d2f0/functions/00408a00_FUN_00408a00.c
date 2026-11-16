
/* ==== FUN_00408a00 @ 00408a00 ==== 
 * signature: byte * __stdcall FUN_00408a00(void)
 * body: 00408a00-00408a57
 */

byte * FUN_00408a00(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_0040f748 == 0) {
    FUN_00407ba4();
  }
  bVar1 = *DAT_0040f988;
  pbVar4 = DAT_0040f988;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_0040b001(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00408a3d;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00408a3d:
  }
  return pbVar4;
}


