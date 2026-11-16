
/* ==== FUN_50020020 @ 50020020 ==== 
 * signature: undefined __cdecl FUN_50020020(int * param_1, int param_2)
 * body: 50020020-5002012f
 */

void __cdecl FUN_50020020(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  puStack_28 = &stack0x00000010;
  iStack_1c = 1;
  uStack_20 = 3;
  uStack_24 = 1;
  iStack_2c = param_2;
  piStack_30 = param_1;
  (**(code **)(*param_1 + 0x6c))();
  (**(code **)(*param_1 + 0x7c))();
  iVar1 = iStack_1c;
  iVar4 = 0;
  if (0 < unaff_EBP) {
    do {
      piStack_30 = (int *)FUN_500225e0(*(int *)(iVar1 + iVar4 * 4));
      iVar7 = 1;
      iVar6 = 3;
      (**(code **)(*param_1 + 0x6c))(param_1,uStack_20,&piStack_30,1);
      uVar2 = FUN_50010e20((int *)&stack0xffffffbc,iVar6 << 2);
      if (uVar2 != 0) {
        return;
      }
      iVar3 = 0;
      if (0 < iVar6) {
        do {
          iVar5 = iVar3 + 1;
          iVar3 = FUN_50022620(*(int *)(iVar1 + iVar4 * 4),iVar3);
          *(int *)(iVar7 + -4 + iVar5 * 4) = iVar3;
          iVar3 = iVar5;
        } while (iVar5 < iVar6);
      }
      (**(code **)(*param_1 + 0x6c))(param_1,2,iVar7,iVar6,0,1);
      FUN_50010ea0(iStack_2c);
      if (iVar4 < unaff_EBP + -1) {
        (**(code **)(*param_1 + 0x7c))(param_1,uStack_20,0);
        (**(code **)(*param_1 + 0x7c))(param_1,piStack_30,2,1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < unaff_EBP);
  }
  (**(code **)(*param_1 + 0x7c))(param_1,uStack_20,1);
  return;
}


