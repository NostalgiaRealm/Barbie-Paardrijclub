
/* ==== FUN_70009b10 @ 70009b10 ==== 
 * signature: HANDLE __stdcall FUN_70009b10(HWND param_1, HANDLE param_2, int param_3)
 * body: 70009b10-70009b94
 */

HANDLE FUN_70009b10(HWND param_1,HANDLE param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  
  uVar2 = (param_3 + 2U) / 3;
  iVar1 = uVar2 * 3;
  if ((param_2 == (HANDLE)0x0) || (*(int *)((int)param_2 + 4) != iVar1)) {
    uVar2 = FUN_70007a40(uVar2 * 0x24 + 0x20,&param_2);
    if ((int)uVar2 < 0) {
      param_2 = (HANDLE)0x0;
    }
    else {
      *(int *)((int)param_2 + 4) = iVar1;
      BVar3 = FUN_70009a90(param_1,param_2,*(int *)((int)param_2 + 0x10));
      if (BVar3 == 0) {
        FUN_70009ae0(param_1,param_2);
        return (HANDLE)0x0;
      }
    }
  }
  return param_2;
}


