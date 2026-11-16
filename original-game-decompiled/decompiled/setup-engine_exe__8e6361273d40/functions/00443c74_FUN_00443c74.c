
/* ==== FUN_00443c74 @ 00443c74 ==== 
 * signature: undefined __register FUN_00443c74(int param_1, int param_2, int param_3, int param_4)
 * body: 00443c74-00443cf3
 */

void FUN_00443c74(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  piVar1 = FUN_00403c8c(0x14,(char *)(DelphiKnownData_004313f8 + 0x2ec));
  FUN_00431380(param_4,(int *)&local_c);
  FUN_004034d4(piVar1,local_c);
  uVar2 = FUN_00430e9c(*piVar1);
  piVar1[1] = uVar2;
  *(undefined1 *)(piVar1 + 2) = 3;
  piVar1[3] = param_2;
  piVar1[4] = local_8;
  FUN_00431134(*(int *)(param_1 + 0xc),piVar1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00443cfb;
  pcStack_20 = (code *)0x443cf3;
  FUN_00403484((int *)&local_c);
  return;
}


