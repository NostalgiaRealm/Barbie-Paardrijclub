
/* ==== FUN_baabfc60 @ baabfc60 ==== 
 * signature: int __stdcall FUN_baabfc60(int * param_1, int param_2, char * param_3, int * param_4)
 * body: baabfc60-baabfc69
 */

int FUN_baabfc60(int *param_1,int param_2,char *param_3,int *param_4)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puStack_4;
  
  if (param_2 != 0) {
    return -0x7ffbfef0;
  }
  BVar1 = IsBadWritePtr(param_1,8);
  if ((BVar1 != 0) || ((undefined **)*param_1 != &PTR_FUN_baad9670)) {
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
  if (iVar2 == 0) {
    return -0x7fffbffb;
  }
  EnterCriticalSection(DAT_baadab68);
  iVar2 = FUN_baabd920(0,0,&puStack_4,0,0,0,0);
  if (iVar2 < 0) {
    LeaveCriticalSection(DAT_baadab68);
    return iVar2;
  }
  LeaveCriticalSection(DAT_baadab68);
  iVar2 = FUN_baabcbb0((int)puStack_4,param_3,param_4);
  FUN_baabceb0(puStack_4);
  return iVar2;
}


