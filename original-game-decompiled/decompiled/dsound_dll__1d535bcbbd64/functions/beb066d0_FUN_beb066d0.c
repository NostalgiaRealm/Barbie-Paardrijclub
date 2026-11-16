
/* ==== FUN_beb066d0 @ beb066d0 ==== 
 * signature: int __stdcall FUN_beb066d0(LPVOID param_1, int param_2, char * param_3, undefined4 * param_4)
 * body: beb066d0-beb067ef
 */

int FUN_beb066d0(LPVOID param_1,int param_2,char *param_3,undefined4 *param_4)

{
  BOOL BVar1;
  int iVar2;
  undefined4 unaff_ESI;
  char *pcVar3;
  int *unaff_EDI;
  char *pcVar4;
  bool bVar5;
  undefined4 *local_8;
  undefined4 uStack_4;
  
  BVar1 = IsBadWritePtr(param_1,4);
  if (BVar1 != 0) {
    return -0x7ff8ffa9;
  }
  BVar1 = IsBadReadPtr(param_3,0x10);
  if (BVar1 != 0) {
    return -0x7ff8ffa9;
  }
  BVar1 = IsBadWritePtr(param_4,4);
  if (BVar1 != 0) {
    return -0x7ff8ffa9;
  }
  bVar5 = param_2 == 0;
  if (!bVar5) {
    iVar2 = 0x10;
    pcVar3 = "";
    pcVar4 = param_3;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (!bVar5) {
      return -0x7ff8ffa9;
    }
  }
  iVar2 = 0x10;
  pcVar3 = (char *)((int)param_1 + 8);
  pcVar4 = param_3;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (!bVar5) {
    iVar2 = 0x10;
    pcVar3 = "";
    pcVar4 = param_3;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (!bVar5) {
      return -0x7fffbffe;
    }
  }
  *param_4 = 0;
  local_8 = (undefined4 *)0x0;
  iVar2 = (**(code **)((int)param_1 + 0x18))(&local_8,param_2);
  if (-1 < iVar2) {
    uStack_4 = 0;
    iVar2 = (**(code **)*local_8)(local_8,param_3,&uStack_4);
    if (-1 < iVar2) {
      *param_4 = unaff_ESI;
    }
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return iVar2;
}


