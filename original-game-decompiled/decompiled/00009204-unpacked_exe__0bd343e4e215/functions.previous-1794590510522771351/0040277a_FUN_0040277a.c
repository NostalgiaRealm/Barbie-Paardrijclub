
/* ==== FUN_0040277a @ 0040277a ==== 
 * signature: undefined __register FUN_0040277a(byte * param_1, int * param_2)
 * body: 0040277a-0040277b
 */

void FUN_0040277a(byte *param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  
  pbVar5 = (byte *)0x0;
  if (param_1 == (byte *)0x0) {
LAB_004027d7:
    pbVar5 = pbVar5 + 1;
  }
  else {
    uVar1 = 0;
    pbVar5 = param_1;
    do {
      pbVar4 = pbVar5;
      bVar2 = *pbVar4;
      pbVar5 = pbVar4 + 1;
    } while (bVar2 == 0x20);
    if ((bVar2 != 0x2d) && (bVar2 != 0x2b)) {
      if (bVar2 != 0x24) goto LAB_004027a8;
      bVar2 = *pbVar5;
      pbVar5 = pbVar4 + 2;
      if (bVar2 == 0) goto LAB_004027d7;
      do {
        if (0x60 < bVar2) {
          bVar2 = bVar2 - 0x20;
        }
        bVar3 = bVar2 - 0x30;
        if (9 < bVar3) {
          if (5 < (byte)(bVar2 + 0xbf)) goto LAB_004027de;
          bVar3 = bVar2 - 0x37;
        }
        if (0xfffffff < uVar1) goto LAB_004027de;
        uVar1 = uVar1 * 0x10 + (uint)bVar3;
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (bVar2 != 0);
LAB_004027ce:
      iVar6 = 0;
      goto LAB_004027d1;
    }
    bVar2 = *pbVar5;
    pbVar5 = pbVar4 + 2;
LAB_004027a8:
    if (bVar2 != 0) {
      do {
        if ((9 < (byte)(bVar2 - 0x30)) || (0xccccccc < uVar1)) goto LAB_004027de;
        uVar1 = uVar1 * 10 + (uint)(byte)(bVar2 - 0x30);
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (bVar2 != 0);
      if (-1 < (int)uVar1) goto LAB_004027ce;
    }
  }
LAB_004027de:
  iVar6 = (int)pbVar5 - (int)param_1;
LAB_004027d1:
  *param_2 = iVar6;
  return;
}


