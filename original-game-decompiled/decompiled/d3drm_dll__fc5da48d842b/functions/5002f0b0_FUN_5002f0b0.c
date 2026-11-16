
/* ==== FUN_5002f0b0 @ 5002f0b0 ==== 
 * signature: int __stdcall FUN_5002f0b0(HMODULE param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 5002f0b0-5002f0fb
 */

int FUN_5002f0b0(HMODULE param_1,LPCSTR param_2,LPCSTR param_3)

{
  HRSRC pHVar1;
  int iVar2;
  
  pHVar1 = FindResourceA(param_1,param_2,param_3);
  if (pHVar1 == (HRSRC)0x0) {
    return 0;
  }
  iVar2 = FUN_5002e7b0((char *)0x0,param_1,pHVar1,(uint)(param_3 == (LPCSTR)0x2),0,2);
  return iVar2;
}


