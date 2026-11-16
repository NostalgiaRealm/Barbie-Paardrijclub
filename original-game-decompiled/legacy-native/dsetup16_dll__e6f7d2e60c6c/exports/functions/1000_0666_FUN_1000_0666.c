
/* ==== FUN_1000_0666 @ 1000:0666 ==== 
 * signature: undefined __cdecl16far FUN_1000_0666(void)
 * body: 1000:0666-1000:070c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * __cdecl16far FUN_1000_0666(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  byte local_22 [32];
  
  pbVar5 = local_22;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 2;
    pbVar2[0] = 0;
    pbVar2[1] = 0;
  }
  pbVar5 = (byte *)param_2;
  while( true ) {
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar2;
    if (bVar1 == 0) break;
    local_22[bVar1 >> 3] = local_22[bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  iVar4 = (int)((ulong)param_1 >> 0x10);
  pbVar5 = (byte *)param_1;
  if (iVar4 == 0 && (byte *)param_1 == (byte *)0x0) {
    iVar4 = (int)((ulong)_DAT_1020_00a8 >> 0x10);
    pbVar5 = (byte *)_DAT_1020_00a8;
  }
  do {
    DAT_1020_00a8 = pbVar5;
    bVar1 = *DAT_1020_00a8;
    if (bVar1 == 0) {
      _DAT_1020_00a8 = (byte *)CONCAT22(iVar4,DAT_1020_00a8);
      return (byte *)0x0;
    }
    pbVar5 = DAT_1020_00a8 + 1;
  } while (('\x01' << (bVar1 & 7) & local_22[bVar1 >> 3]) != 0);
  do {
    pbVar3 = pbVar5;
    bVar1 = *pbVar3;
    DAT_1020_00aa = iVar4;
    if (bVar1 == 0) goto LAB_1000_06fe;
    pbVar5 = pbVar3 + 1;
  } while (('\x01' << (bVar1 & 7) & local_22[bVar1 >> 3]) == 0);
  *pbVar3 = 0;
  pbVar3 = pbVar3 + 1;
LAB_1000_06fe:
  pbVar5 = DAT_1020_00a8;
  LOCK();
  _DAT_1020_00a8 = (byte *)CONCAT22(DAT_1020_00aa,pbVar3);
  UNLOCK();
  return pbVar5;
}


