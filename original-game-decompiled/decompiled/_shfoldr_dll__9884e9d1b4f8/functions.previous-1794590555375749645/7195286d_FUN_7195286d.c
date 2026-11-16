
/* ==== FUN_7195286d @ 7195286d ==== 
 * signature: undefined4 __stdcall FUN_7195286d(PACL param_1, LPVOID param_2, uint param_3)
 * body: 7195286d-719528d0
 */

undefined4 FUN_7195286d(PACL param_1,LPVOID param_2,uint param_3)

{
  BOOL BVar1;
  byte *pbVar2;
  DWORD dwAceIndex;
  
  dwAceIndex = 0;
  if (param_3 != 0) {
    pbVar2 = (byte *)((int)param_2 + 8);
    do {
      BVar1 = FUN_71952816(param_1,2,*(DWORD *)(pbVar2 + -4),
                           &DAT_71953000 + *(int *)(pbVar2 + -8) * 0x10);
      if (BVar1 == 0) {
        return 0;
      }
      if (*(int *)pbVar2 != 0) {
        BVar1 = GetAce(param_1,dwAceIndex,&param_2);
        if (BVar1 == 0) {
          return 0;
        }
        *(byte *)((int)param_2 + 1) = *(byte *)((int)param_2 + 1) | *pbVar2;
      }
      dwAceIndex = dwAceIndex + 1;
      pbVar2 = pbVar2 + 0xc;
    } while (dwAceIndex < param_3);
  }
  return 1;
}


