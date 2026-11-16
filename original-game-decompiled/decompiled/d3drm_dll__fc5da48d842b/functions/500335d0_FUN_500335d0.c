
/* ==== FUN_500335d0 @ 500335d0 ==== 
 * signature: uint __cdecl FUN_500335d0(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 500335d0-50033780
 */

uint __cdecl FUN_500335d0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_ESI;
  int *local_10;
  int local_c;
  int local_8;
  int *local_4;
  
  local_4 = *(int **)(param_3 + 0x1e8);
  piVar1 = *(int **)(param_4 + 0x1a6);
  FUN_50033790(param_1,param_2,param_4);
  iVar5 = *(int *)(param_1 + 0x94);
  local_8 = *(int *)(param_1 + 0x98);
  local_c = iVar5;
  if (iVar5 < *(int *)(param_3 + 0x39c)) {
    iVar6 = iVar5 << 2;
    do {
      iVar6 = iVar6 + 4;
      iVar5 = iVar5 + 1;
      local_10 = *(int **)(*(int *)(param_3 + 0x3a4) + -4 + iVar6);
      (**(code **)(*local_10 + 8))(local_10);
    } while (iVar5 < *(int *)(param_3 + 0x39c));
    *(int *)(param_3 + 0x39c) = local_c;
  }
  else if (*(int *)(param_3 + 0x39c) < iVar5) {
    if ((*(int *)(param_3 + 0x3a0) < iVar5) &&
       (uVar3 = FUN_50010ee0((undefined4 *)(param_3 + 0x3a4),iVar5 << 2), uVar3 != 0)) {
      return DAT_50051afc;
    }
    iVar5 = *(int *)(param_3 + 0x39c);
    if (iVar5 < local_c) {
      iVar6 = iVar5 * 4;
      do {
        iVar4 = (**(code **)(*local_4 + 0x14))(local_4,*(int *)(param_3 + 0x3a4) + iVar6,0);
        if (iVar4 != 0) {
          uVar3 = FUN_500134b0(0x8876030f);
          return uVar3;
        }
        iVar6 = iVar6 + 4;
        iVar5 = iVar5 + 1;
        *(int *)(param_3 + 0x39c) = *(int *)(param_3 + 0x39c) + 1;
      } while (iVar5 < local_c);
    }
  }
  do {
    (**(code **)(*piVar1 + 0x3c))(piVar1,0,&local_10,2);
    if (local_10 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0x38))(piVar1,local_10);
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  } while (local_10 != (int *)0x0);
  iVar5 = local_8;
  if (0 < local_c) {
    iVar6 = 0;
    local_8 = local_c;
    do {
      local_10 = *(int **)(*(int *)(param_3 + 0x3a4) + iVar6);
      piVar2 = (int *)local_10[5];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))(piVar2,local_10);
      }
      iVar6 = iVar6 + 4;
      (**(code **)(*local_10 + 0x10))(local_10,iVar5);
      (**(code **)(*piVar1 + 0x34))(piVar1,unaff_ESI);
      local_8 = local_8 + -1;
      iVar5 = iVar5 + 0x50;
    } while (local_8 != 0);
  }
  return 0;
}


