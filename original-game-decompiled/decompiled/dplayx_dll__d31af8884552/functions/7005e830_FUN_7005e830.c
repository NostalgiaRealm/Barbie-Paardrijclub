
/* ==== FUN_7005e830 @ 7005e830 ==== 
 * signature: undefined4 __cdecl FUN_7005e830(int param_1, undefined4 param_2, LPWSTR param_3)
 * body: 7005e830-7005e96f
 */

undefined4 __cdecl FUN_7005e830(int param_1,undefined4 param_2,LPWSTR param_3)

{
  char cVar1;
  DWORD DVar2;
  uint uVar3;
  wchar_t *pwVar4;
  char *pcVar5;
  LPCSTR local_10c;
  LPVOID local_108;
  LPVOID local_104;
  CHAR local_100 [256];
  
  if ((*(uint *)(param_1 + 4) & 1) == 0) {
    DVar2 = GetCurrentProcessId();
  }
  else {
    DVar2 = *(DWORD *)(param_1 + 8);
    if (DVar2 == 0) {
      return 0x887703fc;
    }
  }
  switch(param_2) {
  case 1:
    pwVar4 = u_ConnectDataSharedMemory_70067c50;
    break;
  case 2:
    pwVar4 = u_ConnectDataMutex_70067c2c;
    break;
  case 3:
    pwVar4 = u_GameWriteSharedMemory_70067c00;
    break;
  case 4:
    pwVar4 = u_LobbyWriteSharedMemory_70067bd0;
    break;
  case 5:
    pwVar4 = u_LobbyWriteEvent_70067bb0;
    break;
  default:
    return 0x80004005;
  case 7:
    pwVar4 = u_GameWriteEvent_70067b90;
    break;
  case 9:
    pwVar4 = u_LobbyWriteMutex_70067b70;
    break;
  case 10:
    pwVar4 = u_GameWriteMutex_70067b50;
  }
  FUN_700448e0(&local_10c,u__s__s__u_70067b3c);
  FUN_700448e0(&local_108,u_DPLobby_70067b2c);
  FUN_700448e0(&local_104,pwVar4);
  wsprintfA(local_100,local_10c,local_108,local_104,DVar2);
  uVar3 = 0xffffffff;
  pcVar5 = local_100;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_70054da0(param_3,local_100,~uVar3);
  if (local_10c != (LPCSTR)0x0) {
    FUN_70057c00(local_10c);
  }
  if (local_108 != (LPVOID)0x0) {
    FUN_70057c00(local_108);
  }
  if (local_104 != (LPVOID)0x0) {
    FUN_70057c00(local_104);
  }
  return 0;
}


