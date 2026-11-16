
/* ==== FUN_50004180 @ 50004180 ==== 
 * signature: undefined4 * __cdecl FUN_50004180(int param_1, int * param_2, char * param_3)
 * body: 50004180-5000423f
 */

undefined4 * __cdecl FUN_50004180(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 *local_4;
  
  uVar2 = FUN_50010e20((int *)&local_4,0x18);
  bVar7 = uVar2 == 0;
  if (!bVar7) {
    return (undefined4 *)0x0;
  }
  iVar3 = 0x10;
  pcVar5 = param_3;
  pcVar6 = &DAT_5004a060;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    *local_4 = &PTR_FUN_5004d400;
  }
  else {
    iVar3 = 0x10;
    pcVar5 = param_3;
    pcVar6 = &DAT_5004a070;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      *local_4 = &PTR_FUN_5004d418;
    }
    else {
      *local_4 = &PTR_FUN_5004d3e8;
      piVar4 = param_2;
      for (iVar3 = param_1; iVar3 != 0; iVar3 = iVar3 + -1) {
        iVar1 = *piVar4;
        piVar4 = piVar4 + 1;
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      }
    }
  }
  local_4[2] = param_3;
  local_4[3] = param_1;
  local_4[4] = param_2;
  local_4[1] = 1;
  local_4[5] = 0;
  return local_4;
}


