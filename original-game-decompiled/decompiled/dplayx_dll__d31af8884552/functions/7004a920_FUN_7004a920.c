
/* ==== FUN_7004a920 @ 7004a920 ==== 
 * signature: int __cdecl FUN_7004a920(int param_1, undefined4 * param_2, int param_3)
 * body: 7004a920-7004aa50
 */

int __cdecl FUN_7004a920(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = param_2[1];
  if ((((*(uint *)(param_1 + 0xc) & 0x200) != 0) && (param_3 != 0)) && ((uVar2 & 1) == 0)) {
    LeaveCriticalSection(DAT_70067d18);
    iVar3 = FUN_70061ac0(*(int **)(param_1 + 0xdc),param_2[2]);
    EnterCriticalSection(DAT_70067d18);
    if (iVar3 < 0) {
      return iVar3;
    }
    param_3 = 0;
  }
  FUN_7004a880(param_1,(int)param_2,param_3);
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x28) != 0) {
    local_c = param_2[2];
    local_8 = param_2[1];
    local_4 = *(undefined4 *)(param_1 + 0xc0);
    (**(code **)(*(int *)(param_1 + 0x10) + 0x28))(&local_c);
  }
  FUN_7004a8d0(param_1,(int)param_2);
  if (param_3 != 0) {
    FUN_70055990(param_1,0xb,param_2[2],0);
  }
  if ((param_2[1] & 0x80) != 0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  if ((param_2[1] & 2) != 0) {
    *(undefined4 *)(param_1 + 100) = 0;
  }
  FUN_70051690(param_1,param_2[2]);
  if ((param_2[1] & 1) == 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x34) + 0x2c);
    *piVar1 = *piVar1 + -1;
  }
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  FUN_700496b0(param_2);
  if (((param_3 != 0) && ((uVar2 & 2) != 0)) && ((uVar2 & 8) == 0)) {
    FUN_70051980(param_1);
  }
  return 0;
}


