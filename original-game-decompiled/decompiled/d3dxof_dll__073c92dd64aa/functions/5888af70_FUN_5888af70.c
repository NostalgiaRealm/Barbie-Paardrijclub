
/* ==== FUN_5888af70 @ 5888af70 ==== 
 * signature: undefined __cdecl FUN_5888af70(HANDLE param_1, LPCSTR param_2, uint param_3)
 * body: 5888af70-5888afbb
 */

void __cdecl FUN_5888af70(HANDLE param_1,LPCSTR param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != (LPCSTR)0x0) {
    uVar1 = lstrlenA(param_2);
  }
  FUN_588858f0(param_1,2);
  FUN_58885950(param_1,uVar1);
  FUN_588858c0(param_1,uVar1,param_2);
  FUN_588858f0(param_1,param_3);
  return;
}


