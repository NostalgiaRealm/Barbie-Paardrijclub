
/* ==== FUN_50036490 @ 50036490 ==== 
 * signature: undefined4 __stdcall FUN_50036490(int param_1, undefined4 * param_2, int * param_3)
 * body: 50036490-50036544
 */

undefined4 FUN_50036490(int param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_8,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  uVar1 = FUN_50010e20(&local_4,*(int *)(local_8 + 0x80) << 2);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  iVar2 = 0;
  if (0 < *(int *)(local_8 + 0x80)) {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 4;
      iVar2 = iVar2 + 1;
      *(undefined4 *)(local_4 + -4 + iVar3) = *(undefined4 *)(*(int *)(local_8 + 0x88) + -4 + iVar3)
      ;
    } while (iVar2 < *(int *)(local_8 + 0x80));
  }
  *param_2 = *(undefined4 *)(local_8 + 0x80);
  *param_3 = local_4;
  return 0;
}


