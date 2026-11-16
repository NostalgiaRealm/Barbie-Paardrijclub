
/* ==== FUN_00302d6b @ 00302d6b ==== 
 * signature: undefined FUN_00302d6b(void)
 * body: 00302d6b-00302dfb
 */

undefined8 __regparm2 FUN_00302d6b(undefined4 param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar1 = *param_3;
  pbVar3 = param_3;
  do {
    if (bVar1 == 0) {
LAB_00302df5:
      pbVar2 = (byte *)0x0;
LAB_00302df7:
      return CONCAT44(param_2,pbVar2);
    }
    bVar1 = *pbVar3;
    param_2 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),bVar1);
    pbVar4 = pbVar3;
    pbVar5 = param_4;
    if (bVar1 == *param_4) goto LAB_00302da2;
    if ((0x40 < (bVar1 & 0xdf)) && ((bVar1 & 0xdf) < 0x5b)) {
      for (bVar1 = *param_4 ^ bVar1; (bVar1 & 0xdf) == 0; bVar1 = bVar1 ^ *pbVar2) {
LAB_00302da2:
        do {
          pbVar2 = pbVar4;
          pbVar4 = pbVar3;
          if (*pbVar5 == 0) {
            do {
              if (param_3 == pbVar4) goto LAB_00302df7;
              pbVar4 = pbVar4 + -1;
              bVar1 = *pbVar4;
              param_2 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),bVar1);
              if ((bVar1 == 10) || (bVar1 == 0xd)) goto LAB_00302df7;
            } while ((bVar1 == 0x20) || (pbVar5 = pbVar4, bVar1 == 9));
          }
          else if (*pbVar2 == 0) goto LAB_00302df5;
          param_2 = pbVar5;
          bVar1 = *param_2;
          pbVar4 = pbVar2 + 1;
          pbVar5 = param_2 + 1;
        } while (bVar1 == *pbVar2);
        param_2 = (byte *)(CONCAT31((int3)((uint)param_2 >> 8),bVar1) & 0xffffffdf);
        if (((byte)param_2 < 0x41) || (0x5a < (byte)param_2)) break;
      }
    }
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
  } while( true );
}


