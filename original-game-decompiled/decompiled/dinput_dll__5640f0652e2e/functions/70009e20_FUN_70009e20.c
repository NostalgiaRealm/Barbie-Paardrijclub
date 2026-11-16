
/* ==== FUN_70009e20 @ 70009e20 ==== 
 * signature: undefined4 __stdcall FUN_70009e20(HWND param_1, int param_2, int param_3, int * param_4)
 * body: 70009e20-70009e7b
 */

undefined4 FUN_70009e20(HWND param_1,int param_2,int param_3,int *param_4)

{
  BOOL BVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_70001050();
  BVar1 = IsWindow(param_1);
  if ((BVar1 != 0) && (param_2 != 0)) {
    piVar2 = FUN_70009a60(param_1);
    if (piVar2 != (int *)0x0) {
      piVar2 = FUN_70009de0(piVar2,param_2,param_3);
      if (piVar2 != (int *)0x0) {
        uVar4 = 1;
        iVar3 = piVar2[2];
        goto LAB_70009e66;
      }
    }
  }
  uVar4 = 0;
  iVar3 = 0;
LAB_70009e66:
  if (param_4 != (int *)0x0) {
    *param_4 = iVar3;
  }
  FUN_70001060();
  return uVar4;
}


