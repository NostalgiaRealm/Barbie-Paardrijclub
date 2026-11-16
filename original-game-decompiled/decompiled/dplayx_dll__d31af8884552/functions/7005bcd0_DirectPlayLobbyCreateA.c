
/* ==== DirectPlayLobbyCreateA @ 7005bcd0 ==== 
 * signature: int __stdcall DirectPlayLobbyCreateA(char * param_1, int * param_2, int param_3, int param_4, int param_5)
 * body: 7005bcd0-7005bd13
 */

int DirectPlayLobbyCreateA(char *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
                    /* 0x1bcd0  4  DirectPlayLobbyCreateA */
  EnterCriticalSection(DAT_70067d24);
  iVar1 = FUN_7005bb70(param_1,param_2,param_3,param_4,param_5,1);
  LeaveCriticalSection(DAT_70067d24);
  return iVar1;
}


