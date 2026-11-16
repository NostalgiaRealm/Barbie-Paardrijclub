
/* ==== FUN_2000e8ae @ 2000e8ae ==== 
 * signature: undefined __fastcall FUN_2000e8ae(int param_1)
 * body: 2000e8ae-2000e8af
 */

void __fastcall FUN_2000e8ae(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x8fc);
  if (((iVar2 != -1) && (iVar5 = *(int *)(iVar1 + 0x18), iVar5 != 0)) && (iVar5 != 1)) {
    uVar3 = *(uint *)(param_1 + 0x54);
    if ((int)uVar3 < 0x41) {
      if ((int)uVar3 < 0x40) {
        lVar6 = FUN_2000e830(0,0x3f,uVar3);
        iVar5 = (int)lVar6;
      }
      else {
        iVar5 = 0;
      }
    }
    else {
      lVar6 = FUN_2000e830(0,0x3f,0x7f - uVar3);
      iVar5 = -(int)lVar6;
    }
    piVar4 = *(int **)(*(int *)(iVar1 + 0xb0) + iVar2 * 4);
    (**(code **)(*piVar4 + 0x40))(piVar4,iVar5);
  }
  return;
}


