
/* ==== FUN_7005d740 @ 7005d740 ==== 
 * signature: uint __stdcall FUN_7005d740(int param_1, int param_2, uint param_3, LPVOID param_4, UINT_PTR * param_5)
 * body: 7005d740-7005d79a
 */

uint FUN_7005d740(int param_1,int param_2,uint param_3,LPVOID param_4,UINT_PTR *param_5)

{
  uint uVar1;
  
  EnterCriticalSection(DAT_70067d18);
  EnterCriticalSection(DAT_70067d24);
  uVar1 = FUN_7005d500(param_1,param_2,param_3,param_4,param_5);
  LeaveCriticalSection(DAT_70067d24);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


