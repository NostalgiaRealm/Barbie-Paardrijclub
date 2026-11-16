
/* ==== CreateNewDirectPlay @ 61001390 ==== 
 * signature: undefined4 * __cdecl CreateNewDirectPlay(char * param_1)
 * body: 61001390-61001425
 */

undefined4 * __cdecl CreateNewDirectPlay(char *param_1)

{
  DWORD DVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
                    /* 0x1390  1  CreateNewDirectPlay */
  if ((DAT_61008448 != (undefined4 *)0x0) || (DAT_6100844c != (HANDLE)0x0)) {
    return (undefined4 *)0x0;
  }
  DAT_6100844c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,1,s_DPSERIAL_UNIQUE_61008464);
  if (DAT_6100844c == (HANDLE)0x0) {
    return (undefined4 *)0x0;
  }
  DVar1 = GetLastError();
  if (DVar1 == 0xb7) {
    CloseHandle(DAT_6100844c);
    DAT_6100844c = (HANDLE)0x0;
    return (undefined4 *)0x0;
  }
  iVar2 = 0x10;
  bVar4 = false;
  pcVar3 = &DAT_61008450;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar4 = *pcVar3 == *param_1;
    pcVar3 = pcVar3 + 1;
    param_1 = param_1 + 1;
  } while (bVar4);
  if (!bVar4) {
    return (undefined4 *)0x0;
  }
  DAT_61008448 = FUN_61001210();
  if (DAT_61008448 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  return DAT_61008448;
}


