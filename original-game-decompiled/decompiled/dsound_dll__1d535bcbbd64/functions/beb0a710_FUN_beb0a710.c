
/* ==== FUN_beb0a710 @ beb0a710 ==== 
 * signature: undefined4 __stdcall FUN_beb0a710(int * param_1, char * param_2, undefined4 * param_3)
 * body: beb0a710-beb0a761
 */

undefined4 FUN_beb0a710(int *param_1,char *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  uVar1 = 0x80004002;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    bVar5 = param_2 == (char *)0x0;
    if (!bVar5) {
      iVar2 = 0x10;
      pcVar3 = &DAT_beb0c2a0;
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
          return 0x80004002;
        }
      }
      (**(code **)(*param_1 + 4))(param_1);
      uVar1 = 0;
      *param_3 = param_1;
    }
  }
  return uVar1;
}


