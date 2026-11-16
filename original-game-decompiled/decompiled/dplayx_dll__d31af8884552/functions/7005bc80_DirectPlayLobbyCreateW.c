
/* ==== DirectPlayLobbyCreateW @ 7005bc80 ==== 
 * signature: int __stdcall DirectPlayLobbyCreateW(char * param_1, int * param_2, int param_3, int param_4, int param_5)
 * body: 7005bc80-7005bcc3
 */

int DirectPlayLobbyCreateW(char *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
                    /* 0x1bc80  5  DirectPlayLobbyCreateW */
  EnterCriticalSection(DAT_70067d24);
  iVar1 = FUN_7005bb70(param_1,param_2,param_3,param_4,param_5,0);
  LeaveCriticalSection(DAT_70067d24);
  return iVar1;
}


