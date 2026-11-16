
/* ==== FUN_2000f5a0 @ 2000f5a0 ==== 
 * signature: int __stdcall FUN_2000f5a0(int param_1, int param_2, undefined4 param_3)
 * body: 2000f5a0-2000f613
 */

int FUN_2000f5a0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = FUN_2000f620(param_3);
  iVar4 = DAT_2003ea74;
  if (DAT_2003ea74 <= param_2) {
    iVar4 = param_2;
  }
  iVar8 = 0x7fffffff;
  iVar6 = 0x400;
  iVar7 = 0x400;
  do {
    uVar2 = (iVar1 * iVar4) / 0x14 - iVar7;
    uVar5 = (int)uVar2 >> 0x1f;
    iVar3 = (uVar2 ^ uVar5) - uVar5;
    if (iVar3 < iVar8) {
      iVar6 = iVar7;
      iVar8 = iVar3;
    }
    iVar7 = iVar7 * 2;
  } while (iVar7 < 0x4001);
  iVar4 = *(int *)(param_1 + 100) / 2;
  if (iVar4 < iVar6) {
    iVar6 = iVar4;
  }
  return iVar6 * 2;
}


