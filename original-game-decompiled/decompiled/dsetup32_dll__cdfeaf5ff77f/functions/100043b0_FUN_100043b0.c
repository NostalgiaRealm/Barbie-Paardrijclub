
/* ==== FUN_100043b0 @ 100043b0 ==== 
 * signature: undefined4 __stdcall FUN_100043b0(int * param_1)
 * body: 100043b0-10004427
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100043b0(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  bVar6 = param_1[1] == 0x82;
  if (param_1[1] < 0x82) {
    return 0;
  }
  iVar2 = *param_1;
  _DAT_100086ca = *(undefined2 *)(iVar2 + 2);
  iVar3 = 0x4e;
  _DAT_100086cc = *(undefined2 *)(iVar2 + 4);
  pcVar4 = (char *)*param_1;
  pcVar5 = &DAT_100086c8;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (((bVar6) && (*(char *)(*param_1 + 0x78) == '$')) &&
     ((sVar1 = *(short *)(iVar2 + 0x80), sVar1 == 0x454e || ((sVar1 == 0x454c || (sVar1 == 0x4550)))
      ))) {
    return 1;
  }
  return 0;
}


