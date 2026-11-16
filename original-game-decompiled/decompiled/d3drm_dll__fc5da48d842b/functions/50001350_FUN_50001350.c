
/* ==== FUN_50001350 @ 50001350 ==== 
 * signature: int __stdcall FUN_50001350(undefined4 param_1, char * param_2, undefined4 param_3, char * param_4, undefined4 * param_5)
 * body: 50001350-5000159b
 */

int FUN_50001350(undefined4 param_1,char *param_2,undefined4 param_3,char *param_4,
                undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  int local_4;
  
  iVar2 = 0;
  local_4 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (((param_5 == (undefined4 *)0x0) || (*param_5 = 0, param_2 == (char *)0x0)) ||
     (param_4 == (char *)0x0)) {
    local_4 = FUN_500134a0(0x88760316);
  }
  else {
    iVar2 = 0x10;
    bVar5 = false;
    pcVar3 = param_2;
    pcVar4 = &DAT_5004b170;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      iVar2 = FUN_5003a560(0);
    }
    else {
      iVar2 = 0x10;
      pcVar3 = param_2;
      pcVar4 = &DAT_5004b180;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        iVar2 = FUN_5001bd30();
      }
      else {
        iVar2 = 0x10;
        pcVar3 = param_2;
        pcVar4 = &DAT_5004b190;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          iVar2 = FUN_50016ed0();
        }
        else {
          iVar2 = 0x10;
          pcVar3 = param_2;
          pcVar4 = &DAT_5004b1b0;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar5 = *pcVar3 == *pcVar4;
            pcVar3 = pcVar3 + 1;
            pcVar4 = pcVar4 + 1;
          } while (bVar5);
          if (bVar5) {
            iVar2 = FUN_50022be0(3,1.0,1.0,1.0);
          }
          else {
            iVar2 = 0x10;
            pcVar3 = param_2;
            pcVar4 = &DAT_5004b1e0;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar5 = *pcVar3 == *pcVar4;
              pcVar3 = pcVar3 + 1;
              pcVar4 = pcVar4 + 1;
            } while (bVar5);
            if (bVar5) {
              iVar2 = FUN_5002f640(0x41200000);
            }
            else {
              iVar2 = 0x10;
              pcVar3 = param_2;
              pcVar4 = &DAT_5004b1f0;
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar5 = *pcVar3 == *pcVar4;
                pcVar3 = pcVar3 + 1;
                pcVar4 = pcVar4 + 1;
              } while (bVar5);
              if (bVar5) {
                iVar2 = FUN_50024ab0();
              }
              else {
                iVar2 = 0x10;
                pcVar3 = param_2;
                pcVar4 = &DAT_5004b200;
                do {
                  if (iVar2 == 0) break;
                  iVar2 = iVar2 + -1;
                  bVar5 = *pcVar3 == *pcVar4;
                  pcVar3 = pcVar3 + 1;
                  pcVar4 = pcVar4 + 1;
                } while (bVar5);
                if (bVar5) {
                  iVar2 = FUN_50025d70();
                }
                else {
                  iVar2 = 0x10;
                  pcVar3 = param_2;
                  pcVar4 = &DAT_5004b290;
                  do {
                    if (iVar2 == 0) break;
                    iVar2 = iVar2 + -1;
                    bVar5 = *pcVar3 == *pcVar4;
                    pcVar3 = pcVar3 + 1;
                    pcVar4 = pcVar4 + 1;
                  } while (bVar5);
                  if (bVar5) {
                    iVar2 = FUN_5003e3f0();
                  }
                  else {
                    iVar2 = 0x10;
                    pcVar3 = param_2;
                    pcVar4 = &DAT_5004b230;
                    do {
                      if (iVar2 == 0) break;
                      iVar2 = iVar2 + -1;
                      bVar5 = *pcVar3 == *pcVar4;
                      pcVar3 = pcVar3 + 1;
                      pcVar4 = pcVar4 + 1;
                    } while (bVar5);
                    if (!bVar5) {
                      iVar2 = 0x10;
                      pcVar3 = param_2;
                      pcVar4 = &DAT_5004b240;
                      do {
                        if (iVar2 == 0) break;
                        iVar2 = iVar2 + -1;
                        bVar5 = *pcVar3 == *pcVar4;
                        pcVar3 = pcVar3 + 1;
                        pcVar4 = pcVar4 + 1;
                      } while (bVar5);
                      if (!bVar5) {
                        iVar2 = 0x10;
                        pcVar3 = param_2;
                        pcVar4 = &DAT_5004b250;
                        do {
                          if (iVar2 == 0) break;
                          iVar2 = iVar2 + -1;
                          bVar5 = *pcVar3 == *pcVar4;
                          pcVar3 = pcVar3 + 1;
                          pcVar4 = pcVar4 + 1;
                        } while (bVar5);
                        if (!bVar5) {
                          iVar2 = 0x10;
                          pcVar3 = param_2;
                          pcVar4 = &DAT_5004b280;
                          do {
                            if (iVar2 == 0) break;
                            iVar2 = iVar2 + -1;
                            bVar5 = *pcVar3 == *pcVar4;
                            pcVar3 = pcVar3 + 1;
                            pcVar4 = pcVar4 + 1;
                          } while (bVar5);
                          if (!bVar5) {
                            iVar2 = 0x10;
                            pcVar3 = param_2;
                            pcVar4 = &DAT_5004b260;
                            do {
                              if (iVar2 == 0) break;
                              iVar2 = iVar2 + -1;
                              bVar5 = *pcVar3 == *pcVar4;
                              pcVar3 = pcVar3 + 1;
                              pcVar4 = pcVar4 + 1;
                            } while (bVar5);
                            if (!bVar5) {
                              iVar2 = 0x10;
                              pcVar3 = param_2;
                              pcVar4 = &DAT_5004b270;
                              do {
                                if (iVar2 == 0) break;
                                iVar2 = iVar2 + -1;
                                bVar5 = *pcVar3 == *pcVar4;
                                pcVar3 = pcVar3 + 1;
                                pcVar4 = pcVar4 + 1;
                              } while (bVar5);
                              if (!bVar5) {
                                puVar1 = FUN_50003fa0(0,param_2,param_3,param_4);
                                *param_5 = puVar1;
                                if (puVar1 == (undefined4 *)0x0) {
                                  local_4 = -0x7ffbfeef;
                                }
                                LeaveCriticalSection(DAT_50051a70);
                                return local_4;
                              }
                            }
                          }
                        }
                      }
                    }
                    iVar2 = FUN_50031ab0();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (local_4 == 0) {
    puVar1 = FUN_500040e0(iVar2,param_2,param_3,param_4);
    *param_5 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      FUN_50035f10(iVar2);
      local_4 = -0x7ffbfeef;
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return local_4;
}


