
/* ==== FUN_baabf7c0 @ baabf7c0 ==== 
 * signature: int __stdcall FUN_baabf7c0(int * param_1, int param_2, char * param_3, int * param_4)
 * body: baabf7c0-baabf7c9
 */

int FUN_baabf7c0(int *param_1,int param_2,char *param_3,int *param_4)

{
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 uVar5;
  undefined4 *puStack_4;
  
  if (param_2 != 0) {
    return -0x7ffbfef0;
  }
  BVar1 = IsBadWritePtr(param_1,8);
  if ((BVar1 != 0) || ((undefined **)*param_1 != &PTR_FUN_baad9658)) {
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
  iVar2 = FUN_baaa48e0();
  uVar5 = iVar2 == 0;
  if ((bool)uVar5) {
    return -0x7fffbffb;
  }
  EnterCriticalSection(DAT_baadab68);
  iVar2 = 0x10;
  pcVar3 = param_3;
  pcVar4 = &DAT_baad8020;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    uVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)uVar5);
  if ((bool)uVar5) {
    puStack_4 = FUN_baaa4500(0,&DAT_baadaae0);
  }
  else {
    iVar2 = 0x10;
    pcVar3 = param_3;
    pcVar4 = &DAT_baad8030;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      uVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while ((bool)uVar5);
    if ((bool)uVar5) {
      puStack_4 = FUN_baaa4500(0,&DAT_baadaa00);
    }
  }
  puStack_4[3] = puStack_4[3] + -1;
  *(int *)(puStack_4[1] + 0x10) = *(int *)(puStack_4[1] + 0x10) + -1;
  LeaveCriticalSection(DAT_baadab68);
  iVar2 = FUN_baaa7a40(puStack_4,param_3,param_4);
  if (iVar2 < 0) {
    FUN_baaa4410((int)puStack_4);
    FUN_baac8b80((LPVOID)puStack_4[1]);
    FUN_baac8b80(puStack_4);
  }
  return iVar2;
}


