
/* ==== DirectDrawCreateClipper @ baabdb20 ==== 
 * signature: undefined4 __stdcall DirectDrawCreateClipper(int param_1, undefined4 * param_2, int param_3)
 * body: baabdb20-baabdb62
 */

undefined4 DirectDrawCreateClipper(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
                    /* 0x1db20  7  DirectDrawCreateClipper */
  EnterCriticalSection(DAT_baadab68);
  uVar1 = FUN_baabd920(0,param_1,param_2,param_3,1,0,0);
  LeaveCriticalSection(DAT_baadab68);
  return uVar1;
}


