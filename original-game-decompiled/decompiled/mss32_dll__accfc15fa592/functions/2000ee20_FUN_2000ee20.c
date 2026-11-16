
/* ==== FUN_2000ee20 @ 2000ee20 ==== 
 * signature: undefined __fastcall FUN_2000ee20(int param_1)
 * body: 2000ee20-2000eef6
 */

void __fastcall FUN_2000ee20(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x4c) <= DAT_2003ea74) {
    iVar6 = DAT_2003ea74;
  }
  iVar6 = (2 - (uint)((*(uint *)(param_1 + 0x44) & 2) == 0)) *
          (2 - (uint)((*(uint *)(param_1 + 0x44) & 1) == 0)) * iVar6;
  if (*(int *)(param_1 + 0x858) == 1) {
    *(int *)(param_1 + 0x908) = *(int *)(*(int *)(param_1 + 4) + 100) / 2;
  }
  else {
    iVar5 = 0x7fffffff;
    iVar7 = 0x400;
    iVar4 = 0x400;
    do {
      uVar1 = iVar6 / 10 - iVar7;
      uVar3 = (int)uVar1 >> 0x1f;
      iVar2 = (uVar1 ^ uVar3) - uVar3;
      if (iVar2 < iVar5) {
        iVar4 = iVar7;
        iVar5 = iVar2;
      }
      iVar7 = iVar7 * 2;
    } while (iVar7 < 0x4001);
    iVar7 = *(int *)(*(int *)(param_1 + 4) + 100) / 2;
    if (iVar7 < iVar4) {
      iVar4 = iVar7;
    }
    *(int *)(param_1 + 0x908) = iVar4;
  }
  *(int *)(param_1 + 0x900) = (int)(0xfa / (longlong)(iVar6 / *(int *)(param_1 + 0x908)));
  *(undefined4 *)(param_1 + 0x904) = 0;
  return;
}


