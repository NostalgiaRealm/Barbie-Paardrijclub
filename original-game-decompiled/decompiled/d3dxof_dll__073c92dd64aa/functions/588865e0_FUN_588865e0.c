
/* ==== FUN_588865e0 @ 588865e0 ==== 
 * signature: undefined4 * __cdecl FUN_588865e0(undefined4 * param_1, LPCSTR param_2, int param_3)
 * body: 588865e0-58886671
 */

undefined4 * __cdecl FUN_588865e0(undefined4 *param_1,LPCSTR param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  LPCSTR pCVar4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  
  puVar3 = (undefined4 *)0x0;
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_3 == 0) {
    iVar2 = 0x10;
    bVar7 = true;
    pCVar4 = param_2;
    pcVar5 = (char *)*param_1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pCVar4 == *pcVar5;
      pCVar4 = pCVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (!bVar7) goto LAB_5888662c;
  }
  else if (((param_3 != 1) || ((LPCSTR)param_1[2] == (LPCSTR)0x0)) ||
          (iVar2 = lstrcmpiA(param_2,(LPCSTR)param_1[2]), iVar2 != 0)) goto LAB_5888662c;
  puVar3 = param_1;
LAB_5888662c:
  uVar6 = 0;
  if ((puVar3 == (undefined4 *)0x0) && (uVar1 = param_1[0x10], uVar1 != 0)) {
    iVar2 = 0;
    do {
      puVar3 = FUN_588865e0(*(undefined4 **)(param_1[0x12] + iVar2),param_2,param_3);
      if (puVar3 != (undefined4 *)0x0) {
        return puVar3;
      }
      iVar2 = iVar2 + 4;
      uVar6 = uVar6 + 1;
      puVar3 = (undefined4 *)0x0;
    } while (uVar6 < uVar1);
  }
  return puVar3;
}


