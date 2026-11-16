
/* ==== FUN_58884f20 @ 58884f20 ==== 
 * signature: undefined4 * __cdecl FUN_58884f20(undefined4 * param_1, char * param_2, LPCSTR param_3, int param_4)
 * body: 58884f20-58884fda
 */

undefined4 * __cdecl FUN_58884f20(undefined4 *param_1,char *param_2,LPCSTR param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if ((param_1 != (undefined4 *)0x0) && ((LPCSTR)param_1[2] != (LPCSTR)0x0)) {
    if (param_4 == 0) {
      iVar2 = lstrcmpiA((LPCSTR)param_1[2],param_3);
      if (iVar2 == 0) {
        local_8 = param_1;
      }
    }
    else {
      iVar2 = 0x10;
      bVar7 = false;
      pcVar4 = param_2;
      pcVar5 = (char *)*param_1;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar7 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar7);
      if ((bVar7) && (iVar2 = lstrcmpiA(param_3,(LPCSTR)param_1[2]), iVar2 == 0)) {
        local_8 = param_1;
      }
    }
  }
  iVar2 = 0;
  if (local_8 == (undefined4 *)0x0) {
    uVar6 = 0;
    uVar1 = param_1[0x10];
    if (uVar1 != 0) {
      do {
        puVar3 = FUN_58884f20(*(undefined4 **)(param_1[0x12] + iVar2),param_2,param_3,param_4);
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
        iVar2 = iVar2 + 4;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
  }
  return local_8;
}


