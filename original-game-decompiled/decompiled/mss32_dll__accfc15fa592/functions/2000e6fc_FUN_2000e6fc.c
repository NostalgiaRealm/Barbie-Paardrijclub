
/* ==== FUN_2000e6fc @ 2000e6fc ==== 
 * signature: undefined __fastcall FUN_2000e6fc(int param_1)
 * body: 2000e6fc-2000e6ff
 */

void __fastcall FUN_2000e6fc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x8fc);
  if (iVar2 == -1) {
    return;
  }
  FUN_2000e790(param_1);
  FUN_2000e7c0(param_1);
  FUN_2000e8b0(param_1);
  do {
    iVar3 = *(int *)(param_1 + 0x918);
    if ((iVar3 == 0) || (iVar3 == 2)) {
      uVar5 = 1;
      piVar4 = *(int **)(*(int *)(iVar1 + 0xb0) + iVar2 * 4);
LAB_2000e75a:
      uStack_4 = (**(code **)(*piVar4 + 0x30))(piVar4,0,0,uVar5);
    }
    else if (iVar3 == 1) {
      uVar5 = 0;
      piVar4 = *(int **)(*(int *)(iVar1 + 0xb0) + iVar2 * 4);
      goto LAB_2000e75a;
    }
    if (uStack_4 != -0x7787ff6a) {
      return;
    }
    piVar4 = *(int **)(*(int *)(iVar1 + 0xb0) + iVar2 * 4);
    (**(code **)(*piVar4 + 0x50))(piVar4);
  } while( true );
}


