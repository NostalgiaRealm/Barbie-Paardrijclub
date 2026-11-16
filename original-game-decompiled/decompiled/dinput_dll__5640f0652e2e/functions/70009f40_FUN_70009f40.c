
/* ==== FUN_70009f40 @ 70009f40 ==== 
 * signature: undefined4 __stdcall FUN_70009f40(HWND param_1, int param_2, int param_3)
 * body: 70009f40-70009fe0
 */

undefined4 FUN_70009f40(HWND param_1,int param_2,int param_3)

{
  BOOL BVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  
  BVar1 = IsWindow(param_1);
  if ((BVar1 == 0) || (param_2 == 0)) {
    return 0;
  }
  FUN_70001050();
  puVar2 = FUN_70009a60(param_1);
  if (puVar2 == (uint *)0x0) {
    FUN_70001060();
    return 0;
  }
  piVar3 = FUN_70009de0((int *)puVar2,param_2,param_3);
  if (piVar3 != (int *)0x0) {
    *piVar3 = 0;
    uVar4 = ((int)piVar3 + (-0x14 - (int)puVar2)) / 0xc;
    if ((puVar2[2] == 0) || (uVar4 < puVar2[2])) {
      puVar2[2] = uVar4;
    }
    FUN_70009d80(param_1,puVar2);
    FUN_70001060();
    return 1;
  }
  FUN_70001060();
  return 0;
}


