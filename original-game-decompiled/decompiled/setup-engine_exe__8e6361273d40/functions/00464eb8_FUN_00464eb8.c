
/* ==== FUN_00464eb8 @ 00464eb8 ==== 
 * signature: undefined __register FUN_00464eb8(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00464eb8-00464f6d
 */

void FUN_00464eb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar1;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_10 = 0;
  local_14 = param_1;
  FUN_00407fa0(DelphiKnownData_00464f7c + 8,&local_14,0,(int *)&local_c);
  puVar1 = local_c;
  FUN_0042d548(*(int *)(param_4 + -4),(int *)&local_18);
  FUN_00403644((int *)&local_8,local_18,puVar1);
  FUN_00403644(&DAT_0047ef90,local_8,(undefined4 *)(DelphiKnownData_00464f7c + 0x1c));
  FUN_00403644((int *)(*(int *)(param_4 + 8) + -0x18),local_8,
               (undefined4 *)(DelphiKnownData_00464f7c + 0x2c));
  FUN_00403644((int *)(*(int *)(param_4 + 8) + -0x1c),local_8,
               (undefined4 *)(DelphiKnownData_00464f7c + 0x3c));
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00464f75;
  pcStack_2c = (code *)0x464f60;
  FUN_00403484((int *)&local_18);
  pcStack_2c = (code *)0x464f6d;
  FUN_004034a4((int *)&local_c,2);
  return;
}


