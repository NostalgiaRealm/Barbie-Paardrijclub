
/* ==== FUN_70045cf0 @ 70045cf0 ==== 
 * signature: undefined4 __cdecl FUN_70045cf0(int * param_1)
 * body: 70045cf0-70045d6b
 */

undefined4 __cdecl FUN_70045cf0(int *param_1)

{
  char cVar1;
  BOOL BVar2;
  uint uVar3;
  char *pcVar4;
  
  if (param_1 != (int *)0x0) {
    BVar2 = IsBadReadPtr(param_1,0x50);
    if ((BVar2 == 0) && (*param_1 == 0x50)) {
      if ((char *)param_1[0xc] != (char *)0x0) {
        uVar3 = 0xffffffff;
        pcVar4 = (char *)param_1[0xc];
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        BVar2 = IsBadReadPtr((void *)param_1[0xc],~uVar3);
        if (BVar2 != 0) {
          return 0x80070057;
        }
      }
      if ((char *)param_1[0xd] != (char *)0x0) {
        uVar3 = 0xffffffff;
        pcVar4 = (char *)param_1[0xd];
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        BVar2 = IsBadReadPtr((void *)param_1[0xd],~uVar3);
        if (BVar2 != 0) {
          return 0x80070057;
        }
      }
      return 0;
    }
  }
  return 0x80070057;
}


