
/* ==== FUN_baaa5830 @ baaa5830 ==== 
 * signature: bool __cdecl FUN_baaa5830(byte * param_1, int * param_2)
 * body: baaa5830-baaa592e
 */

bool __cdecl FUN_baaa5830(byte *param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *local_4;
  
  iVar8 = 0;
  bVar3 = false;
  do {
    bVar2 = *param_1;
    pbVar4 = param_1;
    while (bVar2 != 0x2d) {
      if (*pbVar4 == 0) goto LAB_baaa5865;
      pbVar1 = pbVar4 + 1;
      pbVar4 = pbVar4 + 1;
      bVar2 = *pbVar1;
    }
    if (*pbVar4 == 0) {
LAB_baaa5865:
      bVar3 = true;
    }
    else {
      local_4 = pbVar4 + 1;
    }
    iVar7 = 1;
    iVar5 = 0;
    while (pbVar4 = pbVar4 + -1, param_1 <= pbVar4) {
      bVar2 = *pbVar4;
      if ((bVar2 < 0x41) || (0x46 < bVar2)) {
        if ((bVar2 < 0x61) || (0x66 < bVar2)) {
          if ((bVar2 < 0x30) || (0x39 < bVar2)) {
            return false;
          }
          iVar6 = bVar2 - 0x30;
        }
        else {
          iVar6 = bVar2 - 0x57;
        }
      }
      else {
        iVar6 = bVar2 - 0x37;
      }
      iVar6 = iVar6 * iVar7;
      iVar7 = iVar7 << 4;
      iVar5 = iVar5 + iVar6;
    }
    if (iVar8 == 0) {
      *param_2 = iVar5;
    }
    else if (iVar8 == 1) {
      *(short *)(param_2 + 1) = (short)iVar5;
    }
    else if (iVar8 == 2) {
      *(short *)((int)param_2 + 6) = (short)iVar5;
    }
    else {
      *(char *)((int)param_2 + iVar8 + 5) = (char)iVar5;
    }
    iVar8 = iVar8 + 1;
    if (iVar8 == 0xb) {
      return (bool)('\x01' - !bVar3);
    }
    param_1 = local_4;
    if (bVar3) {
      return false;
    }
  } while( true );
}


