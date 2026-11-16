
/* ==== FUN_50039b10 @ 50039b10 ==== 
 * signature: uint __stdcall FUN_50039b10(int * param_1, int * param_2)
 * body: 50039b10-50039c69
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_50039b10(int *param_1,int *param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  int *piStack_30;
  int *piStack_2c;
  
  if (param_1 == (int *)0x0) {
    piStack_2c = (int *)0x50039b29;
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  if (param_2 == (int *)0x0) {
    piStack_2c = (int *)0x50039b48;
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  piStack_2c = (int *)&DAT_5004b050;
  piStack_30 = param_1;
  uVar1 = (**(code **)*param_1)();
  if (uVar1 == 0) {
    uVar1 = (**(code **)*param_2)();
    if (uVar1 != 0) {
      (**(code **)(*piStack_2c + 8))(piStack_2c);
      return uVar1;
    }
    uVar1 = (**(code **)(*param_2 + 0x40))(param_2,&stack0xffffffdc);
    if (uVar1 != 0) {
      (**(code **)(*piStack_30 + 8))(piStack_30);
      (*pcRam64108808)(&DAT_5004b0b0);
      return uVar1;
    }
    uVar1 = FUN_500397f0((int *)&stack0xffffffe4,param_1,(int)piStack_2c,piStack_30);
    (**(code **)(*piStack_2c + 8))(piStack_2c);
    (**(code **)(unaff_ESI + 8))(&stack0xffffffe4);
    (**(code **)(*param_2 + 8))(param_2);
    if (uVar1 != 0) {
      return uVar1;
    }
    uVar1 = FUN_50013530((int *)&piStack_30,(int)&stack0xffffffe4,&PTR_DAT_5004f838);
    if (uVar1 != 0) {
      FUN_50035f10((int)&stack0xffffffe4);
      uVar1 = FUN_50013490();
      return uVar1;
    }
    piStack_30[0x12] = 3;
    uVar1 = 0;
    *unaff_EDI = &stack0xffffffe4;
  }
  return uVar1;
}


