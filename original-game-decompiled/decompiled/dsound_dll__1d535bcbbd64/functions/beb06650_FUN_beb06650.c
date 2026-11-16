
/* ==== FUN_beb06650 @ beb06650 ==== 
 * signature: undefined4 __stdcall FUN_beb06650(LPVOID param_1, char * param_2, undefined4 * param_3)
 * body: beb06650-beb066c4
 */

undefined4 FUN_beb06650(LPVOID param_1,char *param_2,undefined4 *param_3)

{
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  BVar1 = IsBadWritePtr(param_1,4);
  bVar5 = BVar1 == 0;
  if (!bVar5) {
    return 0x80004002;
  }
  iVar2 = 0x10;
  *param_3 = 0;
  pcVar3 = "\x01";
  pcVar4 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (!bVar5) {
    iVar2 = 0x10;
    pcVar3 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *param_2;
      pcVar3 = pcVar3 + 1;
      param_2 = param_2 + 1;
    } while (bVar5);
    if (!bVar5) {
      *param_3 = 0;
      return 0x80004002;
    }
  }
  FUN_beb065e0(param_1);
  *param_3 = param_1;
  return 0;
}


