
/* ==== FUN_00406fe9 @ 00406fe9 ==== 
 * signature: undefined __register FUN_00406fe9(char * param_1, int * param_2)
 * body: 00406fe9-00406feb
 */

void FUN_00406fe9(char *param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar3 = FUN_004035f8((int)param_1);
  pcVar5 = param_1 + iVar3;
  iVar3 = 0;
  for (pcVar4 = param_1; pcVar4 < pcVar5; pcVar4 = pcVar4 + 1) {
    if (*pcVar4 == '\n') {
      iVar3 = iVar3 + 1;
    }
    else if (*pcVar4 == '\r') {
      if (pcVar4[1] == '\n') {
        pcVar4 = pcVar4 + 1;
      }
      else {
        iVar3 = iVar3 + 1;
      }
    }
  }
  if (iVar3 == 0) {
    FUN_00403518(param_2,(int)param_1);
  }
  else {
    FUN_00403564(param_2,(undefined4 *)0x0,(uint)(pcVar5 + (iVar3 - (int)param_1)));
    pcVar4 = (char *)*param_2;
    while (pcVar2 = param_1, pcVar2 < pcVar5) {
      cVar1 = *pcVar2;
      if (cVar1 == '\n') {
        *pcVar4 = '\r';
        pcVar4[1] = '\n';
        pcVar4 = pcVar4 + 2;
        param_1 = pcVar2 + 1;
      }
      else if (cVar1 == '\r') {
        *pcVar4 = '\r';
        pcVar4[1] = '\n';
        pcVar4 = pcVar4 + 2;
        param_1 = pcVar2 + 1;
        if (pcVar2[1] == '\n') {
          param_1 = pcVar2 + 2;
        }
      }
      else {
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + 1;
        param_1 = pcVar2 + 1;
      }
    }
  }
  return;
}


