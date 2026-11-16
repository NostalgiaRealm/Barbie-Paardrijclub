
/* ==== FUN_50035a70 @ 50035a70 ==== 
 * signature: undefined4 __cdecl FUN_50035a70(int param_1, int * param_2, char * param_3, int param_4, undefined4 * param_5)
 * body: 50035a70-50035b71
 */

undefined4 __cdecl
FUN_50035a70(int param_1,int *param_2,char *param_3,int param_4,undefined4 *param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *local_4;
  
  local_4 = *(undefined4 **)(param_1 + param_4 * 4);
  if ((local_4 != (undefined4 *)0x0) && (local_4[0x103] + 3 < 0x1f)) {
    bVar1 = FUN_500350c0((int *)local_4[1],param_2);
    bVar1 = CONCAT31(extraout_var,bVar1) == 0;
    if (!bVar1) {
      iVar3 = 0x44;
      pcVar4 = (char *)(local_4 + 2);
      pcVar5 = param_3;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar1 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar1);
      if (bVar1) goto LAB_50035b5e;
    }
  }
  puVar6 = *(undefined4 **)(param_1 + 0x400);
  if (puVar6 == (undefined4 *)0x0) {
    uVar2 = FUN_50010e20((int *)&local_4,0x410);
    if (uVar2 != 0) {
      return DAT_50051afc;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x400) = *puVar6;
    local_4 = puVar6;
  }
  iVar3 = FUN_50035020(param_2,local_4 + 1);
  if (iVar3 != 0) {
    FUN_50010ea0((int)local_4);
    return DAT_50051afc;
  }
  *local_4 = *(undefined4 *)(param_1 + param_4 * 4);
  *(undefined4 **)(param_1 + param_4 * 4) = local_4;
  puVar6 = local_4 + 2;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *(undefined4 *)param_3;
    param_3 = param_3 + 4;
    puVar6 = puVar6 + 1;
  }
  local_4[0x103] = 0;
LAB_50035b5e:
  *param_5 = local_4;
  return 0;
}


