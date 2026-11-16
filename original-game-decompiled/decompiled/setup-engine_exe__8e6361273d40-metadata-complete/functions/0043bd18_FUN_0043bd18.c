
/* ==== FUN_0043bd18 @ 0043bd18 ==== 
 * signature: undefined __register FUN_0043bd18(int * param_1, VARIANTARG * param_2, int param_3)
 * body: 0043bd18-0043bd55;0043bd87-0043be11
 */

void FUN_0043bd18(int *param_1,VARIANTARG *param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  char cVar1;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 local_30;
  code *pcStack_2c;
  code *pcStack_28;
  _union_2683 local_18;
  int *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  puStack_34 = &stack0xfffffffc;
  local_18._12_4_ = 0;
  local_18._8_4_ = 0;
  local_18.decVal.Hi32 = 0;
  local_18._0_4_ = 0;
  pcStack_2c = thunk_FUN_004030e8;
  local_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_30;
  local_8 = param_1;
  switch(*(undefined1 *)(param_3 + 0xc)) {
  default:
    puStack_34 = (undefined1 *)0x43be3b;
    pcStack_28 = (code *)&stack0xfffffffc;
    FUN_00434a3c(param_1,CONCAT31((int3)((uint)param_2 >> 8),0xc));
    *in_FS_OFFSET = local_30;
    pcStack_28 = FUN_0043be5e;
    pcStack_2c = (code *)0x43be56;
    thunk_FUN_00403df4((VARIANTARG *)&local_18.n2);
    return;
  case 1:
    *(bool *)&param_2->n1 = *(char *)&param_2->n1 == '\0';
    pcStack_28 = (code *)&stack0xfffffffc;
    FUN_0043be3f();
    return;
  case 2:
    *(bool *)&param_2->n1 = *(char *)&param_2->n1 == '\0';
    pcStack_28 = (code *)&stack0xfffffffc;
    FUN_0043be3f();
    return;
  case 3:
    *(ushort *)&param_2->n1 = (ushort)((param_2->n1).n2.vt == 0);
    pcStack_28 = (code *)&stack0xfffffffc;
    FUN_0043be3f();
    return;
  case 4:
    *(ushort *)&param_2->n1 = (ushort)((param_2->n1).n2.vt == 0);
    pcStack_28 = (code *)&stack0xfffffffc;
    FUN_0043be3f();
    return;
  case 5:
    *(uint *)&param_2->n1 = (uint)(*(int *)&param_2->n1 == 0);
    pcStack_28 = (code *)&stack0xfffffffc;
    FUN_0043be3f();
    return;
  case 6:
    *(uint *)&param_2->n1 = (uint)(*(int *)&param_2->n1 == 0);
    pcStack_28 = (code *)&stack0xfffffffc;
    FUN_0043be3f();
    return;
  case 0x10:
    pcStack_38 = thunk_FUN_00402ef4;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    cVar1 = '\x01';
    FUN_004041e0((VARIANTARG *)&local_18.n2,0);
    FUN_004046d0(param_2,(VARIANTARG *)&local_18.n2);
    FUN_004041f8(param_2,cVar1);
    *in_FS_OFFSET = uStack_3c;
    FUN_0043be3f();
    return;
  }
}


