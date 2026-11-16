
/* ==== FUN_007e1a98 @ 007e1a98 ==== 
 * signature: byte * __stdcall FUN_007e1a98(void)
 * body: 007e1a98-007e1aef
 */

byte * FUN_007e1a98(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_00862bc8 == 0) {
    FUN_007e60dd();
  }
  bVar1 = *DAT_00862bd4;
  pbVar4 = DAT_00862bd4;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_007e5cd7(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_007e1ad5;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_007e1ad5:
  }
  return pbVar4;
}


