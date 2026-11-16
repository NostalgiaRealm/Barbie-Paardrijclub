
/* ==== FUN_0043c37c @ 0043c37c ==== 
 * signature: undefined1 __register FUN_0043c37c(int * param_1, VARIANT * param_2, int param_3)
 * body: 0043c37c-0043c3ab;0043c3dd-0043c42a
 */

undefined1 FUN_0043c37c(int *param_1,VARIANT *param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  _union_2683 local_18;
  int *local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_18._12_4_ = 0;
  local_18._8_4_ = 0;
  local_18.decVal.Hi32 = 0;
  local_18._0_4_ = 0;
  local_8 = param_1;
  switch(*(undefined1 *)(param_3 + 0xc)) {
  default:
    puStack_28 = (undefined1 *)0x43c454;
    FUN_00434a3c(param_1,CONCAT31((int3)((uint)param_2 >> 8),0xc));
    return 0;
  case 1:
    *(byte *)&param_2->n1 = ~*(byte *)&param_2->n1;
    uVar1 = FUN_0043c458();
    return uVar1;
  case 2:
    *(byte *)&param_2->n1 = ~*(byte *)&param_2->n1;
    uVar1 = FUN_0043c458();
    return uVar1;
  case 3:
    (param_2->n1).n2.vt = ~(param_2->n1).n2.vt;
    uVar1 = FUN_0043c458();
    return uVar1;
  case 4:
    (param_2->n1).n2.vt = ~(param_2->n1).n2.vt;
    uVar1 = FUN_0043c458();
    return uVar1;
  case 5:
    *(uint *)&param_2->n1 = ~*(uint *)&param_2->n1;
    uVar1 = FUN_0043c458();
    return uVar1;
  case 6:
    *(uint *)&param_2->n1 = ~*(uint *)&param_2->n1;
    uVar1 = FUN_0043c458();
    return uVar1;
  case 0x10:
    pcStack_2c = thunk_FUN_00402ef4;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    thunk_FUN_00403e28((VARIANT *)&local_18.n2,param_2);
    FUN_0040484c((VARIANTARG *)&local_18.n2);
    thunk_FUN_00403e28(param_2,(VARIANTARG *)&local_18.n2);
    *in_FS_OFFSET = uStack_30;
    uVar1 = FUN_0043c458();
    return uVar1;
  }
}


