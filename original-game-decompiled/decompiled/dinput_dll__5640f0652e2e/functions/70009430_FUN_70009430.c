
/* ==== FUN_70009430 @ 70009430 ==== 
 * signature: undefined __stdcall FUN_70009430(int param_1, LPCSTR param_2)
 * body: 70009430-7000946f
 */

void FUN_70009430(int param_1,LPCSTR param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    if (param_2 == (LPCSTR)0x0) {
      FUN_70009300();
      return;
    }
    iVar1 = lstrcmpiA(param_2,s_windows_70010244);
    if (iVar1 == 0) {
      FUN_70009300();
      return;
    }
  }
  else {
    if (param_1 != 4) {
      return;
    }
    FUN_70009300();
  }
  return;
}


