
/* ==== FUN_00426cc0 @ 00426cc0 ==== 
 * signature: undefined __fastcall FUN_00426cc0(void * param_1)
 * body: 00426cc0-00426da3
 */

void __fastcall FUN_00426cc0(void *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = *(int *)((int)param_1 + 0xc);
  if ((((iVar1 != 0) && (*(short *)((int)param_1 + 0x14) != 0)) && (*(int *)(iVar1 + 0x5c) == 0)) &&
     (((*(int *)(iVar1 + 0x48) == 0 && (*(int *)((int)param_1 + 0x10) != 0)) &&
      (iVar1 = *(int *)(*(int *)((int)param_1 + 0x10) + 0x94), iVar1 != 0)))) {
    (**(code **)(*DAT_0080a48c + 8))(&local_18,&local_14);
    if (*(short *)(*(int *)((int)param_1 + 0x10) + 0xfa) == 0) {
      local_18 = *(undefined4 *)(iVar1 + 0xac);
      local_14 = *(undefined4 *)(iVar1 + 0xb0);
      uStack_10 = *(undefined4 *)(iVar1 + 0xb4);
      uStack_c = *(undefined4 *)(iVar1 + 0xb8);
    }
    lVar2 = __ftol();
    __ftol();
    FUN_00426c30(param_1,(int)lVar2);
  }
  return;
}


