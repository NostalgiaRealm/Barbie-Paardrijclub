
/* ==== FUN_baabf7ca @ baabf7ca ==== 
 * signature: int __stdcall FUN_baabf7ca(undefined4 param_1, int * param_2, undefined4 param_3, char * param_4, int * param_5)
 * body: baabf7ca-baabf90a
 */

int FUN_baabf7ca(undefined4 param_1,int *param_2,undefined4 param_3,char *param_4,int *param_5)

{
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool in_ZF;
  undefined1 uVar5;
  undefined4 *unaff_retaddr;
  
  if (!in_ZF) {
    return -0x7ffbfef0;
  }
  BVar1 = IsBadWritePtr(param_2,8);
  if ((BVar1 != 0) || ((undefined **)*param_2 != &PTR_FUN_baad9658)) {
    return -0x7ff8ffa9;
  }
  BVar1 = IsBadReadPtr(param_4,0x10);
  if (BVar1 != 0) {
    return -0x7ff8ffa9;
  }
  BVar1 = IsBadWritePtr(param_5,4);
  if (BVar1 != 0) {
    return -0x7ff8ffa9;
  }
  iVar2 = FUN_baaa48e0();
  uVar5 = iVar2 == 0;
  if ((bool)uVar5) {
    return -0x7fffbffb;
  }
  EnterCriticalSection(DAT_baadab68);
  iVar2 = 0x10;
  pcVar3 = param_4;
  pcVar4 = &DAT_baad8020;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    uVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)uVar5);
  if ((bool)uVar5) {
    unaff_retaddr = FUN_baaa4500(0,&DAT_baadaae0);
  }
  else {
    iVar2 = 0x10;
    pcVar3 = param_4;
    pcVar4 = &DAT_baad8030;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      uVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while ((bool)uVar5);
    if ((bool)uVar5) {
      unaff_retaddr = FUN_baaa4500(0,&DAT_baadaa00);
    }
  }
  unaff_retaddr[3] = unaff_retaddr[3] + -1;
  *(int *)(unaff_retaddr[1] + 0x10) = *(int *)(unaff_retaddr[1] + 0x10) + -1;
  LeaveCriticalSection(DAT_baadab68);
  iVar2 = FUN_baaa7a40(unaff_retaddr,param_4,param_5);
  if (iVar2 < 0) {
    FUN_baaa4410((int)unaff_retaddr);
    FUN_baac8b80((LPVOID)unaff_retaddr[1]);
    FUN_baac8b80(unaff_retaddr);
  }
  return iVar2;
}


