
/* ==== DirectDrawCreate @ baaa4950 ==== 
 * signature: undefined __stdcall DirectDrawCreate(uint * param_1, DWORD * param_2, int param_3)
 * body: baaa4950-baaa4997
 */

void DirectDrawCreate(uint *param_1,DWORD *param_2,int param_3)

{
  UINT UVar1;
  
                    /* 0x4950  6  DirectDrawCreate */
  DAT_baad9064 = 0;
  UVar1 = GetProfileIntA(s_DirectDraw_baad9294,s_reloadreg_baad92a0,0);
  if (UVar1 != 0) {
    DAT_baad9064 = 1;
  }
  FUN_baaa4a40(param_1,param_2,param_3,0);
  return;
}


