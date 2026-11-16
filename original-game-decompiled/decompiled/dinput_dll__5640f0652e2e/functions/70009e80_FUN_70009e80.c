
/* ==== FUN_70009e80 @ 70009e80 ==== 
 * signature: undefined4 __stdcall FUN_70009e80(HWND param_1, int param_2, int param_3, int param_4)
 * body: 70009e80-70009f33
 */

undefined4 FUN_70009e80(HWND param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  BOOL BVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  
  BVar2 = IsWindow(param_1);
  if ((BVar2 == 0) || (param_2 == 0)) {
    return 0;
  }
  FUN_70001050();
  piVar3 = FUN_70009bd0(param_1);
  if (piVar3 != (int *)0x0) {
    piVar4 = FUN_70009de0(piVar3,param_2,param_3);
    if (piVar4 == (int *)0x0) {
      piVar4 = FUN_70009b10(param_1,piVar3,*piVar3 + 1);
      if (piVar4 == (int *)0x0) {
        puVar5 = GetPropA(param_1,"DirectInputSubclassInfo");
        if (puVar5 != (uint *)0x0) {
          FUN_70009d80(param_1,puVar5);
        }
        goto LAB_70009f19;
      }
      iVar1 = *piVar4;
      iVar6 = iVar1 + 1;
      *piVar4 = iVar6;
      piVar4 = piVar4 + iVar1 + iVar6 * 2 + 3;
    }
    *piVar4 = param_2;
    piVar4[1] = param_3;
    piVar4[2] = param_4;
    FUN_70001060();
    return 1;
  }
LAB_70009f19:
  FUN_70001060();
  return 0;
}


