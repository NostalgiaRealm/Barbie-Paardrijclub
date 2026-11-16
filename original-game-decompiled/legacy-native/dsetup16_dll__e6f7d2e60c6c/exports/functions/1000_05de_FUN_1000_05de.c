
/* ==== FUN_1000_05de @ 1000:05de ==== 
 * signature: undefined __cdecl16far FUN_1000_05de(void)
 * body: 1000:05de-1000:0665
 */

char * __cdecl16far FUN_1000_05de(char *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined2 uVar11;
  
  if (param_2 < 1) {
LAB_1000_0648:
    pcVar9 = (char *)0x0;
  }
  else {
    uVar7 = param_2 - 1;
    uVar11 = (undefined2)((ulong)param_1 >> 0x10);
    pcVar9 = (char *)param_1;
    pcVar10 = pcVar9;
    while (uVar7 != 0) {
      uVar5 = param_3[2];
      if (uVar5 == 0) {
        iVar4 = FUN_1000_0a38(param_3,0x1020);
        if (iVar4 == -1) {
          if ((pcVar10 == pcVar9) || ((*(byte *)(param_3 + 5) & 0x20) != 0)) goto LAB_1000_0648;
          break;
        }
        pcVar3 = pcVar10;
        pcVar10 = pcVar10 + 1;
        *pcVar3 = (char)iVar4;
        if ((char)iVar4 == '\n') break;
        uVar7 = uVar7 - 1;
      }
      else {
        if (uVar7 < uVar5) {
          uVar5 = uVar7;
        }
        pcVar3 = *(char **)param_3;
        pcVar8 = (char *)pcVar3;
        uVar6 = uVar5;
        do {
          pcVar1 = pcVar8;
          pcVar8 = pcVar8 + 1;
          cVar2 = *pcVar1;
          pcVar1 = pcVar10;
          pcVar10 = pcVar10 + 1;
          *pcVar1 = cVar2;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0 && cVar2 != '\n');
        *param_3 = (int)pcVar8;
        if (cVar2 == '\n') {
          param_3[2] = param_3[2] - (uVar5 - uVar6);
          break;
        }
        param_3[2] = param_3[2] - uVar5;
        uVar7 = uVar7 - uVar5;
      }
    }
    *pcVar10 = '\0';
  }
  return pcVar9;
}


