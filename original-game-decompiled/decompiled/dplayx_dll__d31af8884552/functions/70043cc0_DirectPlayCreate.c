
/* ==== DirectPlayCreate @ 70043cc0 ==== 
 * signature: uint __stdcall DirectPlayCreate(char * param_1, undefined4 * param_2, int param_3)
 * body: 70043cc0-70043d01
 */

uint DirectPlayCreate(char *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  
                    /* 0x3cc0  1  DirectPlayCreate */
  EnterCriticalSection(DAT_70067d18);
  uVar1 = FUN_70043a60(param_1,param_2,param_3,0,0x700670a0);
  LeaveCriticalSection(DAT_70067d18);
  return uVar1;
}


