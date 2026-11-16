
/* ==== FUN_70032740 @ 70032740 ==== 
 * signature: undefined4 __stdcall FUN_70032740(char * param_1, uint param_2, LPCWSTR param_3, int param_4)
 * body: 70032740-7003287c
 */

undefined4 FUN_70032740(char *param_1,uint param_2,LPCWSTR param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  byte local_c8 [200];
  
  bVar4 = &stack0x00000000 == (undefined1 *)0xc8;
  iVar1 = 0x10;
  pcVar2 = param_1;
  pcVar3 = (char *)&DAT_70035160;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if ((bVar4) && (bVar4 = true, param_2 != 0)) {
    if (199 < param_2) {
      param_2 = 199;
    }
    RtlMoveMemory(param_4 + 0x80,param_3,param_2);
  }
  else {
    iVar1 = 0x10;
    pcVar2 = param_1;
    pcVar3 = (char *)&DAT_70035170;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if ((bVar4) && (bVar4 = true, param_2 != 0)) {
      iVar1 = FUN_700340a0((LPSTR)(param_4 + 0x80),param_3,200);
      if (iVar1 == 0) {
        return 1;
      }
    }
    else {
      iVar1 = 0x10;
      pcVar2 = param_1;
      pcVar3 = "";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pcVar2 == *pcVar3;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if ((bVar4) && (bVar4 = true, param_2 != 0)) {
        iVar1 = FUN_70034000(*(HLINEAPP **)(param_4 + 0x6c),(byte *)param_3,
                             (DWORD *)(param_4 + 0x78));
      }
      else {
        iVar1 = 0x10;
        pcVar2 = &DAT_70035190;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar4 = *param_1 == *pcVar2;
          param_1 = param_1 + 1;
          pcVar2 = pcVar2 + 1;
        } while (bVar4);
        if (!bVar4) {
          return 1;
        }
        if (param_2 == 0) {
          return 1;
        }
        iVar1 = FUN_700340a0((LPSTR)local_c8,param_3,200);
        if (iVar1 == 0) {
          return 1;
        }
        iVar1 = FUN_70034000(*(HLINEAPP **)(param_4 + 0x6c),local_c8,(DWORD *)(param_4 + 0x78));
      }
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  *(undefined4 *)(param_4 + 0x70) = 1;
  return 1;
}


