
/* ==== FUN_00430930 @ 00430930 ==== 
 * signature: undefined __fastcall FUN_00430930(void * param_1)
 * body: 00430930-004309d9
 */

void __fastcall FUN_00430930(void *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (((DAT_00804670 != 0x10) &&
      ((iVar1 = *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d0), iVar1 != 2 ||
       ((*(int *)((int)param_1 + 0x400) == 5 && (*(int *)((int)param_1 + 0x6b8) != 1)))))) &&
     ((iVar1 != 0 ||
      ((*(int *)((int)param_1 + 0x400) != 5 || (*(int *)((int)param_1 + 0x6b8) != 1)))))) {
    uVar2 = FUN_007dde82();
    if ((int)uVar2 % 9 == 0) {
      FUN_0041d230(param_1,s_db03068_00804544);
    }
    else {
      if ((int)uVar2 % 9 == 1) {
        FUN_0041d230(param_1,s_db3067_00804690);
        return;
      }
      if ((&PTR_s_db0618_007f3b3c)[DAT_00804670] != (char *)0x0) {
        FUN_0041d230(param_1,(&PTR_s_db0618_007f3b3c)[DAT_00804670]);
        return;
      }
    }
  }
  return;
}


