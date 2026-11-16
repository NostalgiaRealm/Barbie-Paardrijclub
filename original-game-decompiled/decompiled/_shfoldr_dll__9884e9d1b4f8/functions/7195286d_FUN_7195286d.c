
/* ==== FUN_7195286d @ 7195286d ==== 
 * signature: undefined4 __stdcall FUN_7195286d(PACL param_1, LPVOID param_2, uint param_3)
 * body: 7195286d-719528d0
 */

undefined4 FUN_7195286d(PACL param_1,LPVOID param_2,uint param_3)

{
  BOOL BVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_3 != 0) {
    pbVar3 = (byte *)((int)param_2 + 8);
    do {
      BVar1 = FUN_71952816(param_1,2,*(DWORD *)(pbVar3 + -4),
                           &DAT_71953000 + *(int *)(pbVar3 + -8) * 0x10);
      if (BVar1 == 0) {
        return 0;
      }
      if (*(int *)pbVar3 != 0) {
        iVar2 = (*(code *)0x2d94)(param_1,uVar4,&param_2);
        if (iVar2 == 0) {
          return 0;
        }
        *(byte *)((int)param_2 + 1) = *(byte *)((int)param_2 + 1) | *pbVar3;
      }
      uVar4 = uVar4 + 1;
      pbVar3 = pbVar3 + 0xc;
    } while (uVar4 < param_3);
  }
  return 1;
}


