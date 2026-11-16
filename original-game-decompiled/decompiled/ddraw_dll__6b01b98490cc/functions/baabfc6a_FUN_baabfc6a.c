
/* ==== FUN_baabfc6a @ baabfc6a ==== 
 * signature: int __stdcall FUN_baabfc6a(undefined4 param_1, int * param_2, undefined4 param_3, char * param_4, int * param_5)
 * body: baabfc6a-baabfd74
 */

int FUN_baabfc6a(undefined4 param_1,int *param_2,undefined4 param_3,char *param_4,int *param_5)

{
  BOOL BVar1;
  int iVar2;
  bool in_ZF;
  undefined4 *unaff_retaddr;
  
  if (!in_ZF) {
    return -0x7ffbfef0;
  }
  BVar1 = IsBadWritePtr(param_2,8);
  if ((BVar1 != 0) || ((undefined **)*param_2 != &PTR_FUN_baad9670)) {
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
  if (iVar2 == 0) {
    return -0x7fffbffb;
  }
  EnterCriticalSection(DAT_baadab68);
  iVar2 = FUN_baabd920(0,0,(undefined4 *)&stack0x00000000,0,0,0,0);
  if (iVar2 < 0) {
    LeaveCriticalSection(DAT_baadab68);
    return iVar2;
  }
  LeaveCriticalSection(DAT_baadab68);
  iVar2 = FUN_baabcbb0((int)unaff_retaddr,param_4,param_5);
  FUN_baabceb0(unaff_retaddr);
  return iVar2;
}


