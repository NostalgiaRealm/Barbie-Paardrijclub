
/* ==== FUN_70003670 @ 70003670 ==== 
 * signature: uint __stdcall FUN_70003670(int * param_1, HWND param_2, uint param_3)
 * body: 70003670-70003765
 */

uint FUN_70003670(int *param_1,HWND param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_70007a20(param_1,0x70001f24);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
  FUN_70002050(iVar2);
  uVar1 = (*(int *)(iVar2 + 0x14) << 0x1f) >> 0x1f & 0x800700aa;
  if ((int)uVar1 < 0) goto LAB_70003757;
  if ((((param_3 & 0xfffffff0) == 0) && (((param_3 & 3) == 1 || ((param_3 & 3) == 2)))) &&
     (((param_3 & 0xc) == 4 || ((param_3 & 0xc) == 8)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  if ((int)uVar1 < 0) goto LAB_70003757;
  if (param_2 == (HWND)0x0) {
LAB_70003716:
    if (((param_3 & 5) == 0) || (param_2 != (HWND)0x0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x80070006;
    }
  }
  else {
    uVar1 = FUN_70008320(param_2);
    if ((int)uVar1 < 0) goto LAB_70003757;
    uVar1 = GetWindowLongA(param_2,-0x10);
    if ((uVar1 & 0x40000000) == 0) {
      FUN_700081a0(param_2);
      GetCurrentProcessId();
      goto LAB_70003716;
    }
    uVar1 = 0x80070006;
  }
  if ((-1 < (int)uVar1) &&
     (uVar1 = (**(code **)(**(int **)(iVar2 + 0x10) + 0x3c))
                        (*(int **)(iVar2 + 0x10),param_2,param_3), -1 < (int)uVar1)) {
    *(uint *)(iVar2 + 0x1c) = param_3;
    *(HWND *)(iVar2 + 0x18) = param_2;
    if (*(int *)(iVar2 + 100) != 0) {
      *(HWND *)(*(int *)(iVar2 + 100) + 0x20) = param_2;
    }
  }
LAB_70003757:
  FUN_70002070(iVar2);
  return uVar1;
}


