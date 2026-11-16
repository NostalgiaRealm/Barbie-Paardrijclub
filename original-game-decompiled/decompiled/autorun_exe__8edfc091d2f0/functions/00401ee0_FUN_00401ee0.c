
/* ==== FUN_00401ee0 @ 00401ee0 ==== 
 * signature: int __cdecl FUN_00401ee0(int * param_1)
 * body: 00401ee0-00401f67
 */

int __cdecl FUN_00401ee0(int *param_1)

{
  int iVar1;
  int iVar2;
  int extraout_EDX;
  void *unaff_EBX;
  undefined4 in_stack_fffffff0;
  
  DAT_0040f5cc = param_1;
  DAT_0040f620 = 0;
  __setjmp3((undefined4 *)&DAT_0040f5e0,0,unaff_EBX,in_stack_fffffff0);
  iVar2 = (int)DAT_0040f620;
  if (iVar2 == 0) {
    FUN_00401f70((int)param_1);
    iVar1 = *param_1;
    if (iVar1 == 1) {
      iVar2 = FUN_00401fa0();
    }
    else if (iVar1 == 2) {
      iVar2 = FUN_004021b0();
    }
    else if (iVar1 == 3) {
      iVar2 = FUN_00402290();
    }
    else {
      iVar2 = extraout_EDX;
      if (iVar1 == 4) {
        iVar2 = FUN_00402350();
      }
    }
  }
  return iVar2;
}


