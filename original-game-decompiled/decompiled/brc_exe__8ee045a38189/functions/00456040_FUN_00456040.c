
/* ==== FUN_00456040 @ 00456040 ==== 
 * signature: undefined __thiscall FUN_00456040(void * this, int param_1, int * param_2)
 * body: 00456040-00456121
 */

void __thiscall FUN_00456040(void *this,int param_1,int *param_2)

{
  DWORD DVar1;
  int iVar2;
  
  if (param_1 == 0x66) {
    FUN_00456ea0((int)this);
  }
  else if (param_1 == 0x67) {
    FUN_00456ec0((int)this);
  }
  if ((*(short *)((int)this + 0x54) == 0) || (*(short *)((int)this + 0x68) != 0))
  goto switchD_00456098_caseD_65;
  if (*(int *)((int)this + 0x58) == 0x65) {
    DVar1 = GetTickCount();
    if (DVar1 < *(uint *)((int)this + 0x5c)) goto switchD_00456098_caseD_65;
    goto LAB_004560e9;
  }
  if (param_1 != *(int *)((int)this + 0x58)) goto switchD_00456098_caseD_65;
  switch(param_1) {
  case 100:
    if (*param_2 != *(int *)((int)this + 0x5c)) goto switchD_00456098_caseD_65;
    break;
  default:
    goto switchD_00456098_caseD_65;
  case 0x69:
    iVar2 = __strcmpi((char *)*param_2,*(char **)((int)this + 0x5c));
    if (iVar2 != 0) goto switchD_00456098_caseD_65;
    break;
  case 0x6a:
    goto switchD_00456098_caseD_6a;
  case 0x6b:
    if (param_2[1] != *(int *)((int)this + 0x60)) goto switchD_00456098_caseD_65;
    break;
  case 0x6c:
    if (*param_2 != *(int *)((int)this + 0x5c)) goto switchD_00456098_caseD_65;
switchD_00456098_caseD_6a:
    if (param_2[1] != *(int *)((int)this + 0x60)) goto switchD_00456098_caseD_65;
    break;
  case 0x6d:
    if (*param_2 != *(int *)((int)this + 0x5c)) goto switchD_00456098_caseD_65;
  }
LAB_004560e9:
  *(undefined2 *)((int)this + 0x54) = 0;
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
switchD_00456098_caseD_65:
  if ((((*(short *)((int)this + 0x54) == 0) && (*(short *)((int)this + 0x52) == 0)) &&
      (*(short *)((int)this + 0x10) != 0)) &&
     ((*(short *)((int)this + 0x68) == 0 && (param_1 == 0x68)))) {
    FUN_00456df0(this,(int *)*param_2);
  }
  return;
}


