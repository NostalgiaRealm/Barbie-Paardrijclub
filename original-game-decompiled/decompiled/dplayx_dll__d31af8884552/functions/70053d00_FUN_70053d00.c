
/* ==== FUN_70053d00 @ 70053d00 ==== 
 * signature: int __cdecl FUN_70053d00(int param_1, int * param_2, SIZE_T param_3)
 * body: 70053d00-70053e0b
 */

int __cdecl FUN_70053d00(int param_1,int *param_2,SIZE_T param_3)

{
  uint uVar1;
  int *piVar2;
  BOOL BVar3;
  int iVar4;
  int local_4;
  
  local_4 = 0;
  piVar2 = (int *)FUN_70051860(param_1,param_2[2]);
  if ((piVar2 == (int *)0x0) || (piVar2 == (int *)0xffffffff)) {
    return -0x7788ff6a;
  }
  BVar3 = IsBadWritePtr(piVar2,100);
  if (BVar3 != 0) {
    return -0x7788ff6a;
  }
  if (*piVar2 != 100) {
    return -0x7788ff6a;
  }
  uVar1 = param_2[3];
  piVar2 = (int *)FUN_70051860(param_1,uVar1);
  if ((((piVar2 == (int *)0x0) || (piVar2 == (int *)0xffffffff)) ||
      (BVar3 = IsBadWritePtr(piVar2,100), BVar3 != 0)) || (*piVar2 != 100)) {
    piVar2 = (int *)FUN_70051830(param_1,uVar1);
    if (((piVar2 == (int *)0x0) || (BVar3 = IsBadWritePtr(piVar2,0x60), BVar3 != 0)) ||
       (*piVar2 != 0x60)) {
      return -0x7788ff6a;
    }
    local_4 = 1;
  }
  if ((piVar2[1] & 1U) != 0) {
    return local_4;
  }
  if (local_4 == 0) {
    iVar4 = FUN_700536f0((int)piVar2,param_2,param_3,0,0);
    return iVar4;
  }
  iVar4 = FUN_700538e0(param_1,(int)piVar2,param_2,param_3,0,0);
  return iVar4;
}


