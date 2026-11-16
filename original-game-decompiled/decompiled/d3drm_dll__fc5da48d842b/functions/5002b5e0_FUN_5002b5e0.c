
/* ==== FUN_5002b5e0 @ 5002b5e0 ==== 
 * signature: int __cdecl FUN_5002b5e0(int param_1, uint param_2)
 * body: 5002b5e0-5002b73d
 */

int __cdecl FUN_5002b5e0(int param_1,uint param_2)

{
  int iVar1;
  byte bVar3;
  int iVar2;
  byte bVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int local_14;
  uint local_10;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x70);
  bVar4 = (byte)(param_2 >> 0x10);
  bVar3 = (byte)(param_2 >> 8);
  local_8 = param_2 & 0xff;
  local_14 = 9999999;
  if (*(int *)(param_1 + 100) == 0) {
    pbVar7 = (byte *)(param_1 + 0x74);
    iVar8 = 0;
    if (iVar1 < 1) {
      return 9999999;
    }
    iVar2 = 9999999;
    while ((iVar5 = (uint)bVar3 - (uint)pbVar7[1], iVar6 = (uint)bVar4 - (uint)*pbVar7,
           iVar5 = (local_8 - pbVar7[2]) * (local_8 - pbVar7[2]) + iVar5 * iVar5 + iVar6 * iVar6,
           local_14 <= iVar5 || (iVar2 = iVar8, local_14 = iVar5, iVar5 != 0))) {
      pbVar7 = pbVar7 + 4;
      iVar8 = iVar8 + 1;
      if (iVar1 <= iVar8) {
        return iVar2;
      }
    }
  }
  else {
    pbVar7 = (byte *)(param_1 + 0x74);
    iVar8 = 0;
    if (0 < iVar1) {
      iVar2 = 9999999;
      do {
        if (*(int *)(param_1 + 0x68) != iVar8) {
          local_10 = (uint)*pbVar7;
          iVar6 = (uint)bVar3 - (uint)pbVar7[1];
          iVar5 = bVar4 - local_10;
          iVar5 = iVar5 * iVar5 + (local_8 - pbVar7[2]) * (local_8 - pbVar7[2]) + iVar6 * iVar6;
          if ((iVar5 < local_14) && (iVar2 = iVar8, local_14 = iVar5, iVar5 == 0)) {
            return iVar8;
          }
          pbVar7 = pbVar7 + 4;
        }
        iVar8 = iVar8 + 1;
        if (iVar1 <= iVar8) {
          return iVar2;
        }
      } while( true );
    }
    iVar8 = 9999999;
  }
  return iVar8;
}


