
/* ==== FUN_0043bbe4 @ 0043bbe4 ==== 
 * signature: undefined1 __register FUN_0043bbe4(int * param_1, VARIANT * param_2, int param_3)
 * body: 0043bbe4-0043bc13;0043bc5d-0043bce0
 */

undefined1 FUN_0043bbe4(int *param_1,VARIANT *param_2,int param_3)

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
    puStack_28 = (undefined1 *)0x43bd0a;
    FUN_00434a3c(param_1,CONCAT31((int3)((uint)param_2 >> 8),0xc));
    return 0;
  case 1:
    *(char *)&param_2->n1 = -*(char *)&param_2->n1;
    uVar1 = FUN_0043bd0e();
    return uVar1;
  case 2:
    *(char *)&param_2->n1 = -*(char *)&param_2->n1;
    uVar1 = FUN_0043bd0e();
    return uVar1;
  case 3:
    (param_2->n1).n2.vt = -(param_2->n1).n2.vt;
    uVar1 = FUN_0043bd0e();
    return uVar1;
  case 4:
    (param_2->n1).n2.vt = -(param_2->n1).n2.vt;
    uVar1 = FUN_0043bd0e();
    return uVar1;
  case 5:
    *(int *)&param_2->n1 = -*(int *)&param_2->n1;
    uVar1 = FUN_0043bd0e();
    return uVar1;
  case 6:
    *(int *)&param_2->n1 = -*(int *)&param_2->n1;
    uVar1 = FUN_0043bd0e();
    return uVar1;
  case 7:
    *(float *)&param_2->n1 = -*(float *)&param_2->n1;
    uVar1 = FUN_0043bd0e();
    return uVar1;
  case 8:
    *(double *)&param_2->n1 = -*(double *)&param_2->n1;
    uVar1 = FUN_0043bd0e();
    return uVar1;
  case 9:
    *(float10 *)&param_2->n1 = -*(float10 *)&param_2->n1;
    uVar1 = FUN_0043bd0e();
    return uVar1;
  case 0x10:
    pcStack_2c = thunk_FUN_00402ef4;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    thunk_FUN_00403e28((VARIANT *)&local_18.n2,param_2);
    FUN_004047cc((VARIANTARG *)&local_18.n2);
    thunk_FUN_00403e28(param_2,(VARIANTARG *)&local_18.n2);
    *in_FS_OFFSET = uStack_30;
    uVar1 = FUN_0043bd0e();
    return uVar1;
  case 0x18:
    *(longlong *)&param_2->n1 = (longlong)ROUND(-(float10)*(longlong *)&param_2->n1);
    uVar1 = FUN_0043bd0e();
    return uVar1;
  }
}


