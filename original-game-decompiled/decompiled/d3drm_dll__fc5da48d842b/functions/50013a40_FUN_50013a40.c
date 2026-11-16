
/* ==== FUN_50013a40 @ 50013a40 ==== 
 * signature: uint __stdcall FUN_50013a40(char * param_1)
 * body: 50013a40-50013b0c
 */

uint FUN_50013a40(char *param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  LPSTR local_4;
  
  if (param_1 == (char *)0x0) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  FUN_50013980();
  while( true ) {
    if (param_1 == (char *)0x0) {
      return 0;
    }
    pcVar2 = FUN_50013e60(param_1,0x3b);
    if (pcVar2 == (char *)0x0) {
      iVar3 = lstrlenA(param_1);
    }
    else {
      iVar3 = (int)pcVar2 - (int)param_1;
    }
    uVar1 = FUN_50010e20((int *)&local_4,iVar3 + 1);
    if (uVar1 != 0) break;
    lstrcpynA(local_4,param_1,iVar3 + 1);
    local_4[iVar3] = '\0';
    iVar3 = FUN_50013920(&DAT_50051500,local_4);
    if (iVar3 != 0) {
      FUN_50010ea0((int)local_4);
      return DAT_50051afc;
    }
    param_1 = pcVar2 + 1;
    if (pcVar2 == (char *)0x0) {
      param_1 = (char *)0x0;
    }
  }
  return DAT_50051afc;
}


