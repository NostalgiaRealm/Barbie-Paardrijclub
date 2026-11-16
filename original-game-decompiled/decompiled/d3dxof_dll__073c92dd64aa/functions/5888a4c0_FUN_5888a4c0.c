
/* ==== FUN_5888a4c0 @ 5888a4c0 ==== 
 * signature: undefined __cdecl FUN_5888a4c0(HANDLE param_1, LPCSTR param_2)
 * body: 5888a4c0-5888a4fb
 */

void __cdecl FUN_5888a4c0(HANDLE param_1,LPCSTR param_2)

{
  uint uVar1;
  
  if (param_2 != (LPCSTR)0x0) {
    uVar1 = lstrlenA(param_2);
    FUN_588858f0(param_1,1);
    FUN_58885950(param_1,uVar1);
    FUN_588858c0(param_1,uVar1,param_2);
  }
  return;
}


