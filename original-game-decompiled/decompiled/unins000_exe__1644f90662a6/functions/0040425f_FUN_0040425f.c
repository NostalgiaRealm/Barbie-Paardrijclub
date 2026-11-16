
/* ==== FUN_0040425f @ 0040425f ==== 
 * signature: undefined __register FUN_0040425f(undefined * param_1, char * param_2, int param_3)
 * body: 0040425f-004042dc
 */

void FUN_0040425f(undefined *param_1,char *param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar5;
  int iVar6;
  byte bVar7;
  int iVar4;
  
  bVar7 = 0;
  if ((*(int *)(param_1 + 4) == 0xd7b1) ||
     ((param_1 == &DAT_0040e038 && (FUN_00404343(&DAT_0040e038), DAT_0040e03c == 0xd7b1)))) {
    if (0 < param_3) {
      pcVar5 = (char *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14));
      iVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
      do {
        iVar3 = iVar4 + -1;
        if (iVar4 < 1) {
          *(char **)(param_1 + 0xc) = pcVar5;
          cVar2 = FUN_004041d4(param_1);
          iVar3 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
          pcVar5 = (char *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14));
        }
        else {
          cVar2 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        }
        if (cVar2 == '\x1a') {
          return;
        }
        if (cVar2 == '\r') {
          pcVar5 = pcVar5 + -1;
          break;
        }
        *param_2 = cVar2;
        iVar6 = param_3 + -1;
        bVar1 = 0 < param_3;
        iVar4 = iVar3;
        param_3 = iVar6;
        param_2 = param_2 + (uint)bVar7 * -2 + 1;
      } while (iVar6 != 0 && bVar1);
      *(int *)(param_1 + 0xc) = (int)pcVar5 - *(int *)(param_1 + 0x14);
    }
  }
  else {
    FUN_0040266c(0x68);
  }
  return;
}


