
/* ==== FUN_70023640 @ 70023640 ==== 
 * signature: undefined4 __stdcall FUN_70023640(char * param_1, uint param_2, LPCWSTR param_3, int param_4)
 * body: 70023640-700236d1
 */

undefined4 FUN_70023640(char *param_1,uint param_2,LPCWSTR param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined1 in_ZF;
  bool bVar6;
  
  iVar1 = 0x10;
  pcVar3 = param_1;
  pcVar4 = &DAT_700251a0;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    if (0x80 < param_2) {
      param_2 = 0x7f;
    }
    puVar5 = (undefined4 *)(param_4 + 0x70);
    for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *(undefined4 *)param_3;
      param_3 = param_3 + 2;
      puVar5 = puVar5 + 1;
    }
    for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)puVar5 = (char)*param_3;
      param_3 = (LPCWSTR)((int)param_3 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    *(undefined4 *)(param_4 + 0x6c) = 1;
    return 1;
  }
  iVar1 = 0x10;
  bVar6 = false;
  pcVar3 = &DAT_700251b0;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *param_1 == *pcVar3;
    param_1 = param_1 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar6);
  if (bVar6) {
    iVar1 = FUN_70024310((LPSTR)(param_4 + 0x70),param_3,0x80);
    if (iVar1 != 0) {
      *(undefined4 *)(param_4 + 0x6c) = 1;
    }
  }
  return 1;
}


